#include "Monitor.h"
#include <sstream>
#include <iomanip>

void Monitor::addSensor(Sensor* s)
{
    m_sensors.push_back(s);
}

void Monitor::attach(Subscriber* sub)
{
    m_subscribers.push_back(sub);
}

void Monitor::detach(Subscriber* sub)
{
    for (auto it = m_subscribers.begin(); it != m_subscribers.end(); ++it)
    {
        if (*it == sub)
        {
            m_subscribers.erase(it);
            break;
        }
    }
}

void Monitor::notify(const std::string& msg)
{
    for (auto sub : m_subscribers)
    {
        sub->update(msg);
    }
}

void Monitor::checkAll()
{
    for (Sensor* sen : m_sensors)
    {
        double val = sen->getValue();

        double warnLo = sen->getWarnLow();
        double warnHi = sen->getWarnHigh();
        double errLo = sen->getErrLow();
        double errHi = sen->getErrHigh();

        std::string status;
        bool needNotify = false;

        if (val < errLo || val > errHi)
        {
            status = "АВАРИЯ";
            needNotify = true;
        }
        else if (val < warnLo || val > warnHi)
        {
            status = "ПРЕДУПРЕЖДЕНИЕ";
            needNotify = true;
        }
        else
        {
            status = "НОРМА";
        }

        if (needNotify)
        {
            std::ostringstream oss;
            oss << sen->getName()
                << " | Значение=" << std::fixed << std::setprecision(2) << val
                << " " << sen->getUnit()
                << " | Состояние: " << status;

            notify(oss.str());
        }
    }
}
