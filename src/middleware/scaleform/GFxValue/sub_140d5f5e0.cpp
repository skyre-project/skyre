// name: GFx_FindClassAndInitializeClassInstance  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.627, 6 matched callees agree; declared void GFx_FindClassAndInitializeClassInstance(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d5f5e0 -- Scaleform GFx AS native (movie "loadMovie"/"attachMovie"-style target lookup): resolve the path string in arg0
// to a display object (sub_140d24c60). When found, raise two events on the owner object (a1+0x10, via sub_140d14810 ->
// vslot 0xa8 -> sub_140d46df0): a kind-2 event, then a kind-3 event carrying the resolved handle pair; when not found only
// a kind-2 event is raised. Each event is a 0x70-byte stack record that is submitted and then destroyed (sub_140d5aad0).
#include "types/GASEnvironment.h"
#include "types/GASGlobalContext.h"
#include "types/Struct_140d57e90.h"
#include "types/GASFnCall.h"
#include "types/GFxASCharacter.h"

namespace {
// Struct_140d5f5e0_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5f5e0_v16 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5f5e0_v16) == 0x14, "Struct_140d5f5e0_v16 layout");
}

namespace {
// Struct_140d5f5e0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5f5e0_v18 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5f5e0_v18) == 0x14, "Struct_140d5f5e0_v18 layout");
}

namespace {
// Struct_140d5f5e0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5f5e0_v5 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int length;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5f5e0_v5) == 0x1C, "Struct_140d5f5e0_v5 layout");
}

// GFxASCharacter in sub_140d5f5e0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GASValue_ToStringImpl(char* v, long long* out, char* ctx, unsigned n, unsigned char flag);  // 140d0ead0
extern "C" unsigned char GASGlobalContext_FindRegisteredClass(char* ctxf0, char* ctx, long long* str, void* pair);  // 140d24c60
extern "C" char* GASObjectInterface_ToSprite_14810(long long owner);  // 140d14810
extern "C" void GFxASCharacter_SetProtoToPrototypeOf(char* o, long long x);  // 140d38650
extern "C" void GFxMovieRoot_ActionEntry_Execute(void* ev, void* r);  // 140d46df0
extern "C" void GFxMovieRoot_ActionEntry_dtor(void* ev);  // 140d5aad0
extern "C" void GASFunctionRefBase_Assign(void* dst, void* pair);  // 140d16820
extern "C" void GRefCountNTSImpl_Release(void* o);  // 140cf3270
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void* o);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0

struct Ev {
    long long q0;
    int type;
    int pad8;
    char* A;
    char* B;
    long long F;
    unsigned C;
    unsigned short w;
    unsigned short p2;
    long long r30[2];
    unsigned char b40;
    unsigned char p3[7];
    long long r48;
    long long r50[2];
    long long q60;
    int d68;
    int pad6c;
};

struct SPair {
    long long a;
    Struct_140d5f5e0_v18* b;
    unsigned char flags;
};

typedef void* (*GetFn)(char*);

