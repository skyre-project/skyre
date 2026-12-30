// name: GASIntervalTimer::Set  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.688, 8 matched callees agree; declared void GASIntervalTimer::Set(GASFnCall const &,bool))
// sub_140d77680 -- ActionScript setInterval/setTimeout-style native (a1 = FnCall: +8 return Value*, +0x30 env, +0x38 nargs;
// a2 = "repeat" flag stored in the timer record at +0x69).  Builds a 0x70-byte timer record from the arguments:
//   arg0 object/function (type 8/0xb): its Value is copied (ref + weak ref) and the method name defaults to env+0xf0's
//        +0x10 string;  arg0 string (type 6): target = object resolved from arg1..., method name = arg1;
//        arg0 type 7: (object, method name) via sub_140d0dda0 / sub_140cf31f0;  anything else returns.
// then the interval (arg v7, as int) and the extra arguments are stored, the timer is registered with sub_140d41ae0 on
// the root (sub_140d27d70), the id is returned as a number Value and the due time is +0x50 = root+0x180 + interval.
// With too few arguments the record is released through sub_140d76e90(rec, 1).
#include "types/GASValue.h"
#include "types/GRefCountBaseGC_323.h"
#include "types/GASEnvironment.h"
#include "types/GFxCharacterHandle.h"
#include "types/GFxASCharacter.h"
#include "types/GFxMovieRoot.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d41ae0.h"
#include "global_names.h"  // global names
#include "types/GASGlobalContext.h"

namespace {
// Struct_InitTail_a1: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_InitTail_a1 {
    unsigned char _pad_0[0x30];
    long long unk30;                    // 30
    long long unk38;                    // 38
    long long unk40;                    // 40
    int unk48;                          // 48
    unsigned char _pad_4C[0x4];
    long long unk50;                    // 50
    int unk58;                          // 58
    unsigned char _pad_5C[0x4];
    long long unk60;                    // 60
    unsigned short unk68;               // 68
};
}

namespace {
// Struct_140d77680_140d77680: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d77680_140d77680 {
    unsigned char _pad_0[0x10];
    unsigned char functionFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0xBF];
    int* characterHandle;  // D0  src: GUESS (medium)
};
}

namespace {
// Struct_140d77680_env: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d77680_env {
    unsigned char _pad_0[0xE8];
    char* targetCharacter;                        // E8  src: GUESS (medium)
    char* globalContext;                        // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d77680_env) == 0xF8, "Struct_140d77680_env layout");
}

namespace {
// Struct_140d77680_v46: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d77680_v46 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d77680_v46) == 0x14, "Struct_140d77680_v46 layout");
}

namespace {
// Struct_140d77680_v47: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d77680_v47 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d77680_v47) == 0x14, "Struct_140d77680_v47 layout");
}

namespace {
// Struct_140d77680_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d77680_first {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d77680_first) == 0x14, "Struct_140d77680_first layout");
}

namespace {
// Struct_140d77680_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d77680_obj {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d77680_obj) == 0x14, "Struct_140d77680_obj layout");
}

