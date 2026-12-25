// name: GetDayOfYear  // src: GUESS (confidence: medium) (converts day and month to 0-based index by summing month lengths table DAT_142079df0)
// Computes 0-based day-of-year from day and month using month lengths in DAT_142079df0.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" uint16_t DAT_142079df0[];

extern "C" uint16_t sub_1402234c0(uint16_t day, uint16_t month) {
    uint16_t d = day - 1;
    uint16_t m = month <= 12 ? month : 11;
    uint16_t max_d = g_Date_GetDaysInMonth_data[m];
    uint16_t total = d < max_d ? d : max_d - 1;

    for (int i = 0; i < (int)m; ++i)
        total += g_Date_GetDaysInMonth_data[i];

    return total;
}
