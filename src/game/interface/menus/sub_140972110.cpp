// name: BShkbAnimationGraph::SetGraphVariableTrueByFixedString  // src: GUESS (confidence: low) (null-checks graph ptr, sets a FixedStrings-keyed graph bool to 1)
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include "skd_ints.h"

extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" bool BShkbAnimationGraph_SetGraphVariableBool_d3040(void* self /* src: GUESS (low) */, void* key /* src: GUESS (low) */, unsigned char val /* src: GUESS (low) */);  // 140bd3040

// sub_140972110: if (*a1) sub_140bd3040(*a1, sub_1401544f0()+0x2d0, 1); return 0
extern "C" long long sub_140972110(s64* graphSlot /* src: GUESS (low) */) {
    if (*graphSlot) {
        // +0x2d0 is a byte offset into the singleton, so keep it as char* arithmetic
        FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
        BShkbAnimationGraph_SetGraphVariableBool_d3040((char*)(*graphSlot), &fixedStrings->isnpc, 1);
    }
    return 0;
}
