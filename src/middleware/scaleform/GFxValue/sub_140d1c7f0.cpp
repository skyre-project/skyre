// name: GHashNode<GASString, GASFunctionRef, GASStringHashFunctor>::~GHashNode  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.671, 2 matched callees agree; declared GHashNode<GASString,GASFunctionRef,GASStringHashFunctor>::~GHashNode<GASString,GASFunctionRef,GASStringHashFunctor>(void))
// Releases two refcounted slots (+0x8 gated by flag bit 2, +0x10 by bit 1) and the owner at +0x0.

namespace {
// Struct_140d1c7f0_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1c7f0_o {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1c7f0_o) == 0x14, "Struct_140d1c7f0_o layout");
}

namespace {
// Struct_140d1c7f0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c7f0_p {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1c7f0_p) == 0x18, "Struct_140d1c7f0_p layout");
}

namespace {
// Struct_140d1c7f0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c7f0_q {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1c7f0_q) == 0x18, "Struct_140d1c7f0_q layout");
}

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
        Struct_140d1c7f0_p* p = (Struct_140d1c7f0_p*)self->function;
        if (p) {
            int rc = p->refCount;
            if ((rc & 0x3ffffff) != 0) {
                p->refCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)p);
                rawFlags = (unsigned char)self->flags;
            }
        }
    }
    self->function = 0;
    if ((rawFlags & 1) == 0) {
        Struct_140d1c7f0_q* q = (Struct_140d1c7f0_q*)self->localFrame;
        if (q) {
            int rc2 = q->refCount;
            if ((rc2 & 0x3ffffff) != 0) {
                q->refCount = rc2 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)q);
            }
        }
    }
    self->localFrame = 0;
    Obj* o = (Obj*)self->nameNode;
    if ((((Struct_140d1c7f0_o*)o)->refCount)-- == 1)
        GASStringNode_ReleaseNode(o);
    return rawFlags;
}
