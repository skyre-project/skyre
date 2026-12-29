// name: hkpArrayAction::hkpArrayAction  // src: HAVOK_SDK (called from a matched function 0.764, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared hkpArrayAction::hkpArrayAction(hkArray<hkpEntity *,hkContainerHeapAllocator> const &,unsigned long))
// sub_140ca1800: constructs an hkpArrayAction-style object at a1 from the pointer array a2 and owner a3.
#include "types/hkpArrayAction.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ca1800_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ca1800_a2 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ca1800_a2) == 0x10, "Struct_140ca1800_a2 layout");
}

extern "C" char DAT_1419ebee8[];
extern "C" char DAT_141a1b258[];
extern "C" char DAT_1420bce08[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void hkpArrayAction_referenceBodies(hkpArrayAction* self);  // 140ca1be0

extern "C" hkpArrayAction* sub_140ca1800(hkpArrayAction* a1, Struct_140ca1800_a2* a2, char* a3) {
    *(int*)&a1->memSizeAndFlags = 0x1ffff;
    *(void**)a1 = hkpAction_vftable_2;
    a1->world = 0;
    a1->island = 0;
    *(char**)&a1->userData = a3;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    *(void**)a1 = hkpArrayAction_vftable;
    a1->entities.data = 0;
    a1->entities.size = 0;
    a1->entities.capacityAndFlags = 0x80000000;
    int cap = a1->entities.capacityAndFlags & 0x3fffffff;
    if (cap < a2->unk08) {
        if (a1->entities.capacityAndFlags >= 0) {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(0, (unsigned)(8 * cap));
        }
        int v9 = 8 * a2->unk08;
        a1->entities.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&v9);
        a1->entities.capacityAndFlags = v9 / 8;
    }
    long long* dst = (long long*)a1->entities.data;
    long long n = a2->unk08;
    a1->entities.size = n;
    long long* src = (long long*)a2->unk00;
    if (n > 0) {
        do {
            *dst++ = *src++;
            --n;
        } while (n);
    }
    hkpArrayAction_referenceBodies(a1);
    return a1;
}
