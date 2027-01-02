// name: GASExecutionContext::Function2OpCode  // src: GUESS (confidence: medium) (runs the DefineFunction2 action: as Function1OpCode, with register numbers and flags for the parameters)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d25c80 -- Scaleform GFx AS: execute a DefineFunction2 action record (like sub_140d25c80 but with register-numbered parameters:
// per-param {register byte, NUL-terminated name}, plus the flags byte (obj+0xcb) and u16 (obj+0xc8) read after the name).
// Builds the 0xd0-byte function object (sub_140d15e20, kind 2), fills its param array (obj+0xa0, 16-byte entries
// {register, interned name}), reads the body length (obj+0x9c, also advancing a1+0x24), builds the closure and prototype
// objects and then either declares the function by name through the context member table or pushes it on the value stack.
#include "types/GASStringNode.h"
#include "types/GASGlobalContext.h"
#include "types/GRefCountBaseGC_323.h"
#include "types/GASEnvironment.h"
#include "types/GASAsFunctionObject.h"

namespace {
// Struct_140d25c80_unk10: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d25c80_unk10 {
    unsigned char _pad_0[0x1];
    unsigned char argCountBytes;  // 01  src: GUESS (low)
    unsigned char _pad_2[0x1];
    unsigned char unk03;  // 03
};
}

namespace {
// Struct_140d25c80_unk10_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d25c80_unk10_b {
    unsigned char _pad_0[0x4];
    unsigned short functionFlags;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140d25c80_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d25c80_unk18_el {
    unsigned char argSpec[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140d25c80_v41: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d25c80_v41 {
    unsigned char _pad_0[0x48];
    unsigned char stringContext[0x4B8];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char prototypes[0x8];          // 500  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d25c80_v41) == 0x508, "Struct_140d25c80_v41 layout");
}

namespace {
// Struct_140d25c80_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d25c80_unkF0 {
    unsigned char _pad_0[0x520];
    void* unk520;  // 520
};
static_assert(sizeof(Struct_140d25c80_unkF0) == 0x528, "Struct_140d25c80_unkF0 layout");
}

namespace {
// Struct_140d25c80_unkF0_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d25c80_unkF0_2 {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;  // 4F8
    unsigned char _pad_500[0x20];
    void* unk520;  // 520
};
static_assert(sizeof(Struct_140d25c80_unkF0_2) == 0x528, "Struct_140d25c80_unkF0_2 layout");
}

namespace {
// Struct_140d25c80_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d25c80_v23 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d25c80_v23) == 0x14, "Struct_140d25c80_v23 layout");
}

namespace {
// Struct_140d25c80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d25c80_a1 {
    GASEnvironment* environment;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long pbuf;  // 10  src: GUESS (low)
    unsigned char _pad_18[0xC];
    int codePosition;                          // 24  src: GUESS (medium)
    int actionStart;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0xC];
    void* withStack;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140d25c80_a1) == 0x40, "Struct_140d25c80_a1 layout");
}

namespace {
// Struct_140d25c80_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d25c80_v14 {
    long long items;                    // 00  src: GUESS (medium)
    unsigned long long argCount;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (medium)
    int defaultRegister;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    Struct_140d25c80_v23* defaultName;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140d25c80_v14) == 0x28, "Struct_140d25c80_v14 layout");
}

namespace {
// Struct_140d25c80_v45_unkE8: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d25c80_v45::unkE8; class not known)
struct Struct_140d25c80_v45_unkE8 {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d25c80_v45_unkE8) == 0xA0, "Struct_140d25c80_v45_unkE8 layout");
}

extern "C" GASAsFunctionObject* GASAsFunctionObject_ctor(void* mem, void* ctx, long long actionBuffer, int pc, int x, void* extra, int y);  // 140d15e20
extern "C" long long GASStringManager_CreateStringNode_0a130(void* strMgr, const char* s, unsigned long long);  // 140d0a130
extern "C" long long GASStringManager_CreateStringNode_09c80(void* strMgr, const char* s);  // 140d09c80
extern "C" void GArrayDataBase_GASAsFunctionObject_ArgSpec_Reserve(void* arr, void* arr2, unsigned long long n);  // 140d2d8c0
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void* o);  // 140cf6c80
extern "C" void GASPagedStack_GASValue_32_PushPage(void* top);  // 140cf6b80
extern "C" void GASValue_ctor_0b700(void* dst, void* src);  // 140d0b700
extern "C" void GASValue_dtor(void* v);  // 140d0be30
extern "C" void GASFunctionRefBase_SetLocalFrame(void* pv, long long x, int y);  // 140d17890
extern "C" void* GASValue_ctor_0baa0(void* out, void* src);  // 140d0baa0
extern "C" long long* GHash_int_Get(void* tbl, int* key);  // 140d273e0
extern "C" void GASGlobalContext_ResolveFunctionName(void* ctx, void* x);  // 140d2def0
extern "C" long long GASFunctionProto_ctor(void* mem, void* ctx, long long proto, void* pv, unsigned char flag);  // 140d16250
extern "C" void GASFunctionObject_SetProtoAndCtor(long long a, void* ctx, long long b);  // 140d17950
extern "C" void GASFunctionObject_SetPrototype(long long fn, void* ctx, long long closure);  // 140d17a90

