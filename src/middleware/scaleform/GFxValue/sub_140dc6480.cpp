// name: GASAmpMarkerCtorFunction::AddMarker  // src: GUESS (confidence: medium) (ActionScript AMP marker function: gives the first argument's text to the statistics)
// locals: src: GUESS (confidence: medium) (named from their use)
// Releases a refcounted holder at a1+0x30 (via sub_140d0ead0 / sub_140de7f50) and marks *(a1+8) = 1; returns char.

namespace {
// Struct_140dc6480_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc6480_v7 {
    unsigned char _pad_0[0x2BE0];
    long long unk2BE0;  // 2BE0
};
static_assert(sizeof(Struct_140dc6480_v7) == 0x2BE8, "Struct_140dc6480_v7 layout");
}

namespace {
// Struct_140dc6480_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASFnCall at the same offsets
struct Struct_140dc6480_a1 {
    unsigned char _pad_0[0x8];
    void* Result;  // 08
    unsigned char _pad_10[0x20];
    void* Env;                        // 30
    int NArgs;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140dc6480_a1) == 0x40, "Struct_140dc6480_a1 layout");
}

namespace {
// Struct_140dc6480_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc6480_v10 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dc6480_v10) == 0x18, "Struct_140dc6480_v10 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" char* GASFnCall_Arg(char* a, int b);  // 140d0c7f0
extern "C" char GFxAmpViewStats_AddMarker(long long a, long long b);  // 140de7f50

extern "C" char sub_140dc6480(Struct_140dc6480_a1* object /* src: GUESS (low) */) {
    unsigned char* unk08 = (unsigned char*)object->Result;
    char result = ((char (*)(unsigned char*))GASValue_DropRefs)(unk08);
    *unk08 = 1;
    long long unk30 = (long long)object->Env;
    if (unk30 && object->NArgs) {
        char* v5 = GASFnCall_Arg((char*)object, 0);
        Struct_140dc6480_v10* v10;
        GASValue_ToStringImpl(v5, (long long*)&v10, unk30, -1, 0);
        long long markerType = v10->unk00;
        Struct_140dc6480_v7* movieRoot = (Struct_140dc6480_v7*)((char* (*)(char*))GASEnvironment_GetMovieRoot)((char*)object->Env);
        result = GFxAmpViewStats_AddMarker(movieRoot->unk2BE0, markerType);
        if ((v10->unk10)-- == 1)
            GASStringNode_ReleaseNode((Obj*)v10);
    }
    return result;
}
