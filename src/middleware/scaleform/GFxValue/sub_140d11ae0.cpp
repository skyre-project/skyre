// name: GHashNode<GASString, GASMember, GASStringHashFunctor>::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.860, 1 matched callees agree; declared void GHashNode<GASString,GASMember,GASStringHashFunctor>::operator=(GHashNode<GASString,GASMember,GASStringHashFunctor>::NodeRef const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Refcounted pointer assign: swap *a1 to new object (**a2), release old, copy src byte at +1 into a1+9.
#include "types/Struct_140d10950.h"
#include "types/Struct_140d11ae0.h"

namespace {
// Struct_140d11ae0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d11ae0_v7 {
    unsigned char _pad_0[0x1];
    unsigned char propertyFlags;  // 01  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d11ae0_v7) == 0x2, "Struct_140d11ae0_v7 layout");
}

namespace {
// Struct_140d11ae0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d11ae0_a1 {
    void* name;                        // 00  src: GUESS (low)
    unsigned char memberValue[0x1];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char propertyFlags;                // 09  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140d11ae0_a1) == 0x10, "Struct_140d11ae0_a1 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140d11ae0(Struct_140d11ae0_a1* self /* src: GUESS (medium) */, Struct_140d11ae0* object /* src: GUESS (low) */) {
    Struct_140d10950* unk00 = (Struct_140d10950*)*(long long*)object->name;
    ++unk00->unk10;
    Struct_140d10950* oldName = (Struct_140d10950*)self->name;
    if (--oldName->unk10 == 0)
        GASStringNode_ReleaseNode((Obj*)oldName);
    self->name = unk00;
    Struct_140d11ae0_v7* unk08 = (Struct_140d11ae0_v7*)object->memberValue;
    GASValue_assign((unsigned char*)&self->memberValue, (unsigned char*)unk08);
    unsigned char r = unk08->propertyFlags;
    self->propertyFlags = r;
    return r;
}
