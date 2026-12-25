// gfx_date.h -- ActionScript's Date object in Scaleform GFx: one moment in world time and in local time, each of them as milliseconds
// since 1970 and split into year, day and time of day. src: GUESS (confidence: high) (fields as the functions use them)
#pragma once
#include "gfx_fn_call.h"

namespace gfx {

constexpr int kMsPerSecond = 1000;
constexpr int kMsPerMinute = 60 * kMsPerSecond;
constexpr int kMsPerHour = 60 * kMsPerMinute;
constexpr int kMsPerDay = 24 * kMsPerHour;

struct CalendarTime {
    long long milliseconds;  // 00  since the start of 1970
    int msOfDay;             // 08
    int year;                // 0C
    int dayOfYear;           // 10  0 is the first of January
    int zoneOffset;          // 14  only of the local time: how far it is ahead of world time, in ms
};
static_assert(sizeof(CalendarTime) == 0x18, "layout");

struct DateObject {      // GASDateObject
    char unk00[0x68];    // 00
    CalendarTime world;  // 68
    CalendarTime local;  // 80
};
static_assert(offsetof(DateObject, world) == 0x68 && offsetof(DateObject, local) == 0x80, "GASDateObject layout");

}  // namespace gfx

extern "C" bool IsLeapYear_bd660(int year);  // 140dbd660: leap year?
extern "C" void GASDateObject_UpdateLocal(gfx::DateObject* date);  // 140dbdd00: computes the local time from world time
extern "C" void GASDate_UpdateGMT(gfx::DateObject* date);  // 140dbdbe0: computes world time from the local time
extern "C" void GASDate_SetFromMilliseconds(gfx::DateObject* date, long long milliseconds);  // 140dbd9c0: sets world time, and the local time with it

namespace gfx {

// Every method of Date that takes a number starts so: `this' has to be a Date, and there has to be an argument.
// Returns false if the method has nothing to do.
__forceinline bool GetDateToChange(const FunctionCall* call, DateObject** date) {
    constexpr unsigned kObjectDate = 0x23;
    if (!GASFnCall_CheckThisPtr(call, kObjectDate)) {
        GASFnCall_ThisPtrError(call, "Date", nullptr, nullptr);
        return false;
    }
    *date = (DateObject*)ObjectOfInterface(call->thisObject);
    return call->argumentCount >= 1;
}

__forceinline void AddTime(CalendarTime* time, int milliseconds) {
    time->milliseconds += milliseconds;
    time->msOfDay += milliseconds;
}

// Goes to the same day of another year.
__forceinline void SetYear(CalendarTime* time, int year) {
    constexpr int kFirstOfMarch = 60;  // in a leap year: from here on the day's number depends on the kind of year
    int dayOfYear = time->dayOfYear;
    if (dayOfYear >= kFirstOfMarch) {
        dayOfYear -= IsLeapYear_bd660(time->year);
        dayOfYear += IsLeapYear_bd660(year);
        time->dayOfYear = dayOfYear;
    }
    time->year = year;
    const int leapDays = (year - 1969) / 4 - (year - 1901) / 100 + (year - 1601) / 400;
    time->milliseconds = time->msOfDay + (long long)kMsPerDay * (365 * (year - 1970) + leapDays + dayOfYear);
}

// setYear() takes 0 to 99 as a year of the 20th century.
__forceinline int FullYear(int year) { return (unsigned)year <= 99 ? year + 1900 : year; }

}  // namespace gfx
