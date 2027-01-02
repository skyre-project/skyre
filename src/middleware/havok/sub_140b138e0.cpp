// name: hkbModifierList::addModifier  // src: GUESS (confidence: medium) (adds a counted pointer to the array at +0x50)
// sub_140b138e0: append obj to the array at self+0x50 (grow if count == cap & 0x3fffffff), then tail-call sub_140aa26b0(obj)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <stdint.h>
#include "types/hkReferencedObject.h"
#include "types/hkbModifierList.h"
#include "global_names.h"  // global names

struct ArrData {
    void** data;
    int count;
    unsigned cap;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" void sub_140b138e0(hkbModifierList* self, hkReferencedObject* modifier /* src: GUESS (medium) */) {
    ArrData* d = (ArrData*)&self->modifiers;
    if (d->count == (int)(self->modifiers.capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d, 8);
    d->data[d->count] = modifier;
    d->count++;
    modifier->AddReference();
}
