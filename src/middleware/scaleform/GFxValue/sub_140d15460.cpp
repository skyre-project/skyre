// name: GASFunctionProto::Call  // src: GUESS (confidence: medium) (ActionScript call: calls this function with the given object and the other arguments)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d15460: invoke a function/method object (a1+0x18 handler, else a1+0x10 object's vfunc 0x50) with the
// argument stack of a1+0x30 and a "params" block (vtbl_141a23588), store the result Value into *(a1+8), then
// pop the pushed args and drop the refs taken on the way.
#include "types/GASValue.h"
#include "types/GFxASCharacter.h"
#include "types/Struct_140d0f0b0.h"
#include "types/GFxValueSlot.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140d15460_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d15460_unk00 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d15460_unk00) == 0x58, "Struct_140d15460_unk00 layout");
}

namespace {
// Struct_140d15460_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d15460_v21 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d15460_v21) == 0x14, "Struct_140d15460_v21 layout");
}

namespace {
// Struct_140d15460_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d15460_v23 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d15460_v23) == 0x14, "Struct_140d15460_v23 layout");
}

namespace {
// Struct_140d15460_v32: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d15460_v32 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d15460_v32) == 0x14, "Struct_140d15460_v32 layout");
}

namespace {
// Struct_140d15460_v34: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d15460_v34 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d15460_v34) == 0x14, "Struct_140d15460_v34 layout");
}

namespace {
// Struct_140d15460_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d15460_v2 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d15460_v2) == 0x18, "Struct_140d15460_v2 layout");
}

namespace {
// Struct_140d15460_v26: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d15460_v26 {
    Struct_140d15460_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int refCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d15460_v26) == 0x18, "Struct_140d15460_v26 layout");
}
extern "C" char vtbl_141a23588[];
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" GFxASCharacter* GASObjectInterface_ToASCharacter_14730(void* self);  // 140d14730
extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" long long GASFnCall_Arg(void* self, int idx);  // 140d0c7f0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GASValue_ToObjectInterface(char* v, long long ctx);  // 140d0e5f0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

