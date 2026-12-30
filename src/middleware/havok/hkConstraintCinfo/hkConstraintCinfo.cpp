// hkConstraintCinfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkConstraintCinfo.h
#include "types/hkConstraintCinfo.h"
#include "types/HavokConstraintCinfoRecord.h"
#include "types/hkReferencedObject.h"
#include "types/hkpConstraintData.h"
namespace {
// Struct_141091250_parent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141091250_parent {
    unsigned char _pad_0[0x8];
    void* constraintData;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141091250_parent) == 0x10, "Struct_141091250_parent layout");
}
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject*);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned saved;
    TagScope(unsigned t) : saved(core1_tlsAllocTag) { core1_tlsAllocTag = t; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}

// sub_141091250  name: hkConstraintCinfo::SetData  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; hkConstraintCinfo::SetData: in the exe between SaveBinary and ~bhkConstraint as in the .obj; exchanges the constraint data with its reference and back pointer; the destructors call it with null)
// sub_141091250 -- re-point a child link under allocation tag 0x32: detach the old child
// (a+8: clear its parent, sub_140aa2770), attach the new child b (sub_140aa26b0, b->parent = a)
// and store it at a+8.
void hkConstraintCinfo::SetData(hkpConstraintData* newChild /* src: GUESS (medium) */) {
    SKD_FN(141091250);
    TagScope g(0x32);
    // detach the old child first so its back-link is cleared before it is released
    if (((Struct_141091250_parent*)this)->constraintData != nullptr) {
        (((hkpConstraintData*)(((Struct_141091250_parent*)this)->constraintData)))->userData = 0;
        hkReferencedObject_RemoveReference((hkReferencedObject*)(((Struct_141091250_parent*)this)->constraintData));
    }
    if (newChild != nullptr) {
        newChild->AddReference();
        newChild->userData = (uint64_t)this;
    }
    (((Struct_141091250_parent*)this)->constraintData) = newChild;
}
