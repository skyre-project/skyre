// name: GASFunctionProto::Apply  // src: GUESS (confidence: medium) (ActionScript apply: calls this function with the given object and an array of arguments)
// sub_140d15060 -- ActionScript Function.prototype.apply/call-style native (a1 = FnCall: +8 return Value*, +0x10 this,
// +0x18 function object, +0x20 new-this, +0x30 env, +0x38 nargs).  arg0 -> target "this" (sub_140d0e5f0, kinds 2..5 are
// converted with sub_140d14730, others wrap the object at -0x20); arg1 -> an Array (type 7) whose elements are pushed in
// reverse onto the env's value stack (0x20-byte slots, top at env+0x10, base +0x18, limit +0x20).  Builds a stack FnCall
// frame {vtbl 0x141a23588, ret = tmp Value, this, nargs = pushed count, base} and invokes the function object's vfunc +0x50
// (obj, &frame, new-this, 0) -- or, with no function object, the *this* object's own vfunc +0x50 (obj, &frame, 0, 0).
// Afterwards the frame's ref pair and pushed arguments are released and the tmp result is copied into the return Value.
#include "types/GASValue.h"
#include "types/GRefCountBaseGC_323.h"
#include "types/GFxASCharacter.h"
#include "types/GFxValueSlot.h"
#include "types/GASFnCall.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140d15060_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d15060_unk20 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d15060_unk20) == 0x18, "Struct_140d15060_unk20 layout");
}

namespace {
// Struct_140d15060_env: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d15060_env {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140d15060_env) == 0x28, "Struct_140d15060_env layout");
}

namespace {
// Struct_140d15060_v29: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d15060_v29 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140d15060_v29) == 0x14, "Struct_140d15060_v29 layout");
}

namespace {
// Struct_140d15060_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d15060_v4 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140d15060_v4) == 0x14, "Struct_140d15060_v4 layout");
}

namespace {
// Struct_140d15060_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d15060_arr {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0xC];
    Struct_140d15060_unk20* unk20;  // 20
    unsigned char _pad_28[0x48];
    long long unk70;                    // 70
    int unk78;                          // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140d15060_arr) == 0x80, "Struct_140d15060_arr layout");
}
extern "C" void GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" GFxASCharacter* GASObjectInterface_ToASCharacter_14730(void* self);  // 140d14730
extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GASValue_ToObjectInterface(char* v, long long ctx);  // 140d0e5f0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" char vtbl_141a23588[];

namespace {
// Stack FnCall frame (0x40 bytes) as built by retail; passed by address to the callee.
struct FrameCall {
    void* vtbl;
    unsigned char* ret;
    long long thisp;
    long long refFirst;                 // +0x18  RefPair {first, second, flags}
    long long refSecond;                // +0x20
    unsigned char flags;                // +0x28
    char pad[7];
    char* env;                          // +0x30
    int nargs;                          // +0x38
    int base;                           // +0x3c
};

inline void ReleaseMasked(long long p) {
    if (p) {
        int rc = ((GRefCountBaseGC_323*)p)->RefCount;
        if ((rc & 0x3ffffff) != 0) {
            ((GRefCountBaseGC_323*)p)->RefCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)p);
        }
    }
}

// Fill the frame like retail: vtbl, ret, this, zeroed ref pair, env, pushed count, base index of the pushed args.
inline void InitFrame(FrameCall& f, unsigned char* ret, long long thisp, char* env, int count) {
    int stackCount = (((Struct_140d15060_env*)env)->unk10 - ((Struct_140d15060_env*)env)->unk18) >> 5;
    int base = stackCount + 0x20 * *(int*)&((GASEnvironment*)env)->Stack_Pages_Size - 0x20;
    f.ret = ret;
    f.base = base;
    f.env = env;
    f.vtbl = vtbl_141a23588;
    f.thisp = thisp;
    f.flags = 0;
    f.refFirst = 0;
    f.refSecond = 0;
    f.nargs = count;
}

inline void FinishFrame(FrameCall& f) {
    f.vtbl = vtbl_141a23588;
    if ((f.flags & 2) == 0) ReleaseMasked(f.refFirst);
    f.refFirst = 0;
    if ((f.flags & 1) == 0) ReleaseMasked(f.refSecond);
}
}  // namespace

