// name: InitReflectionsRayTracingHelper  // src: COMMUNITY (CrashLogger; the code agrees: constructor storing reflections raytracing and debug spec mask shaders)
// sub_141541850 -- init of an object holding (a2,a3), a flag copied from DAT_1420d86b0, and a pointer array at +0x18
// whose capacity is pre-grown to 8 entries.
#include "types/BSImagespaceShaderReflectionsDebugSpecMask.h"
#include "types/BSImagespaceShaderReflectionsRayTracing.h"
#include "global_names.h"  // global names

namespace {
// Struct_141541850_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141541850_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141541850_arr) == 0x18, "Struct_141541850_arr layout");
}

namespace {
// Struct_141541850_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141541850_self {
    void* rayTracingShader;                        // 00  src: GUESS (medium)
    void* debugSpecMaskShader;                        // 08  src: GUESS (medium)
    unsigned char isEnabled;                // 10  src: GUESS (medium)
    unsigned char unk11;                // 11
    unsigned char _pad_12[0x6];
    unsigned char entries[0x18];          // 18  src: GUESS (low)
    unsigned char unk30;                // 30
    unsigned char _pad_31[0x3];
    unsigned int unk34;  // 34
};
static_assert(sizeof(Struct_141541850_self) == 0x38, "Struct_141541850_self layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* arr, void* functor, unsigned int cur, unsigned int req, int elem);  // 140ce0c10
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned char DAT_1420d86b0;
extern "C" unsigned char DAT_143436378;

namespace {
struct Functor {
    void* vtbl;
    void* arr;
    Functor(void* a) : vtbl(vtbl_1417e16e8), arr(a) {}
    ~Functor() { vtbl = vtbl_1417e1408; }
};
}

extern "C" char* sub_141541850(Struct_141541850_self* self /* src: GUESS (high) */, BSImagespaceShaderReflectionsRayTracing* value0 /* src: GUESS (low) */, BSImagespaceShaderReflectionsDebugSpecMask* value8 /* src: GUESS (low) */) {
    Struct_141541850_arr* arr = (Struct_141541850_arr*)&self->entries;  // src: GUESS (medium) pointer array at +0x18
    BSTArrayHeapAllocator_ctor(arr);
    BSTArrayBase_ctor(&arr->count);
    self->rayTracingShader = value0;
    self->debugSpecMaskShader = value8;
    self->isEnabled = bScreenSpaceReflectionEnabled_Display;
    g_ConfigureR_Execute_flag = 1;
    self->unk11 = 0;
    self->unk30 = 1;
    {
        // pre-grow the pointer array to 8 entries
        Functor f(((char*)arr));
        BSTArrayBase_SetAllocSize(&arr->count, &f, arr->capacity, 8, 8);
    }
    self->unk34 = 0;
    return (char*)self;  // src: GUESS (low)
}
