// name: Point_normalize  // src: GUESS (confidence: medium) (Scales the x/y pair to a target length from an AS2 argument; otherwise returns "Point" or sets x/y p)
// sub_140dad710: Scaleform GFx AS2 Point.normalize method implementation
#include "types/GVClass_141a327d8.h"
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
struct GASEnvironment;
struct GASFnCall;

namespace {
// Struct_140dad710_env_unkF0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140dad710_env::unkF0; class not known)
struct Struct_140dad710_env_unkF0 {
    unsigned char _pad_0[0x418];
    unsigned char unk418[0x8];          // 418  src: SHAPE (embedded object: address only)
    unsigned char unk420[0x8];          // 420  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dad710_env_unkF0) == 0x428, "Struct_140dad710_env_unkF0 layout");
}

namespace {
// Struct_140dad710_env: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dad710_env {
    unsigned char _pad_0[0xF0];
    Struct_140dad710_env_unkF0* unkF0;  // F0
};
static_assert(sizeof(Struct_140dad710_env) == 0xF8, "Struct_140dad710_env layout");
}

namespace {
// Struct_140dad710_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASFnCall at the same offsets
struct Struct_140dad710_a1 {
    unsigned char _pad_0[0x10];
    void* ThisPtr;  // 10
    unsigned char _pad_18[0x18];
    void* Env;                        // 30
    int NArgs;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140dad710_a1) == 0x40, "Struct_140dad710_a1 layout");
}

namespace {
struct Val {
    char data[0x20];
};
}  // namespace

extern "C" char DAT_143276690[];
extern "C" char DAT_1432766b0[];

extern "C" void* GASValue_ctor_0b700(void* p1, void* p2);  // 140d0b700
extern "C" void GASValue_dtor(void* a);  // 140d0be30
extern "C" char* GASFnCall_Arg(void* self, int depth);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(void* a, const void* b, int aw3, int aw4);  // 140d0dd80
extern "C" double GASValue_ToNumber(void* v, GASEnvironment* env);  // 140d0e090
extern "C" void GASPointObject_GetProperties_af2a0(void* a1, GASEnvironment* a2, void* a3);  // 140daf2a0
extern "C" void GASPointObject_SetProperties_af960(void* a1, void* a2, void* a3);  // 140daf960

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dad710(Struct_140dad710_a1* call /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr((GASFnCall*)call, 0x10)) {
        GASFnCall_ThisPtrError(call, "Point", 0, 0);
        return;
    }

    char* p = (char*)call->ThisPtr;
    GVClass_141a327d8* obj = p ? (GVClass_141a327d8*)(p - 0x20) : nullptr;  // src: GUESS (confidence: low) (read off the code: obj -> GVClass_141a327d8)

    if (call->NArgs > 0) {
        Val lengthInput;
        double pt[2];

        char* arg = GASFnCall_Arg(call, 0);
        GASValue_ctor_0b700(&lengthInput, arg);
        GASPointObject_GetProperties_af2a0(obj, (GASEnvironment*)call->Env, pt);
        double targetLen = GASValue_ToNumber(&lengthInput, (GASEnvironment*)call->Env);

        double y = pt[1];
        double x = pt[0];
        double curLen = sqrt(y * y + x * x);
        double scale = targetLen / curLen;

        pt[0] = x * scale;
        pt[1] = y * scale;
        GASPointObject_SetProperties_af960(obj, call->Env, pt);
        GASValue_dtor(&lengthInput);
    } else {
        Struct_140dad710_env* env = (Struct_140dad710_env*)call->Env;
        char* base = (char*)&obj->unk20;
        char flags;

        flags = 0;
        (*(void (**)(char*, char*, char*, char*, char*))(*(char**)base + 0x50))(
            base,
            (char*)&env->unkF0,
            (char*)&env->unkF0->unk418,
            g_StaticInit_CachedDoublePair_byte,
            &flags);

        flags = 0;
        (*(void (**)(char*, char*, char*, char*, char*))(*(char**)base + 0x50))(
            base,
            (char*)&env->unkF0,
            (char*)&env->unkF0->unk420,
            g_StaticInit_CachedDoublePair_byte_2,
            &flags);
    }
}