extern "C" void sub_140d15060(GASFnCall* a1) {
    long long v3 = 0;
    Struct_140d15060_v4* v4 = 0;
    GFxValueSlot* v57 = 0;
    GFxValueSlot* v5 = 0;
    long long v56 = 0;
    int v6 = 0;
    GASValue* rv = (GASValue*)(*(int64_t*)&a1->Result);
    GASValue_DropRefs((unsigned char*)rv);
    rv->T = 0;

    if (a1->NArgs >= 1) {
        long long t = GASValue_ToObjectInterface(GASFnCall_Arg((char*)a1, 0), (long long)(*(void**)&a1->Env));
        v56 = t;
        if (t) {
            unsigned int kind = (*(unsigned int (**)(long long))(*(char**)t + 0x10))(t);
            if (kind - 2 > 3) {
                v4 = (Struct_140d15060_v4*)(t - 0x20);
                if (v4) v4->unk10 = (v4->unk10 + 1) & 0x8fffffff;
            } else {
                v57 = (GFxValueSlot*)GASObjectInterface_ToASCharacter_14730((void*)t);
                v5 = v57;
                if (v5) v5->valueType = v5->valueType + 1;
            }
        }
    }

    if (a1->NArgs >= 2) {
        Struct_140d15060_arr* arr = (Struct_140d15060_arr*)GASValue_ToObject(GASFnCall_Arg((char*)a1, 1), (long long*)(*(void**)&a1->Env));
        if (arr) {
            Struct_140d15060_arr* av = arr;
            if ((*(unsigned int (**)(char*))(av->unk20)->unk10)((char*)&av->unk20) == 7) {
                v3 = (long long)arr;
                arr->unk10 = (arr->unk10 + 1) & 0x8fffffff;
                v6 = arr->unk78;
                if (v6 > 0) {
                    long long idx = v6 - 1;
                    if (v6 - 1 >= 0) {
                        do {
                            Struct_140d15060_env* env = (Struct_140d15060_env*)(*(void**)&a1->Env);
                            long long elem = ((long long*)arr->unk70)[idx];
                            env->unk10 += 0x20;
                            long long top = env->unk10;
                            if ((unsigned long long)top >= env->unk20) {
                                GASPagedStack_GASValue_32_PushPage(&env->unk10);
                                top = env->unk10;
                            }
                            GASValue_ctor_0b700((char*)top, (char*)elem);
                            --idx;
                        } while (idx >= 0);
                        v5 = v57;
                    }
                }
            }
        }
    }

    alignas(8) unsigned char v55_ff[0x20];  // frame_fix: retail frame object v55 (v55), class 20
    typedef unsigned char v55_ff_t[0x18];
    v55_ff_t& v55 = *reinterpret_cast<v55_ff_t*>(v55_ff + 0x0);
    v55[0] = 0;
    char* fnObj = (char*)(*(int64_t*)&a1->ThisFunctionRef_Function);
    if (fnObj) {
        FrameCall f;
        InitFrame(f, v55, v56, (char*)(*(void**)&a1->Env), v6);
        (*(void (**)(char*, FrameCall*, long long, int))(*(char**)fnObj + 0x50))(fnObj, &f, (int64_t)a1->ThisFunctionRef_LocalFrame, 0);
        FinishFrame(f);
    } else {
        char* o = (char*)(*(int64_t*)&a1->ThisPtr);
        Struct_140d15060_v29* v29 = (Struct_140d15060_v29*)(o - 0x20);
        if (!o) v29 = 0;
        if (v29) v29->unk10 = (v29->unk10 + 1) & 0x8fffffff;
        FrameCall f;
        InitFrame(f, v55, v56, (char*)(*(void**)&a1->Env), v6);
        (*(void (**)(char*, FrameCall*, long long, int))(*(char**)v29 + 0x50))((char*)v29, &f, 0, 0);
        FinishFrame(f);
        ReleaseMasked((long long)v29);
    }

    if (v6 > 0) {
        Struct_140d15060_env* env = (Struct_140d15060_env*)(*(void**)&a1->Env);
        do {
            GASValue_dtor((char*)env->unk10);
            env->unk10 -= 0x20;
            if (env->unk10 < *(unsigned long long*)&env->unk18) GASPagedStack_GASValue_32_PopPage(&env->unk10);
            --v6;
        } while (v6);
    }
    GASValue_assign((unsigned char*)(*(int64_t*)&a1->Result), v55);
    GASValue_dtor((char*)v55);
    ReleaseMasked(v3);
    if (v5) GRefCountNTSImpl_Release(v5);
    ReleaseMasked((long long)v4);
}
