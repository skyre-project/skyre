// name: hkbEventDrivenModifier::getChildren  // src: LE_MAP (?getChildren@hkbEventDrivenModifier@@UAEXHAAUChildrenInfo@hkbNode@@@Z, matched by vtable slot 0x9 of hkbEventDrivenModifier)
// sub_140b09ad0: conditional array-slot init; stores self->[0x50] into *(*pp) after optional alloc.
#include "types/hkbEventDrivenModifier.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

extern "C" void sub_140b09ad0(hkbEventDrivenModifier* s, char flags, void** pp) {
    if ((flags & 2) == 0 && ((flags & 1) == 0 || (s->isActive && s->enable))) {
        clib::hkArray* d = (clib::hkArray*)*(char**)pp;
        if ((d->capacityAndFlags & 0x3fffffff) == 0)
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)d, 1, 0x10);
        d->size = 1;
        // retail: mov rax,[pp]; mov rcx,[rax]; mov [rcx],val -- store into the array DATA (d->m_data[0]), not into d
        **(unsigned long long**)(*(char**)pp) = (unsigned long long)s->modifier;
    }
}
