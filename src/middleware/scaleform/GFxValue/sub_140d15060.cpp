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
    long long stackTop;                    // 10  src: GUESS (medium)
    long long pageStart;                    // 18  src: GUESS (medium)
    unsigned long long pageEnd;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d15060_env) == 0x28, "Struct_140d15060_env layout");
}

namespace {
// Struct_140d15060_v29: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d15060_v29 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d15060_v29) == 0x14, "Struct_140d15060_v29 layout");
}

namespace {
// Struct_140d15060_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d15060_v4 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d15060_v4) == 0x14, "Struct_140d15060_v4 layout");
}

namespace {
// Struct_140d15060_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d15060_arr {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    Struct_140d15060_unk20* objectInterface;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x48];
    long long elements;                    // 70  src: GUESS (medium)
    int pushedCount;                          // 78  src: GUESS (low)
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
    int stackCount = (((Struct_140d15060_env*)env)->stackTop - ((Struct_140d15060_env*)env)->pageStart) >> 5;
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d15060(GASFnCall* fnCall /* src: GUESS (medium) */) {
    long long arrayRef = 0;
    Struct_140d15060_v4* objectRef = 0;
    GFxValueSlot* characterSlot = 0;
    GFxValueSlot* characterHold = 0;
    long long thisInterface = 0;
    int pushedCount = 0;
    GASValue* rv = (GASValue*)(*(int64_t*)&fnCall->Result);
    GASValue_DropRefs((unsigned char*)rv);
    rv->T = 0;

    if (fnCall->NArgs >= 1) {
        long long t = GASValue_ToObjectInterface(GASFnCall_Arg((char*)fnCall, 0), (long long)(*(void**)&fnCall->Env));
        thisInterface = t;
        if (t) {
            unsigned int kind = (*(unsigned int (**)(long long))(*(char**)t + 0x10))(t);
            if (kind - 2 > 3) {
                objectRef = (Struct_140d15060_v4*)(t - 0x20);
                if (objectRef) objectRef->refCount = (objectRef->refCount + 1) & 0x8fffffff;
            } else {
                characterSlot = (GFxValueSlot*)GASObjectInterface_ToASCharacter_14730((void*)t);
                characterHold = characterSlot;
                if (characterHold) characterHold->valueType = characterHold->valueType + 1;
            }
        }
    }

    if (fnCall->NArgs >= 2) {
        Struct_140d15060_arr* arr = (Struct_140d15060_arr*)GASValue_ToObject(GASFnCall_Arg((char*)fnCall, 1), (long long*)(*(void**)&fnCall->Env));
        if (arr) {
            Struct_140d15060_arr* av = arr;
            if ((*(unsigned int (**)(char*))(av->objectInterface)->unk10)((char*)&av->objectInterface) == 7) {
                arrayRef = (long long)arr;
                arr->refCount = (arr->refCount + 1) & 0x8fffffff;
                pushedCount = arr->pushedCount;
                if (pushedCount > 0) {
                    long long idx = pushedCount - 1;
                    if (pushedCount - 1 >= 0) {
                        do {
                            Struct_140d15060_env* env = (Struct_140d15060_env*)(*(void**)&fnCall->Env);
                            long long elem = ((long long*)arr->elements)[idx];
                            env->stackTop += 0x20;
                            long long top = env->stackTop;
                            if ((unsigned long long)top >= env->pageEnd) {
                                GASPagedStack_GASValue_32_PushPage(&env->stackTop);
                                top = env->stackTop;
                            }
                            GASValue_ctor_0b700((char*)top, (char*)elem);
                            --idx;
                        } while (idx >= 0);
                        characterHold = characterSlot;
                    }
                }
            }
        }
    }

    alignas(8) unsigned char v55_ff[0x20];  // frame_fix: retail frame object resultBuf (resultBuf), class 20
    typedef unsigned char v55_ff_t[0x18];
    v55_ff_t& resultBuf = *reinterpret_cast<v55_ff_t*>(v55_ff + 0x0);
    resultBuf[0] = 0;
    char* fnObj = (char*)(*(int64_t*)&fnCall->ThisFunctionRef_Function);
    if (fnObj) {
        FrameCall f;
        InitFrame(f, resultBuf, thisInterface, (char*)(*(void**)&fnCall->Env), pushedCount);
        (*(void (**)(char*, FrameCall*, long long, int))(*(char**)fnObj + 0x50))(fnObj, &f, (int64_t)fnCall->ThisFunctionRef_LocalFrame, 0);
        FinishFrame(f);
    } else {
        char* o = (char*)(*(int64_t*)&fnCall->ThisPtr);
        Struct_140d15060_v29* receiver = (Struct_140d15060_v29*)(o - 0x20);
        if (!o) receiver = 0;
        if (receiver) receiver->refCount = (receiver->refCount + 1) & 0x8fffffff;
        FrameCall f;
        InitFrame(f, resultBuf, thisInterface, (char*)(*(void**)&fnCall->Env), pushedCount);
        (*(void (**)(char*, FrameCall*, long long, int))(*(char**)receiver + 0x50))((char*)receiver, &f, 0, 0);
        FinishFrame(f);
        ReleaseMasked((long long)receiver);
    }

    if (pushedCount > 0) {
        Struct_140d15060_env* env = (Struct_140d15060_env*)(*(void**)&fnCall->Env);
        do {
            GASValue_dtor((char*)env->stackTop);
            env->stackTop -= 0x20;
            if (env->stackTop < *(unsigned long long*)&env->pageStart) GASPagedStack_GASValue_32_PopPage(&env->stackTop);
            --pushedCount;
        } while (pushedCount);
    }
    GASValue_assign((unsigned char*)(*(int64_t*)&fnCall->Result), resultBuf);
    GASValue_dtor((char*)resultBuf);
    ReleaseMasked(arrayRef);
    if (characterHold) GRefCountNTSImpl_Release(characterHold);
    ReleaseMasked((long long)objectRef);
}
