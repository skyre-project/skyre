// name: GFxMovieRoot::ActionEntry::~ActionEntry  // src: GUESS (confidence: high) (releases parameters, function reference, buffer and character; runs right after ActionEntry::Execute)
// sub_140d5aad0: releases refcounted members at +0x30/+0x38, clears them, runs cleanup on +0x18/+0x10.

namespace {
// Struct_140d5aad0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5aad0_o {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d5aad0_o) == 0x18, "Struct_140d5aad0_o layout");
}

namespace {
// Struct_140d5aad0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5aad0_p {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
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
    void* unk30;                        // 30
    void* unk38;                        // 38
    char unk40;                         // 40
    unsigned char _pad_41[0xF];
    unsigned char FunctionParams[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d5aad0_a1) == 0x58, "Struct_140d5aad0_a1 layout");
}
extern "C" void GArray_GASValue_2_GArrayDefaultPolicy_dtor(void* self);  // 140d3f180
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" char GRefCountNTSImpl_Release(void* self);  // 140cf3270

extern "C" char sub_140d5aad0(Struct_140d5aad0_a1* a1) {
    char v;
    GArray_GASValue_2_GArrayDefaultPolicy_dtor(&a1->FunctionParams);
    v = a1->unk40;
    if ((v & 2) == 0) {
        Struct_140d5aad0_o* o = (Struct_140d5aad0_o*)a1->unk30;
        if (o) {
            int rc = o->unk10;
            if ((rc & 0x3ffffff) != 0) {
                o->unk10 = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)o);
                v = a1->unk40;
            }
        }
    }
    a1->unk30 = 0;
    if ((a1->unk40 & 1) == 0) {
        Struct_140d5aad0_p* p = (Struct_140d5aad0_p*)a1->unk38;
        if (p) {
            int rc = p->unk10;
            if ((rc & 0x3ffffff) != 0) {
                p->unk10 = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)p);
            }
        }
    }
    a1->unk38 = 0;
    if (a1->pActionBuffer)
        v = GRefCountNTSImpl_Release(a1->pActionBuffer);
    if (a1->pCharacter)
        v = GRefCountNTSImpl_Release(a1->pCharacter);
    return v;
}
