#pragma once

#include "apis/apis.h"

namespace kl
{
struct Date
{
    int year = 0;
    int month = 0;
    int day = 0;
    int hour = 0;
    int minute = 0;
    int second = 0;
    int milisecond = 0;

    Date(ch::system_clock::duration duration = ch::system_clock::now().time_since_epoch(), bool local_time = true);

    float year_perc() const;
    float day_perc() const;
};
} // namespace kl

namespace kl
{
std::ostream& operator<<(std::ostream& stream, Date const& obj);
}