__forceinline static void evInit(Ev& e, int type) {
    e.q0 = 0;
    e.type = type;
    e.A = 0;
    e.B = 0;
    e.F = 0;
    e.C = 0xff000000;
    e.w = 0;
    e.r30[0] = e.r30[1] = 0;
    e.b40 = 0;
    e.r50[0] = e.r50[1] = 0;
    e.q60 = 0;
    e.d68 = 0;
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d5f5e0(GASFnCall* fnCall) {
    GASEnvironment* environment = fnCall->Env;
    char* thisInterface = (char*)(GASGlobalContext*)environment->StringContext_pContext;
    SPair pctorFunction;
    pctorFunction.flags = 0;
    pctorFunction.a = 0;
    pctorFunction.b = 0;
    long long className;
    char* classArgument = GASFnCall_Arg((char*)fnCall, 0);
    GASValue_ToStringImpl(classArgument, &className, (char*)environment, 0xffffffffu, 0);
    Struct_140d5f5e0_v5* object = (Struct_140d5f5e0_v5*)className;
    if (object->length) {
        unsigned char registeredClass = GASGlobalContext_FindRegisteredClass(thisInterface, (char*)&fnCall->Env->StringContext_pContext, &className, &pctorFunction);
        long long thisPtr = (long long)fnCall->ThisPtr;
        GFxASCharacter* targetSprite;
        if (registeredClass) {
            targetSprite = (GFxASCharacter*)GASObjectInterface_ToSprite_14810(thisPtr);
            if (targetSprite)
                ++targetSprite->RefCount;
            long long psrcObj = pctorFunction.a ? pctorFunction.a + 0x20 : 0;
            GFxASCharacter_SetProtoToPrototypeOf((char*)targetSprite, psrcObj);
            Ev e1;
            evInit(e1, 2);
            e1.F = 0x40000;
            if (targetSprite)
                ++targetSprite->RefCount;
            e1.A = (char*)targetSprite;
            void* r1 = (*(GetFn*)(*(char**)targetSprite + 0xa8))((char*)targetSprite);
            GFxMovieRoot_ActionEntry_Execute(&e1, r1);
            GFxMovieRoot_ActionEntry_dtor(&e1);
            Ev e2;
            evInit(e2, 3);
            ++targetSprite->RefCount;
            if (e2.A)
                GRefCountNTSImpl_Release(e2.A);
            char* oldB = e2.B;
            e2.A = (char*)targetSprite;
            if (oldB)
                GRefCountNTSImpl_Release(oldB);
            GASFunctionRefBase_Assign(e2.r30, &pctorFunction);
            e2.d68 = 0;
            void* r2 = (*(GetFn*)(*(char**)targetSprite + 0xa8))((char*)targetSprite);
            GFxMovieRoot_ActionEntry_Execute(&e2, r2);
            GFxMovieRoot_ActionEntry_dtor(&e2);
        } else {
            targetSprite = (GFxASCharacter*)GASObjectInterface_ToSprite_14810(thisPtr);
            if (targetSprite)
                ++targetSprite->RefCount;  // swapfixA: retail AddRefs here too (balanced by the trailing sub_140cf3270(targetSprite))
            Ev e3;
            evInit(e3, 2);
            e3.F = 0x40000;
            if (targetSprite) {
                ++targetSprite->RefCount;
                if (e3.A)
                    GRefCountNTSImpl_Release(e3.A);
            }
            char* oldB = e3.B;
            e3.A = (char*)targetSprite;
            if (oldB)
                GRefCountNTSImpl_Release(oldB);
            e3.d68 = 0;
            void* r3 = (*(GetFn*)(*(char**)targetSprite + 0xa8))((char*)targetSprite);
            GFxMovieRoot_ActionEntry_Execute(&e3, r3);
            GFxMovieRoot_ActionEntry_dtor(&e3);
        }
        GRefCountNTSImpl_Release(targetSprite);
        object = (Struct_140d5f5e0_v5*)className;
    }
    if (--object->refCount == 0)
        GASStringNode_ReleaseNode(object);
    unsigned char flags = pctorFunction.flags;
    if (!(flags & 2)) {
        Struct_140d5f5e0_v16* constructorRef = (Struct_140d5f5e0_v16*)pctorFunction.a;
        if (constructorRef) {
            unsigned unk10 = constructorRef->refCount;
            if (unk10 & 0x3ffffff) {
                constructorRef->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal(constructorRef);
                flags = pctorFunction.flags;
            }
        }
    }
    pctorFunction.a = 0;
    if (!(flags & 1)) {
        Struct_140d5f5e0_v18* v18 = pctorFunction.b;
        if (v18) {
            unsigned c = v18->refCount;
            if (c & 0x3ffffff) {
                v18->refCount = c - 1;
                GRefCountBaseGC_323_ReleaseInternal(v18);
            }
        }
    }
}
