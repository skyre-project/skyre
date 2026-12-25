// name: Date::GetDaysInMonth  // src: LE_MAP (matched by hand, confidence: medium: body, callers; Date::GetDaysInMonth: gives the entry of a table of 12 for a month; the calendar's update goes to the next month when the day passes it)
// sub_140223420 -- word table lookup, 0 for index >= 12.
#include "global_names.h"  // global names
extern "C" char DAT_142079df0[];
extern "C" unsigned sub_140223420(int i) {
    if (i >= 12) return 0;
    return ((unsigned short*)g_Date_GetDaysInMonth_data)[i];
}
