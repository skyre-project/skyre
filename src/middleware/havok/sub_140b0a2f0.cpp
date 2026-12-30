// name: hkbEventsFromRangeModifier::isValid  // src: LE_MAP (?isValid@hkbEventsFromRangeModifier@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of hkbEventsFromRangeModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// Validates that the scan range array at this+0x58 has strictly increasing bounds; reports via sub_140aa77f0 on failure.
#include "types/hkbEventRangeDataArray.h"
#include "types/hkbEventsFromRangeModifier.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140b0a2f0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b0a2f0_data_el {
    float upperBound;                        // 00  src: GUESS (medium)
    unsigned char _pad_4[0x1C];         // 04
};
}

extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" char DAT_1419e4660[];
extern "C" char DAT_1419e46b0[];

struct Opaque_140b0a2f0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char sub_140b0a2f0(hkbEventsFromRangeModifier* self, Opaque_140b0a2f0_a2* character) {
    hkbEventRangeDataArray* eventRanges = self->eventRanges;
    if (!eventRanges || eventRanges->eventData.size <= 0)
        return 1;
    long long index = 0;
    do {
        if (index == 0) {
            if (self->lowerBound >= *(float*)eventRanges->eventData.data) {
                hkStringPtr_ctor_a77f0(character, str_TheFirstRangeSUpperBoundMustBeLargerThan);
                return 0;
            }
        } else {
            if (*(float*)(*(char**)((char*)eventRanges + offsetof(hkbEventRangeDataArray, eventData.data)) + index * 0x20 - 0x20) >= ((Struct_140b0a2f0_data_el*)(*(char**)((char*)eventRanges + offsetof(hkbEventRangeDataArray, eventData.data))))[index].upperBound) {
                hkStringPtr_ctor_a77f0(character, str_EachRangeSUpperBoundMustBeLargerThanThe);
                return 0;
            }
        }
        ++index;
    } while (index < *(int*)((char*)eventRanges + offsetof(hkbEventRangeDataArray, eventData.size)));
    return 1;
}
