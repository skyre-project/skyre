// name: hkbEventDrivenModifier::getChildren  // src: LE_MAP (?getChildren@hkbEventDrivenModifier@@UAEXHAAUChildrenInfo@hkbNode@@@Z, matched by vtable slot 0x9 of hkbEventDrivenModifier)
// sub_140b09ad0: conditional array-slot init; stores self->[0x50] into *(*pp) after optional alloc.
#include "types/hkbEventDrivenModifier.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b09ad0_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b09ad0_d {
    unsigned char _pad_0[0x8];
    unsigned int size;                 // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b09ad0_d) == 0x10, "Struct_140b09ad0_d layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

extern "C" void sub_140b09ad0(hkbEventDrivenModifier* s, char flags, void** pp) {
    if ((flags & 2) == 0 && ((flags & 1) == 0 || (s->isActive && s->enable))) {
        Struct_140b09ad0_d* d = (Struct_140b09ad0_d*)*(char**)pp;
        if ((d->capacityAndFlags & 0x3fffffff) == 0)
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)d, 1, 0x10);
        d->size = 1;
        // retail: mov rax,[pp]; mov rcx,[rax]; mov [rcx],val -- store into the array DATA (d->m_data[0]), not into d
        **(unsigned long long**)(*(char**)pp) = (unsigned long long)s->modifier;
    }
}