struct SPair {
    long long a;
    long long b;
    unsigned char flags;
};
struct Val {
    unsigned char type;
    unsigned char pad[7];
    long long x;
    long long y;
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

__forceinline static void relPlain(long long p) {
    if (--*(int*)&((GRefCountBaseGC_323*)p)->RefCount == 0)
        GASStringNode_ReleaseNode((void*)p);
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d25c80(Struct_140d25c80_a1* self /* src: GUESS (medium) */, long long actionBuffer /* src: GUESS (medium) */) {
    SPair constructor;
    alignas(8) unsigned char v60_ff[0x20];  // frame_fix: retail frame object hashKey (ctorVal), class 20
    typedef Val v60_ff_t;
    v60_ff_t& ctorVal = *reinterpret_cast<v60_ff_t*>(v60_ff + 0x0);
    int hashKey;
    GASStringNode* stringNode;
    GASEnvironment* ctx = self->environment;
    void* heap = ((Struct_140d25c80_unkF0 *)ctx->StringContext_pContext)->unk520;
    void* asFnMem = (*(AllocFn*)(*(char**)heap + 0x50))(heap, 0xd0, 0);
    GASAsFunctionObject* asFunctionObject;
    if (asFnMem)
        asFunctionObject = GASAsFunctionObject_ctor(asFnMem, self->environment, actionBuffer, self->codePosition, 0, self->withStack, 2);
    else
        asFunctionObject = 0;
    int namePosition = self->actionStart + 3;
    long long v6save = (long long)asFunctionObject;
    stringNode = (GASStringNode*)GASStringManager_CreateStringNode_09c80(((Struct_140d25c80_unkF0_2 *)self->environment->StringContext_pContext)->unk4F8, (const char*)(self->pbuf + namePosition));
    ++stringNode->RefCount;
    long long unk10 = self->pbuf;
    int argumentPosition = namePosition + (int)stringNode->Size;
    int sum = argumentPosition + 6;
    unsigned argumentCount = *(unsigned short*)&((Struct_140d25c80_unk10*)((char*)unk10 + argumentPosition))->argCountBytes;
    hashKey = sum;
    asFunctionObject->LocalRegisterCount = *(unsigned char*)(argumentPosition + 3 + unk10);
    asFunctionObject->Function2Flags = ((Struct_140d25c80_unk10_b*)((char*)self->pbuf + argumentPosition))->functionFlags;
    if (argumentCount != 0) {
        Struct_140d25c80_v14* object = (Struct_140d25c80_v14*)&((unsigned char*)&asFunctionObject->Args)[0];
        unsigned long long remaining = argumentCount;
        do {
            long long pbuf = self->pbuf;
            unsigned long long ln = -1;
            int registerNumber = *(unsigned char*)(sum + pbuf);
            const char* nm = (const char*)(sum + pbuf + 1);
            do
                ++ln;
            while (nm[ln]);
            GASStringNode* argNode = (GASStringNode*)GASStringManager_CreateStringNode_0a130(((Struct_140d25c80_unkF0_2 *)self->environment->StringContext_pContext)->unk4F8, nm, (unsigned)ln);
            ++argNode->RefCount;
            unsigned long long unk08 = object->argCount;
            unsigned long long newArgCount = (unsigned long long)asFunctionObject->unkA8 + 1;
            if (newArgCount >= unk08) {
                if (newArgCount >= object->capacity)
                    GArrayDataBase_GASAsFunctionObject_ArgSpec_Reserve(object, object, newArgCount + (newArgCount >> 2));
            } else {
                unsigned long long releasedCount = unk08 - newArgCount;
                if (unk08 != newArgCount) {
                    long long releasedSlot = object->items + 0x10 * unk08 - 8;
                    do {
                        relPlain(*(long long*)releasedSlot);
                        releasedSlot -= 0x10;
                        --releasedCount;
                    } while (releasedCount);
                }
                if (newArgCount < (object->capacity >> 1))
                    GArrayDataBase_GASAsFunctionObject_ArgSpec_Reserve(object, object, newArgCount);
                asFunctionObject = (GASAsFunctionObject*)v6save;
            }
            object->argCount = newArgCount;
            if (newArgCount > unk08) {
                int* cursor = (int*)&((Struct_140d25c80_unk18_el*)object->items)[unk08];
                unsigned long long addedCount = newArgCount - unk08;
                do {
                    *cursor = object->defaultRegister;
                    cursor += 4;
                    Struct_140d25c80_v23* unk20 = object->defaultName;
                    *(long long*)(cursor - 2) = (long long)unk20;
                    ++unk20->refCount;
                    --addedCount;
                } while (addedCount);
                newArgCount = object->argCount;
            }
            long long argumentEnd = object->items + 0x10 * newArgCount;
            *(int*)(argumentEnd - 0x10) = registerNumber;
            ++argNode->RefCount;
            relPlain(*(long long*)(argumentEnd - 8));
            *(long long*)(argumentEnd - 8) = (long long)argNode;
            sum += (int)argNode->Size + 2;
            bool z = (--argNode->RefCount) == 0;
            hashKey = sum;
            if (z) {
                GASStringNode_ReleaseNode(argNode);
                sum = hashKey;
            }
            --remaining;
        } while (remaining);
        unk10 = self->pbuf;
    }
    unsigned unk9C = *(unsigned short*)(sum + unk10);
    asFunctionObject->Length = unk9C;
    *(unsigned int*)&self->codePosition += unk9C;
    constructor.flags = 0;
    constructor.a = (long long)asFunctionObject;
    asFunctionObject->RefCount = (asFunctionObject->RefCount + 1) & 0x8fffffffu;
    GASEnvironment* environment = self->environment;
    constructor.b = 0;
    long long localFrameCount = environment->LocalFrames_Size;
    if (localFrameCount) {
        long long localFrame = *(long long*)((long long)(*(int64_t*)&environment->LocalFrames) + 8 * localFrameCount - 8);
        if (localFrame)
            GASFunctionRefBase_SetLocalFrame(&constructor, localFrame, 0);
    }
    GASValue_ctor_0baa0(&ctorVal, &constructor);
    if (stringNode->Size) {
        GASEnvironment* c2 = self->environment;
        void* unk98 = &((Struct_140d25c80_v45_unkE8 *)c2->Target)->unk98;
        unsigned char fl = 0;
        hashKey = 0;
        (*(MemberFn*)(*(char**)unk98 + 0x50))(unk98, (void **)&c2->StringContext_pContext, &stringNode, &ctorVal, &fl);
    }
    void* heap2 = ((Struct_140d25c80_unkF0_2 *)self->environment->StringContext_pContext)->unk520;
    void* protoMemory = (*(AllocFn*)(*(char**)heap2 + 0x50))(heap2, 0xa8, 0);
    long long pprototype;
    if (protoMemory) {
        GASEnvironment* unk00 = self->environment;
        hashKey = 1;
        GASGlobalContext* unkF0 = unk00->StringContext_pContext;
        long long* hash = GHash_int_Get(&unkF0->Prototypes, &hashKey);
        long long prototype;
        if (hash) {
            prototype = *hash;
        } else {
            GASGlobalContext_ResolveFunctionName(unkF0, &unkF0->Builtins[8]);
            hash = GHash_int_Get(&unkF0->Prototypes, &hashKey);
            unk00 = self->environment;
            prototype = 0;
            if (hash)
                prototype = *hash;
        }
        pprototype = GASFunctionProto_ctor(protoMemory, &unk00->StringContext_pContext, prototype, &constructor, 0);
    } else {
        pprototype = 0;
    }
    GASEnvironment* envRef = self->environment;
    hashKey = 7;
    Struct_140d25c80_v41* globalContext = (Struct_140d25c80_v41 *)envRef->StringContext_pContext;
    long long* prototypePtr = GHash_int_Get(&globalContext->prototypes, &hashKey);
    if (!prototypePtr) {
        GASGlobalContext_ResolveFunctionName(globalContext, &globalContext->stringContext);
        prototypePtr = GHash_int_Get(&globalContext->prototypes, &hashKey);
        envRef = self->environment;
    }
    long long protoPtr = prototypePtr ? *prototypePtr : 0;
    GASFunctionObject_SetProtoAndCtor(constructor.a, &envRef->StringContext_pContext, protoPtr);
    long long functionObject = v6save;
    GASFunctionObject_SetPrototype(v6save, &self->environment->StringContext_pContext, pprototype);
    if (!stringNode->Size) {
        GASEnvironment* unk00 = self->environment;
        *(long long*)&unk00->Stack += 0x20;
        unsigned long long stackSlot = (unsigned long long)(*(void**)&unk00->Stack);
        if (stackSlot >= (unsigned long long)(*(void**)&unk00->Stack_pPageEnd)) {
            GASPagedStack_GASValue_32_PushPage(&unk00->Stack);
            stackSlot = (unsigned long long)(*(void**)&unk00->Stack);
        }
        GASValue_ctor_0b700((void*)stackSlot, &ctorVal);
    }
    relRef(pprototype);
    GASValue_dtor(&ctorVal);
    unsigned char flags = constructor.flags;
    if (!(flags & 2)) {
        relRef(constructor.a);
        flags = constructor.flags;
    }
    constructor.a = 0;
    if (!(flags & 1))
        relRef(constructor.b);
    constructor.b = 0;
    relPlain((long long)stringNode);
    relRef(functionObject);
}
