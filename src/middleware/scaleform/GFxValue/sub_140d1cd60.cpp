// name: GHashNode<GASString, GASGlobalContext::ClassRegEntry, GASStringHashFunctor>::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.900, 1 matched callees agree; declared void GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>::operator=(GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>::NodeRef const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d1cd60: smart-pointer style rebind of a1[0..2] from a2 (retain new, release old, return a2[1]->[1]).
#include "skd_ints.h"
#include "types/Struct_140d1cd60.h"
#include "types/Struct_140d1b680.h"

namespace {
// Struct_140d1cd60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1cd60_a1 {
    long long name;                    // 00  src: GUESS (low)
    long long unk08;                    // 08
    long long heldObject;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1cd60_a1) == 0x18, "Struct_140d1cd60_a1 layout");
}

namespace {
// Struct_140d1cd60_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1cd60_v7 {
    long long unk00;                    // 00
    long long heldObject;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1cd60_v7) == 0x10, "Struct_140d1cd60_v7 layout");
}

namespace {
// Struct_140d1cd60_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1cd60_v8 {
    unsigned char _pad_0[0x10];
    unsigned int refCountBits;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1cd60_v8) == 0x18, "Struct_140d1cd60_v8 layout");
}
struct Obj;
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140d1cd60(Struct_140d1cd60_a1* self /* src: GUESS (medium) */, Struct_140d1cd60* object /* src: GUESS (low) */) {
    Struct_140d1b680* unk00 = (Struct_140d1b680*)*(long long*)object->unk00;
    ++unk00->unk10;
    Struct_140d1b680* oldName = (Struct_140d1b680*)self->name;
    if ((oldName->unk10)-- == 1)
        GASStringNode_ReleaseNode((Obj*)oldName);
    self->name = (long long)unk00;
    Struct_140d1cd60_v7* unk08 = (Struct_140d1cd60_v7*)object->unk08;
    self->unk08 = unk08->unk00;
    Struct_140d1cd60_v8* newObject = (Struct_140d1cd60_v8*)unk08->heldObject;
    if (newObject)
        newObject->refCountBits = (newObject->refCountBits + 1) & 0x8fffffffu;
    Struct_140d1cd60_v8* unk10 = (Struct_140d1cd60_v8*)self->heldObject;
    if (unk10) {
        unsigned refCountBits = unk10->refCountBits;
        if ((refCountBits & 0x3ffffffu) != 0) {
            unk10->refCountBits = refCountBits - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)unk10);
        }
    }
    s64 result = unk08->heldObject;
    self->heldObject = result;
    return result;
}
