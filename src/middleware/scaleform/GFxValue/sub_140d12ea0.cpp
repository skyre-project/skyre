// name: GASObjectProto::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.716, 10 matched callees agree; declared void GASObjectProto::GlobalCtor(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d12ea0 -- Scaleform GFx AS call helper: when the call frame (a1+0x38 = arg count) has at least one argument, convert the
// first argument to a plain value (number / bool / string, or copy objects 6/7) and store it into the result slot *(a1+8),
// returning right away if that produced a non-undefined value. Otherwise (no usable argument) fall back to creating the
// default result object (a 0x68-byte object when a1+0x10 is empty) and register it as a member through the context's
// vslot 0x50 together with its "this" value, then hand it to the result via sub_140d0d6d0.
#include "types/GRefCountBaseGC_323.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GASGlobalContext.h"

namespace {
// Struct_140d12ea0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d12ea0_unk20 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d12ea0_unk20) == 0x58, "Struct_140d12ea0_unk20 layout");
}

namespace {
// Struct_140d12ea0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d12ea0_unkF0 {
    unsigned char _pad_0[0x288];
    unsigned char constructorName[0x8];  // 288  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d12ea0_unkF0) == 0x290, "Struct_140d12ea0_unkF0 layout");
}

namespace {
// Struct_140d12ea0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d12ea0_s {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d12ea0_s) == 0x14, "Struct_140d12ea0_s layout");
}

namespace {
// Struct_140d12ea0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d12ea0_v7 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    Struct_140d12ea0_unk20* unk20;  // 20
};
static_assert(sizeof(Struct_140d12ea0_v7) == 0x28, "Struct_140d12ea0_v7 layout");
}
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" double GASValue_ToNumber(char* v, void* ctx);  // 140d0e090
extern "C" unsigned char GASValue_ToBool(char* v, void* ctx);  // 140d0dde0
extern "C" void GASValue_ToStringImpl(char* v, long long* out, void* ctx, unsigned n, unsigned char flag);  // 140d0ead0
extern "C" void GASValue_assign(void* dst, void* src);  // 140d0be80
extern "C" void GASValue_dtor(void* v);  // 140d0be30
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void* o);  // 140cf6c80
extern "C" long long GASObject_ctor_10f50(void* mem, void* ctx);  // 140d10f50
extern "C" void GASEnvironment_GetConstructor(void* ctx, void* out, int x);  // 140d27800
extern "C" void* GASValue_ctor_0baa0(void* out, void* src);  // 140d0baa0
extern "C" void GASValue_SetAsObject(void* dst, void* obj);  // 140d0d6d0

struct Val {
    unsigned char type;
    unsigned char pad[7];
    union {
        double d;
        unsigned char b;
        long long p;
    } u;
    unsigned long long pad2[2];
};
struct SPair {
    long long a;
    long long b;
    unsigned char flags;
};

typedef void* (*AllocFn)(void*, int, int);
typedef void (*MemberFn)(void*, void*, void*, void*, void*);

__forceinline static void relRef(long long p) {
    if (p) {
        unsigned c = ((GRefCountBaseGC_323*)p)->RefCount;
        if (c & 0x3ffffff) {
            ((GRefCountBaseGC_323*)p)->RefCount = c - 1;
            GRefCountBaseGC_323_ReleaseInternal((void*)p);
        }
    }
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d12ea0(GASFnCall* fnCall) {
    Val converted, boxed;
    SPair sPair;
    Val value;
    if (fnCall->NArgs >= 1) {
        char* argument = GASFnCall_Arg((char*)fnCall, 0);
        converted.type = 0;
        unsigned char thisInterface = argument[0];
        if ((unsigned char)(thisInterface - 3) <= 1u) {
            boxed.u.d = GASValue_ToNumber(argument, fnCall->Env);
            boxed.type = 3;
            GASValue_assign(&converted, &boxed);
            GASValue_dtor(&boxed);
        } else if (thisInterface == 2) {
            boxed.u.b = GASValue_ToBool(argument, fnCall->Env);
            boxed.type = 2;
            GASValue_assign(&converted, &boxed);
            GASValue_dtor(&boxed);
        } else if (thisInterface == 5) {
            Struct_140d12ea0_s* s;
            GASValue_ToStringImpl(argument, (long long*)&s, fnCall->Env, 0xffffffffu, 0);
            boxed.type = 5;
            boxed.u.p = (long long)s;
            ++s->refCount;
            GASValue_assign(&converted, &boxed);
            GASValue_dtor(&boxed);
            if (--s->refCount == 0)
                GASStringNode_ReleaseNode(s);
        } else if ((unsigned char)(thisInterface - 6) <= 1u) {
            GASValue_assign(&converted, argument);
        } else {
            goto noval;
        }
        if (converted.type && converted.type != 0xa) {
            GASValue_assign(fnCall->Result, &converted);
            GASValue_dtor(&converted);
            return;
        }
    noval:
        GASValue_dtor(&converted);
    }
    {
        long long objectMemory = (long long)fnCall->ThisPtr;
        Struct_140d12ea0_v7* object;
        if (objectMemory) {
            object = (Struct_140d12ea0_v7*)(objectMemory - 0x20);
            if (object)
                object->refCount = (object->refCount + 1) & 0x8fffffffu;
        } else {
            void* heap = *(void**)&fnCall->Env->StringContext_pContext->pHeap;
            void* v9 = (*(AllocFn*)(*(char**)heap + 0x50))(heap, 0x68, 0);
            if (v9)
                object = (Struct_140d12ea0_v7*)GASObject_ctor_10f50(v9, fnCall->Env);
            else
                object = 0;
        }
        GASEnvironment_GetConstructor(fnCall->Env, &sPair, 1);
        GASEnvironment* environment = fnCall->Env;
        value.type = 3;
        void* tmp = GASValue_ctor_0baa0(&boxed, &sPair);
        (void)tmp;
        (*(MemberFn*)(object->unk20)->unk50)(&object->unk20, &environment->StringContext_pContext, ((Struct_140d12ea0_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->constructorName, &boxed, &value);
        GASValue_dtor(&boxed);
        GASValue_SetAsObject(fnCall->Result, object);
        unsigned char flags = sPair.flags;
        if (!(flags & 2)) {
            relRef(sPair.a);
            flags = sPair.flags;
        }
        sPair.a = 0;
        if (!(flags & 1))
            relRef(sPair.b);
        sPair.b = 0;
        relRef((long long)object);
    }
}
