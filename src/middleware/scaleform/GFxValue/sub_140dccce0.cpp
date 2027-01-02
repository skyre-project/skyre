// name: GHashNode<GASString, GASSharedObjectPtr, GASStringHashFunctor>::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.744, 1 matched callees agree; declared GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor> & GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor>::operator=(GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor> const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dccce0: refcounted handle copy-assign (a1 = *a2 with secondary handle at +0x10); returns a1
#include "types/GASStringNode.h"
#include "types/GRefCountBaseGC_323.h"

namespace {
// Struct_140dccce0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dccce0_a1 {
    long long name;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    long long objectRef;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140dccce0_a1) == 0x18, "Struct_140dccce0_a1 layout");
}

namespace {
// Struct_140dccce0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dccce0_a2 {
    long long name;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long objectRef;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140dccce0_a2) == 0x18, "Struct_140dccce0_a2 layout");
}

struct Obj;
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_140dccce0(Struct_140dccce0_a1* self /* src: GUESS (medium) */, Struct_140dccce0_a2* object /* src: GUESS (low) */) {
    GASStringNode* unk00 = (GASStringNode*)object->name;
    ++unk00->RefCount;
    GASStringNode* previousName = (GASStringNode*)self->name;
    if (--previousName->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)previousName);
    self->name = (long long)unk00;
    GRefCountBaseGC_323* unk10 = (GRefCountBaseGC_323*)object->objectRef;
    if (unk10)
        unk10->RefCount = ((unsigned int)unk10->RefCount + 1) & 0x8FFFFFFF;
    GRefCountBaseGC_323* oldObject = (GRefCountBaseGC_323*)self->objectRef;
    if (oldObject) {
        int refCountBits = oldObject->RefCount;
        if ((refCountBits & 0x3FFFFFF) != 0) {
            oldObject->RefCount = refCountBits - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)oldObject);
        }
    }
    self->objectRef = object->objectRef;
    return (long long*)self;
}
