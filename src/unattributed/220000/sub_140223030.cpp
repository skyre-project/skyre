// name: FormatGameDateString  // src: GUESS (confidence: low) (formats day ordinal with suffix, month name from table, and "3E" year from ordinalPair[1])
// Formats an ordinal suffix and a table-looked-up name for a 16-bit value and calls sub_140127190.
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140223030_dest: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140223030_dest;
extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190
extern "C" unsigned short DAT_142079e98;
extern "C" char DAT_142079e08[];
extern "C" char DAT_142079f80[];
typedef void (*VarFn)(void*, ...);
extern "C" void sub_140223030(unsigned short* ordinalPair /* src: GUESS (medium) */, Opaque_140223030_dest* dest /* src: GUESS (low) */) {
    unsigned short value = *ordinalPair;  // src: GUESS (medium)
    unsigned short ordinal = value;  // src: GUESS (medium)
    char suffixes[9];  // src: GUESS (high)
    char suffixRd[15];  // src: GUESS (high)
    strcpy(suffixes, "th");
    strcpy(&suffixes[3], "st");
    strcpy(&suffixes[6], "nd");
    strcpy(suffixRd, "rd");
    unsigned short idxB = 1;  // src: GUESS (medium)
    unsigned short idxA = 1;  // src: GUESS (medium)
    unsigned short maxValue = g_AddWithCarry16_short;  // src: GUESS (medium)
    if (value > maxValue)
        ordinal = maxValue - 1;
    do {
        if (ordinal < ((unsigned short*)g_GameDate_DayOfYearToMonthDay_data)[idxA])
            break;
        ++idxA;
    } while (idxA < 0xC);
    unsigned short diff = ordinal - ((unsigned short*)g_GameDate_DayOfYearToMonthDay_data)[(unsigned short)(idxA - 1)];  // src: GUESS (medium)
    u64 suffixIndex = diff;  // src: GUESS (medium)
    if ((unsigned short)(diff - 1) > 2u)
        suffixIndex = 0;
    if (value > maxValue)
        value = maxValue - 1;
    do {
        if (value < ((unsigned short*)g_GameDate_DayOfYearToMonthDay_data)[idxB])
            break;
        ++idxB;
    } while (idxB < 0xC);
    // Format: "<n><suffix> of <name>, 3E<second word>"
    ((VarFn)FormatString_27190)(dest, "%d%s of %s, 3E%d", (int)diff, &suffixes[2 * suffixIndex + suffixIndex],
                                (const char*)((void**)((void**)g_Calendar_GetTimeDateString_data)[(unsigned short)(idxB - 1)])[1],
                                (int)ordinalPair[1]);
}
