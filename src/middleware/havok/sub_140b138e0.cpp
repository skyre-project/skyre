// name: hkbModifierList::addModifier  // src: GUESS (confidence: medium) (adds a counted pointer to the array at +0x50)
// sub_140b138e0: append obj to the array at self+0x50 (grow if count == cap & 0x3fffffff), then tail-call sub_140aa26b0(obj)
#include <stdint.h>
#include "types/hkReferencedObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b138e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b138e0_a1 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0xC];           // 50  src: SHAPE (embedded object: address only)
    unsigned int unk5C;                 // 5C
};
static_assert(sizeof(Struct_140b138e0_a1) == 0x60, "Struct_140b138e0_a1 layout");
}

struct ArrData {
    void** data;
    int count;
    unsigned cap;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" void sub_140b138e0(Struct_140b138e0_a1* self, hkReferencedObject* modifier /* src: GUESS (medium) */) {
    ArrData* d = (ArrData*)&self->unk50;
    if (d->count == (int)(self->unk5C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d, 8);
    d->data[d->count] = modifier;
    d->count++;
    modifier->AddReference();
}
