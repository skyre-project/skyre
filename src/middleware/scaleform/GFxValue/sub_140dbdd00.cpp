// name: GASDateObject::UpdateLocal  // src: GUESS (confidence: high) (adds the zone's offset to world time and corrects day and year)
// Computes the local time from world time.
#include "gfx_date.h"

static __forceinline bool IsLeapYear(int year) { return year % 4 == 0 && (year % 100 != 0 || year % 400 == 0); }

extern "C" void sub_140dbdd00(gfx::DateObject* self) {
    const int zoneOffset = self->local.zoneOffset;
    const int msOfDay = self->world.msOfDay + zoneOffset;
    const int year = self->world.year;
    self->local.msOfDay = msOfDay;
    self->local.milliseconds = self->world.milliseconds + zoneOffset;
    self->local.dayOfYear = self->world.dayOfYear;
    self->local.year = year;
    if (msOfDay >= 0 && msOfDay < gfx::kMsPerDay)
        return;

    // The days to add, rounded down also when the time of day is negative.
    constexpr int kDaysToStayPositive = 10;
    const int days = (int)((unsigned)msOfDay + kDaysToStayPositive * gfx::kMsPerDay) / gfx::kMsPerDay - kDaysToStayPositive;
    const int dayOfYear = self->local.dayOfYear + days;
    self->local.dayOfYear = dayOfYear;
    self->local.msOfDay = msOfDay - days * gfx::kMsPerDay;
    if (dayOfYear >= (IsLeapYear(year) ? 366 : 365)) {
        const bool wasLeapYear = IsLeapYear_bd660(year);
        self->local.year = year + 1;
        self->local.dayOfYear = dayOfYear - wasLeapYear - 365;
    } else if (dayOfYear < 0) {
        self->local.year = year - 1;
        self->local.dayOfYear = dayOfYear + 365 + IsLeapYear_bd660(year - 1);
    }
}
