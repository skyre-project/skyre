// name: GHashNode<GASString, GASFunctionRef, GASStringHashFunctor>::~GHashNode  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.671, 2 matched callees agree; declared GHashNode<GASString,GASFunctionRef,GASStringHashFunctor>::~GHashNode<GASString,GASFunctionRef,GASStringHashFunctor>(void))
// Releases two refcounted slots (+0x8 gated by flag bit 2, +0x10 by bit 1) and the owner at +0x0.
#include "types/GASStringNode.h"
#include "types/GRefCountBaseGC_323.h"

namespace {
// Struct_140d1c7f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1c7f0_self {
    void* nameNode;                        // 00  src: GUESS (medium)
    void* function;                        // 08  src: GUESS (medium)
    void* localFrame;                        // 10  src: GUESS (medium)
    char flags;                         // 18  src: GUESS (low)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140d1c7f0_self) == 0x20, "Struct_140d1c7f0_self layout");
}
struct Obj;
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_140d1c7f0(Struct_140d1c7f0_self* self) {
    unsigned rawFlags = (unsigned char)self->flags;
    if ((rawFlags & 2) == 0) {
        GRefCountBaseGC_323* p = (GRefCountBaseGC_323*)self->function;
        if (p) {
            int rc = p->RefCount;
            if ((rc & 0x3ffffff) != 0) {
                p->RefCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)p);
                rawFlags = (unsigned char)self->flags;
            }
        }
    }
    self->function = 0;
    if ((rawFlags & 1) == 0) {
        GRefCountBaseGC_323* q = (GRefCountBaseGC_323*)self->localFrame;
        if (q) {
            int rc2 = q->RefCount;
            if ((rc2 & 0x3ffffff) != 0) {
                q->RefCount = rc2 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)q);
            }
        }
    }
    self->localFrame = 0;
    Obj* o = (Obj*)self->nameNode;
    if (--((GASStringNode*)o)->RefCount == 0)
        GASStringNode_ReleaseNode(o);
    return rawFlags;
}
