// name: GFxMovieRoot::ActionEntry::~ActionEntry  // src: GUESS (confidence: high) (releases parameters, function reference, buffer and character; runs right after ActionEntry::Execute)
// sub_140d5aad0: releases refcounted members at +0x30/+0x38, clears them, runs cleanup on +0x18/+0x10.

namespace {
// Struct_140d5aad0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5aad0_o {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d5aad0_o) == 0x18, "Struct_140d5aad0_o layout");
}

namespace {
// Struct_140d5aad0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5aad0_p {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d5aad0_p) == 0x18, "Struct_140d5aad0_p layout");
}

namespace {
// Struct_140d5aad0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxMovieRoot::ActionEntry at the same offsets
struct Struct_140d5aad0_a1 {
    unsigned char _pad_0[0x10];
    void* pCharacter;                        // 10
    void* pActionBuffer;                        // 18
    unsigned char _pad_20[0x10];
    void* function;                        // 30  src: GUESS (low)
    void* localFrame;                        // 38  src: GUESS (low)
    char functionFlags;                         // 40  src: GUESS (low)
    unsigned char _pad_41[0xF];
    unsigned char FunctionParams[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d5aad0_a1) == 0x58, "Struct_140d5aad0_a1 layout");
}
extern "C" void GArray_GASValue_2_GArrayDefaultPolicy_dtor(void* self);  // 140d3f180
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" char GRefCountNTSImpl_Release(void* self);  // 140cf3270

extern "C" char sub_140d5aad0(Struct_140d5aad0_a1* self /* src: GUESS (medium) */) {
    char v;
    GArray_GASValue_2_GArrayDefaultPolicy_dtor(&self->FunctionParams);
    v = self->functionFlags;
    if ((v & 2) == 0) {
        Struct_140d5aad0_o* o = (Struct_140d5aad0_o*)self->function;
        if (o) {
            int rc = o->refCount;
            if ((rc & 0x3ffffff) != 0) {
                o->refCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)o);
                v = self->functionFlags;
            }
        }
    }
    self->function = 0;
    if ((self->functionFlags & 1) == 0) {
        Struct_140d5aad0_p* p = (Struct_140d5aad0_p*)self->localFrame;
        if (p) {
            int rc = p->refCount;
            if ((rc & 0x3ffffff) != 0) {
                p->refCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)p);
            }
        }
    }
    self->localFrame = 0;
    if (self->pActionBuffer)
        v = GRefCountNTSImpl_Release(self->pActionBuffer);
    if (self->pCharacter)
        v = GRefCountNTSImpl_Release(self->pCharacter);
    return v;
}
