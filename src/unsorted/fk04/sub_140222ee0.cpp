// name: GetMonthFromDayOfYear  // src: GUESS (confidence: medium) (clamps day to a year-length global, scans a cumulative month-start table, returns zero-based month i)
// Calendar month lookup from day-of-year (clamped to max days in year).
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" uint16_t DAT_142079e08[];
extern "C" uint16_t DAT_142079e98;

extern "C" uint32_t sub_140222ee0(const uint16_t* number /* src: GUESS (low) */) {
    uint16_t day = *number;
    uint16_t month = 1;
    if (day > g_AddWithCarry16_short)
        day = g_AddWithCarry16_short - 1;
    do {
        if (day < g_GameDate_DayOfYearToMonthDay_data[month])
            break;
        ++month;
    } while (month < 12);
    return (uint16_t)(month - 1);
}
