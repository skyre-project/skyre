// name: bhkPackedNiTriStripsShape::IsEqual  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1c of NiObject; 169 of 171 other sourced functions in this slot have the name)
// sub_14108be30: if sub_141082df0((bhkShape*)a1, a2), return a1->[0x10]->[0x98] == a2->[0x10]->[0x98]; else false.
#include "types/NiObject.h"
#include "types/bhkShape.h"
#include "types/bhkPackedNiTriStripsShape.h"

namespace {
// Struct_14108be30_other: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108be30_other {
    unsigned char _pad_0[0x10];
    void* referencedObject;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108be30_other) == 0x18, "Struct_14108be30_other layout");
}

namespace {
// Struct_14108be30_otherRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108be30_otherRef {
    unsigned char _pad_0[0x98];
    unsigned long long unk98;  // 98
};
static_assert(sizeof(Struct_14108be30_otherRef) == 0xA0, "Struct_14108be30_otherRef layout");
}

extern "C" bool sub_14108be30(bhkPackedNiTriStripsShape* self, NiObject* other /* src: GUESS (medium) */) {
    if (self->bhkShape::IsEqual(other)) {
        hkReferencedObject* otherRef = (hkReferencedObject*)((Struct_14108be30_other*)other)->referencedObject;  // src: GUESS (medium)
        unsigned long long otherKey = ((Struct_14108be30_otherRef*)otherRef)->unk98;  // src: GUESS (low)
        hkReferencedObject* selfRef = self->referencedObject;  // src: GUESS (medium)
        return ((Struct_14108be30_otherRef*)selfRef)->unk98 == otherKey;
    }
    return false;
}