namespace {
// Struct_140d77680_str: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d77680_str {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d77680_str) == 0x14, "Struct_140d77680_str layout");
}
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" char* GASFnCall_Arg(char* fn, int idx);  // 140d0c7f0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, long long env);  // 140d0df40
extern "C" void GASFunctionRefBase_SetLocalFrame(char* v, char* ref, char weak);  // 140d17890
extern "C" GFxASCharacter* GASValue_ToASCharacter(char* v, void* x);  // 140d0dda0
extern "C" void* GRefCountWeakSupportImpl_CreateWeakProxy(char* self);  // 140cf31f0
extern "C" GFxCharacterHandle* GFxASCharacter_CreateCharacterHandle(long long* p);  // 140d31c90
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" double GASValue_ToNumber(char* v, char* env);  // 140d0e090
extern "C" void GArrayDataBase_GASValue_ResizeNoConstruct(long long* self, long long pheapAddr, unsigned long long newSize);  // 140d65850
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" char* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" int GFxMovieRoot_AddIntervalTimer(GFxMovieRoot* self, Struct_140d41ae0* timer);
extern "C" Struct_140d41ae0* GASIntervalTimer_delete(Struct_140d41ae0* self, char flags);  // 140d76e90
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
// Stack object {first, second, flags}: ref-counted pointer pair filled by sub_140d0df40.
struct RefPair {
    long long first;
    long long second;
    unsigned char flags;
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

inline void DecStr(long long p) {
    if ((*(int*)&((GRefCountBaseGC_323*)p)->RefCount)-- == 1) GASStringNode_ReleaseNode((void*)p);
}

// Tail of the record initialisation shared by the three argument kinds (+0x30.. zero, word +0x68 = 1).
inline void InitTail(char* r) {
    ((Struct_InitTail_a1*)r)->unk30 = 0;
    ((Struct_InitTail_a1*)r)->unk38 = 0;
    ((Struct_InitTail_a1*)r)->unk40 = 0;
    ((Struct_InitTail_a1*)r)->unk48 = 0;
    ((Struct_InitTail_a1*)r)->unk50 = 0;
    ((Struct_InitTail_a1*)r)->unk58 = 0;
    ((Struct_InitTail_a1*)r)->unk60 = 0;
    ((Struct_InitTail_a1*)r)->unk68 = 1;
}
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140d77680(GASFnCall* fnCall /* src: GUESS (low) */, unsigned char timerFlags /* src: GUESS (low) */) {
    GASValue* rv = fnCall->Result;
    unsigned char ownership = 0;
    GASValue_DropRefs((unsigned char*)rv);
    rv->T = 0;
    if (fnCall->NArgs < 2) return;

    int argStart = 1;
    GMemoryHeap* heap = (GMemoryHeap*)(*(char**)&fnCall->Env->StringContext_pContext->pHeap);
    Struct_140d41ae0* intervalTimer;
    unsigned char t = *(unsigned char*)GASFnCall_Arg((char*)fnCall, 0);
    if (t == 8 || t == 0xb) {
        intervalTimer = (Struct_140d41ae0*)(char*)heap->vtbl->Alloc_A(heap, 0x70, 0);
        RefPair funcRef;
        if (intervalTimer) {
            Struct_140d77680_env* env = (Struct_140d77680_env*)fnCall->Env;
            long long* r = GASValue_ToFunction(GASFnCall_Arg((char*)fnCall, 0), &funcRef.first, (long long)env);
            intervalTimer->ownershipFlags = 0;
            Struct_140d77680_first* first = (Struct_140d77680_first*)r[0];
            intervalTimer->function = first;
            if (first) first->refCount = (first->refCount + 1) & 0x8fffffff;
            intervalTimer->localFrame = 0;
            long long second = r[1];
            if (second) GASFunctionRefBase_SetLocalFrame((char*)intervalTimer, (char*)second, ((Struct_140d77680_140d77680*)r)->functionFlags & 1);
            intervalTimer->targetObject = 0;
            ownership = 1;
            intervalTimer->targetCharacterProxy = 0;
            Struct_140d77680_str* str = (Struct_140d77680_str*)*(char**)&((GASGlobalContext*)env->globalContext)->Builtins;
            intervalTimer->methodName = str;
            ++str->refCount;
            InitTail((char*)intervalTimer);
        } else {
            intervalTimer = 0;
        }
        if (ownership & 1) {
            if ((funcRef.flags & 2) == 0) ReleaseMasked(funcRef.first);
            funcRef.first = 0;
            if ((funcRef.flags & 1) == 0) ReleaseMasked(funcRef.second);
            funcRef.second = 0;
        }
    } else if (*(unsigned char*)GASFnCall_Arg((char*)fnCall, 0) == 6) {
        intervalTimer = (Struct_140d41ae0*)(char*)heap->vtbl->Alloc_A(heap, 0x70, 0);
        argStart = 2;
        Struct_140d77680_v46* methodName;
        if (intervalTimer) {
            char* env = (char*)fnCall->Env;
            GASValue_ToStringImpl(GASFnCall_Arg((char*)fnCall, 1), (long long*)&methodName, (long long)env, -1, 0);
            Struct_140d77680_obj* obj = (Struct_140d77680_obj*)GASValue_ToObject(GASFnCall_Arg((char*)fnCall, 0), (long long*)fnCall->Env);
            intervalTimer->ownershipFlags = 0;
            intervalTimer->function = 0;
            intervalTimer->localFrame = 0;
            if (obj) obj->refCount = (obj->refCount + 1) & 0x8fffffff;
            intervalTimer->targetObject = obj;
            ownership = 2;
            intervalTimer->targetCharacterProxy = 0;
            intervalTimer->methodName = methodName;
            ++methodName->refCount;
            InitTail((char*)intervalTimer);
        } else {
            intervalTimer = 0;
        }
        if (ownership & 2) DecStr((long long)methodName);
    } else {
        if (*(unsigned char*)GASFnCall_Arg((char*)fnCall, 0) != 7) return;
        intervalTimer = (Struct_140d41ae0*)(char*)heap->vtbl->Alloc_A(heap, 0x70, 0);
        Struct_140d77680_v47* targetName;
        if (intervalTimer) {
            char* env = (char*)fnCall->Env;
            GASValue_ToStringImpl(GASFnCall_Arg((char*)fnCall, argStart), (long long*)&targetName, (long long)env, -1, 0);
            GFxASCharacter* o = GASValue_ToASCharacter(GASFnCall_Arg((char*)fnCall, 0), fnCall->Env);
            intervalTimer->ownershipFlags = 0;
            intervalTimer->function = 0;
            intervalTimer->localFrame = 0;
            intervalTimer->targetObject = 0;
            void* mapped = o ? GRefCountWeakSupportImpl_CreateWeakProxy((char*)o) : 0;
            intervalTimer->targetCharacterProxy = mapped;
            ownership = 4;
            intervalTimer->methodName = targetName;
            ++targetName->refCount;
            InitTail((char*)intervalTimer);
        } else {
            intervalTimer = 0;
        }
        if (ownership & 4) DecStr((long long)targetName);
        argStart = 2;
    }

    if (fnCall->NArgs > argStart) {
        Struct_140d77680_env* env = (Struct_140d77680_env*)fnCall->Env;
        GFxASCharacter* owner = (GFxASCharacter*)env->targetCharacter;
        if (owner) {
            char* r = ((char* (*)(GFxASCharacter*, int))(*(const GFxASCharacter_vtbl**)owner)->vf1A)(owner, 0);
            int* cnt = ((Struct_140d77680_140d77680*)r)->characterHandle;
            if (cnt || (cnt = (int*)GFxASCharacter_CreateCharacterHandle((long long*)r)) != 0) ++*cnt;
            int* old = (int*)intervalTimer->ownerHandle;
            if (old) {
                --*old;
                if (*old <= 0) {
                    GFxCharacterHandle_dtor((char*)old);
                    GMemoryHeap* h = GMemory_pGlobalHeap;
                    h->vtbl->Free(h, old);
                }
            }
            intervalTimer->ownerHandle = cnt;
        }
        double d = GASValue_ToNumber(GASFnCall_Arg((char*)fnCall, argStart), (char*)fnCall->Env);
        int idx = argStart + 1;
        intervalTimer->unk69 = timerFlags;
        intervalTimer->unk48 = d;
        for (; idx < fnCall->NArgs; ++idx) {
            char* arg = GASFnCall_Arg((char*)fnCall, idx);
            GArrayDataBase_GASValue_ResizeNoConstruct((long long*)&intervalTimer->arguments, (long long)&intervalTimer->arguments, intervalTimer->unk38 + 1);
            GASValue_ctor_0b700((char*)(intervalTimer->arguments + (intervalTimer->unk38 << 5) - 0x20), arg);
        }
        GFxMovieRoot* root = (GFxMovieRoot*)GASEnvironment_GetMovieRoot((char*)fnCall->Env);
        int id = GFxMovieRoot_AddIntervalTimer(root, intervalTimer);
        GASValue* rv2 = fnCall->Result;
        if (rv2->T >= 5) GASValue_DropRefs((unsigned char*)rv2);
        rv2->T = 3;
        *(double*)&rv2->payload = id;
        intervalTimer->unk50 = (unsigned long long)(unsigned int)intervalTimer->unk48 + root->TimeElapsed;
    } else if (intervalTimer) {
        GASIntervalTimer_delete(intervalTimer, 1);
    }
}
