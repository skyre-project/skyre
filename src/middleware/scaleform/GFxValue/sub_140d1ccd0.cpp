// name: GHashNode<GASString, GASGlobalContext::ClassRegEntry, GASStringHashFunctor>::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.923, 1 matched callees agree; declared GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor> & GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>::operator=(GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor> const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d1ccd0: smart-pointer copy-assign (retain src, release old, copy 3 qwords, return dst)
#include "types/Struct_140d1ccd0.h"
#include "types/Struct_140d1af70.h"

namespace {
// Struct_140d1ccd0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1ccd0_a1 {
    void* nameNode;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    void* heldObject;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1ccd0_a1) == 0x18, "Struct_140d1ccd0_a1 layout");
}
struct Obj;
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

extern "C" void** sub_140d1ccd0(Struct_140d1ccd0_a1* self /* src: GUESS (medium) */, const Struct_140d1ccd0_a1* object /* src: SCALEFORM_SDK (operator=: the same node type, const &) */) {
    Struct_140d1af70* unk00 = (Struct_140d1af70*)object->nameNode;
    ++unk00->unk10;
    Struct_140d1af70* oldNode = (Struct_140d1af70*)self->nameNode;
    if (--oldNode->unk10 == 0)
        GASStringNode_ReleaseNode((Obj*)oldNode);
    self->nameNode = unk00;
    self->unk08 = object->unk08;
    Struct_140d1ccd0* unk10 = (Struct_140d1ccd0*)object->heldObject;
    if (unk10)
        unk10->refCount = (unk10->refCount + 1) & 0x8fffffffu;
    Struct_140d1ccd0* oldObject = (Struct_140d1ccd0*)self->heldObject;
    if (oldObject) {
        unsigned refCountBits = oldObject->refCount;
        if (refCountBits & 0x3ffffffu) {
            oldObject->refCount = refCountBits - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)oldObject);
        }
    }
    self->heldObject = object->heldObject;
    return (void**)self;
}
