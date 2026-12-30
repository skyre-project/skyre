// name: bhkBvTreeShape::CopyWrappedShapeRef  // src: GUESS (confidence: low) (copies a ref-holder's +8 field into the held object, then AddReference on the other's pointer)
// sub_14108a1e0: fetch object at a1+0x10 via vtbl+0x20 (minus 0x20), copy a2's +8 into its +8, call sub_140aa26b0(a2+0x10), return the fetched field.
#include "types/bhkBvTreeShape.h"

namespace {
// Struct_14108a1e0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108a1e0_base {
    unsigned char _pad_0[0x10];
    long long childShape;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14108a1e0_base) == 0x18, "Struct_14108a1e0_base layout");
}

namespace {
struct Struct_14108a1e0_otherRef;
}

namespace {
// Struct_14108a1e0_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108a1e0_other {
    unsigned char _pad_0[0x10];
    Struct_14108a1e0_otherRef* otherRef;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14108a1e0_other) == 0x18, "Struct_14108a1e0_other layout");
}

namespace {
// Struct_14108a1e0_otherRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108a1e0_otherRef {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_14108a1e0_otherRef) == 0x10, "Struct_14108a1e0_otherRef layout");
}

extern "C" void hkReferencedObject_AddReference(hkReferencedObject* obj);  // 140aa26b0

extern "C" long long sub_14108a1e0(bhkBvTreeShape* self /* src: GUESS (medium) */, Struct_14108a1e0_other* other /* src: GUESS (low) */) {
    long long result = 0;  // src: GUESS (medium)
    // self->referencedObject is held at +0x10; the wrapped object sits 0x20 into its vtbl-fetched block
    char* refObj = (char*)self->referencedObject;  // src: GUESS (medium)
    if (refObj) {
        char* fetched = (*(char* (**)(char*))(*(char**)refObj + 0x20))(refObj);  // src: GUESS (medium)
        Struct_14108a1e0_base* base = (Struct_14108a1e0_base*)(fetched ? fetched - 0x20 : 0);  // src: GUESS (medium)
        refObj = (char*)self->referencedObject;
        if (base)
            result = base->childShape;
    }
    Struct_14108a1e0_otherRef* otherRef = other->otherRef;  // src: GUESS (medium)
    if (refObj)
        *(long long*)((*(char* (**)(char*))(*(char**)refObj + 0x20))(refObj) + 8) = otherRef->unk08;
    hkReferencedObject_AddReference((hkReferencedObject*)otherRef);
    return result;
}
