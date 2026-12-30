// name: hkDataArray::~hkDataArray  // src: LE_MAP (matched by hand, confidence: medium: body, callers; hkDataArray::~hkDataArray: drops the external reference and the reference of the implementation (m_externalCount at 0A, m_count at 0C) and deletes it with the last one; callers call it at the end of a local hkDataArray's life)
// sub_140c5b120: decrements secondary and primary refcounts on *a1 and destroys on zero
#include <stdint.h>
#include "polymorphic_object.h"

namespace {
// Struct_140c5b120_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5b120_a1 {
    void* heldRef;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5b120_a1) == 0x8, "Struct_140c5b120_a1 layout");
}

namespace {
// Struct_140c5b120_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5b120_p {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x2];
    unsigned short useCount;               // 0A  src: GUESS (low)
    unsigned int refCount;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5b120_p) == 0x10, "Struct_140c5b120_p layout");
}

extern "C" void sub_140c5b120(Struct_140c5b120_a1* owner /* src: GUESS (medium) */) {
    Struct_140c5b120_p* p = (Struct_140c5b120_p*)owner->heldRef;
    if (p) {
        --p->useCount;
        if (--p->refCount == 0) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
}
