// name: GetStaticEntryForIndex  // src: GUESS (confidence: low) (switch maps indices 1..7 to fixed static data addresses, with a default entry)
// sub_1410207e0: returns pointer to a static data entry for indices 1..7, or default entry
#include "global_names.h"  // global names
extern "C" char DAT_141a75598[];
extern "C" char DAT_141a755a8[];
extern "C" char DAT_141a755b8[];
extern "C" char DAT_141a755c8[];
extern "C" char DAT_141a755d8[];
extern "C" char DAT_141a755e8[];
extern "C" char DAT_141a755f8[];
extern "C" char DAT_141a75c78[];

extern "C" void* sub_1410207e0(int index /* src: GUESS (low) */) {
    switch (index) {
    case 1:
        return Table_GetStaticEntryForIndex;
    case 2:
        return Table_GetStaticEntryForIndex_4;
    case 3:
        return Table_GetStaticEntryForIndex_2;
    case 4:
        return Table_GetStaticEntryForIndex_5;
    case 5:
        return Table_GetStaticEntryForIndex_6;
    case 6:
        return Table_GetStaticEntryForIndex_7;
    case 7:
        return Table_GetStaticEntryForIndex_3;
    default:
        return str_Empty_17;
    }
}
