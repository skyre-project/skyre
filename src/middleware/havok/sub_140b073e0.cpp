// name: hkbModifierWrapper::getChildren  // src: LE_MAP (?getChildren@hkbModifierWrapper@@UAEXHAAUChildrenInfo@hkbNode@@@Z, matched by vtable slot 0x9 of hkbModifierWrapper)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b073e0: if !(flags&2): lazily allocate array in *a3 when count==0, set count=1, copy a1+0x50 into the slot.
#include "types/hkbModifierWrapper.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b073e0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b073e0_v4 {
    unsigned char _pad_0[0x8];
    unsigned int size;                 // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b073e0_v4) == 0x10, "Struct_140b073e0_v4 layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

extern "C" void sub_140b073e0(hkbModifierWrapper* self, char flags /* src: GUESS (high) */, char** outArr /* src: GUESS (high) */) {
    if ((flags & 2) == 0) {
        Struct_140b073e0_v4* object = (Struct_140b073e0_v4*)*outArr;
        int e = object->capacityAndFlags & 0x3FFFFFFF;
        if (e < 1) {
            e = e + e;
            int c = 1;
            if (e > c) c = e;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)object, c, 0x10);
        }
        object->size = 1;
        *(char**)(*(char**)*outArr) = (char*)self->modifier;
    }
}
