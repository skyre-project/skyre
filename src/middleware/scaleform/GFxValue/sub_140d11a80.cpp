// name: GHashNode<GASString,GASMember>::operator=  // src: GUESS (confidence: medium) (takes over the counted name, value and flags)
// sub_140d11a80: refcounted handle copy-assign (dst=RCX, src=RDX), returns dst
#include "types/Struct_140d105d0.h"
#include "types/Struct_140d11a80.h"

namespace {
// Struct_140d11a80_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d11a80_v5 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d11a80_v5) == 0x18, "Struct_140d11a80_v5 layout");
}

namespace {
// Struct_140d11a80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d11a80_a1 {
    void* name;                        // 00  src: GUESS (low)
    unsigned char memberValue[0x1];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char propertyFlags;                // 09  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140d11a80_a1) == 0x10, "Struct_140d11a80_a1 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140d11a80(Struct_140d11a80_a1* self /* src: GUESS (medium) */, Struct_140d11a80* object /* src: GUESS (low) */) {
    Struct_140d105d0* unk00 = object->name;
    ++unk00->refCount;
    Struct_140d11a80_v5* oldName = (Struct_140d11a80_v5*)self->name;
    if ((oldName->refCount)-- == 1)
        GASStringNode_ReleaseNode((Obj*)oldName);
    self->name = unk00;
    GASValue_assign((unsigned char*)&self->memberValue, (unsigned char*)&object->memberValue);
    self->propertyFlags = object->memberFlags;
    return (char*)self;
}
