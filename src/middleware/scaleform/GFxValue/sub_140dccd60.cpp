// name: GHashNode<GASString, GASSharedObjectPtr, GASStringHashFunctor>::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.835, 1 matched callees agree; declared void GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor>::operator=(GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor>::NodeRef const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dccd60: smart-handle reassign (retain new target, release old, swap a1[2] cache)
#include "types/GASStringNode.h"
#include "types/GRefCountBaseGC_323.h"

namespace {
// Struct_140dccd60_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dccd60_v7 {
    unsigned char _pad_0[0x8];
    long long objectRef;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dccd60_v7) == 0x10, "Struct_140dccd60_v7 layout");
}

namespace {
// Struct_140dccd60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dccd60_a1 {
    long long name;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    long long objectRef;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140dccd60_a1) == 0x18, "Struct_140dccd60_a1 layout");
}

namespace {
// Struct_140dccd60_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dccd60_a2 {
    void* nameRef;                        // 00  src: GUESS (low)
    void* objectHolder;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dccd60_a2) == 0x10, "Struct_140dccd60_a2 layout");
}

struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140dccd60(Struct_140dccd60_a1* self /* src: GUESS (medium) */, Struct_140dccd60_a2* object /* src: GUESS (low) */) {
    char* h = (char*)object->nameRef;
    GASStringNode* unk00 = (GASStringNode*)*(char**)h;
    ++unk00->RefCount;
    GASStringNode* previousName = (GASStringNode*)self->name;
    if (--(*(unsigned int*)&previousName->RefCount) == 0)
        GASStringNode_ReleaseNode((Obj*)previousName);
    self->name = (long long)unk00;
    Struct_140dccd60_v7* unk08 = (Struct_140dccd60_v7*)object->objectHolder;
    GRefCountBaseGC_323* newObject = (GRefCountBaseGC_323*)unk08->objectRef;
    if (newObject)
        newObject->RefCount = (newObject->RefCount + 1) & 0x8fffffffu;
    GRefCountBaseGC_323* unk10 = (GRefCountBaseGC_323*)self->objectRef;
    if (unk10) {
        unsigned refCountBits = unk10->RefCount;
        if (refCountBits & 0x3ffffffu) {
            unk10->RefCount = refCountBits - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)unk10);
        }
    }
    long long result = unk08->objectRef;
    self->objectRef = result;
    return result;
}
