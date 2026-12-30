#include "global_names.h"
// name: GASAmpMarkerCtorFunction::SetMember  // src: SCALEFORM_SDK (slot 3 of GASAmpMarkerCtorFunction's vtable 141a370c0 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc7180: dispatch "addMarker" handler; otherwise forwards to sub_140d13d30.

namespace {
// Struct_140dc7180_r14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc7180_r14 {
    unsigned char _pad_0[0x2BE0];
    void* viewStats;  // 2BE0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc7180_r14) == 0x2BE8, "Struct_140dc7180_r14 layout");
}

namespace {
// Struct_140dc7180_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc7180_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dc7180_obj) == 0x18, "Struct_140dc7180_obj layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" int crt_strcmp(const char* a, const char* b);  // 1415a990c
extern "C" void GFxAmpViewStats_AddMarker(void* a, void* b);  // 140de7f50
extern "C" char GASObject_SetMember(char* owner, char* environment, long long* a3, char* newVal, char* propFlags);  // 140d13d30
extern "C" char DAT_141a36d28[];

extern "C" char sub_140dc7180(char* self, char* environment, long long* name, char* value, char* flags) {
    Struct_140dc7180_r14* r14 = (Struct_140dc7180_r14*)((char* (*)(char*))GASEnvironment_GetMovieRoot)(environment);
    if (crt_strcmp(*(const char**)*name, str_addMarker) != 0)
        return GASObject_SetMember(self, environment, name, value, flags);
    long long markerName;
    GASValue_ToStringImpl(value, &markerName, (long long)environment, -1, 0);
    GFxAmpViewStats_AddMarker(r14->viewStats, *(void**)markerName);
    Struct_140dc7180_obj* obj = (Struct_140dc7180_obj*)markerName;
    if (--obj->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)obj);
    return 1;
}