namespace {
struct Params {
    void* vt;
    void* ret;
    void* thisv;
    void* own0;
    void* own1;
    char flags;
    void* stack;
    int nargs;
    int argcount;
};
struct Val24 {
    unsigned char b[24];
};

void initParams(Params& p, void* ret, void* thisv, void* stack, int nargs, int argc) {
    p.vt = vtbl_141a23588;
    p.ret = ret;
    p.thisv = thisv;
    p.own0 = 0;
    p.own1 = 0;
    p.flags = 0;
    p.stack = stack;
    p.nargs = nargs;
    p.argcount = argc;
}

inline void releaseRef(char* o) {
    unsigned rc = *(unsigned*)(o + 0x10);
    if ((rc & 0x3ffffff) != 0) {
        *(unsigned*)(o + 0x10) = rc - 1;
        GRefCountBaseGC_323_ReleaseInternal(o);
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d15460(GASFnCall* fnCall) {
    GASValue* result = fnCall->Result;
    Struct_140d15460_v2* object = 0;
    int count = 0;
    long long interfaceRef = 0;
    GFxValueSlot* valueSlot = 0;
    Val24 value;
    GASValue_DropRefs((unsigned char*)result);
    result->T = 0;
    if (fnCall->NArgs >= 1) {
        long long firstSlot = GASFnCall_Arg(fnCall, 0);
        long long thisInterface = GASValue_ToObjectInterface((char*)firstSlot, (long long)fnCall->Env);
        interfaceRef = thisInterface;
        char* environment = (char*)thisInterface;
        if (thisInterface) {
            unsigned r = (*(unsigned (**)(char*))(*(char**)thisInterface + 0x10))(environment);
            if (r - 2 > 3) {
                object = (Struct_140d15460_v2*)(environment - 0x20);
                if (object)
                    object->refCount = (object->refCount + 1) & 0x8fffffff;
            } else {
                valueSlot = (GFxValueSlot*)GASObjectInterface_ToASCharacter_14730(environment);
                if (valueSlot)
                    ++valueSlot->valueType;
            }
        }
    }
    int nArgs = fnCall->NArgs;
    if (nArgs >= 2) {
        count = nArgs - 1;
        int innerIndex = nArgs - 1;
        do {
            long long argSlot = GASFnCall_Arg(fnCall, innerIndex);
            Struct_140d0f0b0* environment = (Struct_140d0f0b0*)fnCall->Env;
            *(unsigned long long*)&environment->stackTop += 0x20;
            unsigned long long unk10 = environment->stackTop;
            if (unk10 >= environment->unk20) {
                GASPagedStack_GASValue_32_PushPage(&environment->stackTop);
                unk10 = environment->stackTop;
            }
            GASValue_ctor_0b700((char*)unk10, (char*)argSlot);
            --innerIndex;
        } while (innerIndex >= 1);
    }
    char* thisFunctionRef_Function = (char*)fnCall->ThisFunctionRef_Function;
    value.b[0] = 0;
    if (thisFunctionRef_Function) {
        Struct_140d0f0b0* environment = (Struct_140d0f0b0*)fnCall->Env;
        int firstArgument = ((long long)((long long)environment->stackTop - (long long)environment->unk18) >> 5) +
                            0x20 * environment->unk38 - 0x20;
        Params p;
        initParams(p, &value, (void*)interfaceRef, environment, count, firstArgument);
        (*(void (**)(char*, Params*, long long, long long))(*(char**)thisFunctionRef_Function + 0x50))(
            thisFunctionRef_Function, &p, (long long)fnCall->ThisFunctionRef_LocalFrame, 0);
        char flags = p.flags;
        p.vt = vtbl_141a23588;
        if ((flags & 2) == 0) {
            Struct_140d15460_v21* own0 = (Struct_140d15460_v21*)p.own0;
            if (own0) {
                unsigned unk10 = own0->refCount;
                if ((unk10 & 0x3ffffff) != 0) {
                    own0->refCount = unk10 - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)own0);
                    flags = p.flags;
                }
            }
        }
        p.own0 = 0;
        if ((flags & 1) == 0) {
            Struct_140d15460_v23* own1 = (Struct_140d15460_v23*)p.own1;
            if (own1) {
                unsigned unk10 = own1->refCount;
                if ((unk10 & 0x3ffffff) != 0) {
                    own1->refCount = unk10 - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)own1);
                }
            }
        }
    } else {
        long long thisValue = (long long)fnCall->ThisPtr;
        Struct_140d15460_v26* calledFunction = (Struct_140d15460_v26*)(thisValue - 0x20);
        if (!thisValue)
            calledFunction = 0;
        if (calledFunction)
            calledFunction->refCount = (calledFunction->refCount + 1) & 0x8fffffff;
        Struct_140d0f0b0* environment = (Struct_140d0f0b0*)fnCall->Env;
        int nextArgument = ((long long)((long long)environment->stackTop - (long long)environment->unk18) >> 5) +
                           0x20 * environment->unk38 - 0x20;
        Params p;
        initParams(p, &value, (void*)interfaceRef, environment, count, nextArgument);
        (*(void (**)(char*, Params*, long long, long long))(calledFunction->vtbl)->unk50)((char*)calledFunction, &p, 0, 0);
        char flags = p.flags;
        p.vt = vtbl_141a23588;
        if ((flags & 2) == 0) {
            Struct_140d15460_v32* own0 = (Struct_140d15460_v32*)p.own0;
            if (own0) {
                unsigned unk10 = own0->refCount;
                if ((unk10 & 0x3ffffff) != 0) {
                    own0->refCount = unk10 - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)own0);
                    flags = p.flags;
                }
            }
        }
        p.own0 = 0;
        if ((flags & 1) == 0) {
            Struct_140d15460_v34* own1 = (Struct_140d15460_v34*)p.own1;
            if (own1) {
                unsigned unk10 = own1->refCount;
                if ((unk10 & 0x3ffffff) != 0) {
                    own1->refCount = unk10 - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)own1);
                }
            }
        }
        unsigned refCount = calledFunction->refCount;
        if ((refCount & 0x3ffffff) != 0) {
            calledFunction->refCount = refCount - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)calledFunction);
        }
    }
    if (count > 0) {
        GASEnvironment* environment = fnCall->Env;
        do {
            GASValue_dtor((char*)(*(void**)&environment->Stack));
            *(long long*)&environment->Stack -= 0x20;
            if ((unsigned long long)(*(void**)&environment->Stack) < (unsigned long long)environment->Stack_pPageStart)
                GASPagedStack_GASValue_32_PopPage((long long*)&environment->Stack);
            --count;
        } while (count);
    }
    GASValue_assign((unsigned char*)fnCall->Result, value.b);
    GASValue_dtor((char*)value.b);
    if (valueSlot)
        GRefCountNTSImpl_Release(valueSlot);
    if (object) {
        unsigned unk10 = object->refCount;
        if ((unk10 & 0x3ffffff) != 0) {
            object->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)object);
        }
    }
}
