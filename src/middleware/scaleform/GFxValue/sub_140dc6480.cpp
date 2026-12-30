#include "types/GASFnCall.h"
// name: GASAmpMarkerCtorFunction::AddMarker  // src: GUESS (confidence: medium) (ActionScript AMP marker function: gives the first argument's text to the statistics)
// locals: src: GUESS (confidence: medium) (named from their use)
// Releases a refcounted holder at a1+0x30 (via sub_140d0ead0 / sub_140de7f50) and marks *(a1+8) = 1; returns char.

namespace {
// Struct_140dc6480_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc6480_v7 {
    unsigned char _pad_0[0x2BE0];
    long long viewStats;  // 2BE0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc6480_v7) == 0x2BE8, "Struct_140dc6480_v7 layout");
}

// GASFnCall in sub_140dc6480: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140dc6480_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc6480_v10 {
    long long markerType;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140dc6480(GASFnCall* object /* src: GUESS (low) */) {
    unsigned char* unk08 = (unsigned char*)object->Result;
    char result = ((char (*)(unsigned char*))GASValue_DropRefs)(unk08);
    *unk08 = 1;
    long long unk30 = (long long)object->Env;
    if (unk30 && object->NArgs) {
        char* argumentSlot = GASFnCall_Arg((char*)object, 0);
        Struct_140dc6480_v10* markerNode;
        GASValue_ToStringImpl(argumentSlot, (long long*)&markerNode, unk30, -1, 0);
        long long markerType = markerNode->markerType;
        Struct_140dc6480_v7* movieRoot = (Struct_140dc6480_v7*)((char* (*)(char*))GASEnvironment_GetMovieRoot)((char*)object->Env);
        result = GFxAmpViewStats_AddMarker(movieRoot->viewStats, markerType);
        if ((markerNode->refCount)-- == 1)
            GASStringNode_ReleaseNode((Obj*)markerNode);
    }
    return result;
}
