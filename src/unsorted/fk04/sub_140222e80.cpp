// name: GameDate_DayOfYearToMonthDay  // src: GUESS (confidence: medium) (converts day-of-year via cumulative month table; clamps to year length, returns month and day-in-mon)
// sub_140222e80: computes day-within-month from a day-of-year value via cumulative month table
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" uint16_t DAT_142079e08[];
extern "C" uint16_t DAT_142079e98;

namespace {
struct MonthDay {
    uint32_t month;
    uint16_t day;
    uint16_t pad;
};
}  // namespace

extern "C" uint16_t sub_140222e80(const uint16_t* number /* src: GUESS (low) */) {
    uint16_t dayOfYear = *number;
    uint16_t m = 1;
    if (dayOfYear > g_AddWithCarry16_short) {
        dayOfYear = g_AddWithCarry16_short - 1;
    }
    do {
        if (dayOfYear < g_GameDate_DayOfYearToMonthDay_data[m]) {
            break;
        }
        ++m;
    } while (m < 12);

    uint16_t monthIdx = m - 1;
    MonthDay md;
    md.month = monthIdx;
    md.day = dayOfYear - g_GameDate_DayOfYearToMonthDay_data[monthIdx];
    return *reinterpret_cast<uint64_t*>(&md) >> 32;
}
