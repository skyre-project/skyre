// name: GASExecutionContext::Function1OpCode  // src: GUESS (confidence: medium) (runs the DefineFunction action: makes a function object with parameters and body and stores or pushes it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d25770 -- Scaleform GFx AS: execute a DefineFunction2-style action record from the action buffer a1 (cursor at
// a1+0x28; a2 = function name/env): creates the 0xd0-byte function object (sub_140d15e20), reads the name and the
// (name, register) parameter table into its param array at obj+0xa0 (16-byte entries), the body length (obj+0x9c, also
// advancing a1+0x24), builds the closure object (sub_140d16250, prototype looked up in the context's int-keyed table
// at ctx+0x500: key 1, 7), wires prototype/constructor and either declares the function by name through the context's
// member table or pushes it onto the context value stack (when anonymous).
#include "types/GRefCountBaseGC_323.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140d25770_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d25770_unk10 {
    unsigned char _pad_0[0x1];
    unsigned char argCountBytes;  // 01  src: GUESS (low)
};
}

namespace {
// Struct_140d25770_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d25770_unk18_el {
    unsigned char argSpec[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140d25770_v36: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASGlobalContext, field names from there)
struct Struct_140d25770_v36 {
    unsigned char _pad_0[0x18];
    unsigned char stringContext[0x4E8];         // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char Prototypes[0x8];          // 500  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d25770_v36) == 0x508, "Struct_140d25770_v36 layout");
}

namespace {
// Struct_140d25770_v41: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d25770_v41 {
    unsigned char _pad_0[0x48];
    unsigned char stringContext[0x4B8];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char prototypes[0x8];          // 500  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d25770_v41) == 0x508, "Struct_140d25770_v41 layout");
}

namespace {
// Struct_140d25770_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d25770_unkF0 {
    unsigned char _pad_0[0x520];
    void* unk520;  // 520
};
static_assert(sizeof(Struct_140d25770_unkF0) == 0x528, "Struct_140d25770_unkF0 layout");
}

namespace {
// Struct_140d25770_unkF0_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d25770_unkF0_2 {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;  // 4F8
    unsigned char _pad_500[0x20];
    void* unk520;  // 520
};
static_assert(sizeof(Struct_140d25770_unkF0_2) == 0x528, "Struct_140d25770_unkF0_2 layout");
}

namespace {
// Struct_140d25770_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d25770_v23 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d25770_v23) == 0x14, "Struct_140d25770_v23 layout");
}

namespace {
// Struct_140d25770_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d25770_ctx {
    unsigned char _pad_0[0xF0];
    Struct_140d25770_unkF0* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d25770_ctx) == 0xF8, "Struct_140d25770_ctx layout");
}

namespace {
// Struct_140d25770_v35: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d25770_v35 {
    unsigned char _pad_0[0xF0];
    Struct_140d25770_v36* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d25770_v35) == 0xF8, "Struct_140d25770_v35 layout");
}

namespace {
// Struct_140d25770_v40: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d25770_v40 {
    unsigned char _pad_0[0xF0];
    Struct_140d25770_v41* globalContext;  // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d25770_v40) == 0xF8, "Struct_140d25770_v40 layout");
}

namespace {
// Struct_140d25770_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d25770_v6 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x88];
    unsigned int codeLength;                 // 9C  src: GUESS (medium)
    unsigned char args[0x8];           // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long argCount;           // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d25770_v6) == 0xB0, "Struct_140d25770_v6 layout");
}

namespace {
// Struct_140d25770_a1_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d25770_a1::unk00; class not known)
struct Struct_140d25770_a1_unk00 {
    unsigned char _pad_0[0xF0];
    Struct_140d25770_unkF0_2* unkF0;  // F0
};
static_assert(sizeof(Struct_140d25770_a1_unk00) == 0xF8, "Struct_140d25770_a1_unk00 layout");
}

namespace {
// Struct_140d25770_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d25770_a1 {
    Struct_140d25770_a1_unk00* environment;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long codeBuffer;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0xC];
    int codePosition;                          // 24  src: GUESS (medium)
    int actionStart;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0xC];
    void* withStack;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140d25770_a1) == 0x40, "Struct_140d25770_a1 layout");
}

namespace {
// Struct_140d25770_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d25770_v14 {
    long long items;                    // 00  src: GUESS (medium)
    unsigned long long argCount;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (medium)
    int defaultRegister;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    Struct_140d25770_v23* defaultName;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140d25770_v14) == 0x28, "Struct_140d25770_v14 layout");
}

namespace {
// Struct_140d25770_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d25770_v15 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d25770_v15) == 0x20, "Struct_140d25770_v15 layout");
}

namespace {
// Struct_140d25770_v45_unkE8: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d25770_v45::unkE8; class not known)
struct Struct_140d25770_v45_unkE8 {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d25770_v45_unkE8) == 0xA0, "Struct_140d25770_v45_unkE8 layout");
}

namespace {
// Struct_140d25770_v45: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d25770_v45 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned long long unk20;  // 20
    unsigned char _pad_28[0xC0];
    Struct_140d25770_v45_unkE8* target;  // E8  src: GUESS (medium)
    void* globalContext;                        // F0  src: GUESS (medium)
    unsigned char _pad_F8[0x90];
    long long unk188;                   // 188
    long long unk190;                   // 190
};
static_assert(sizeof(Struct_140d25770_v45) == 0x198, "Struct_140d25770_v45 layout");
}

namespace {
// Struct_140d25770_v62: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d25770_v62 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d25770_v62) == 0x20, "Struct_140d25770_v62 layout");
}
extern "C" long long GASAsFunctionObject_ctor(void* mem, void* ctx, long long actionBuffer, int pc, int x, void* extra, int y);  // 140d15e20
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
extern "C" void sub_140d25770(Struct_140d25770_a1* self /* src: GUESS (medium) */, long long actionBuffer /* src: GUESS (medium) */) {
    SPair constructor;
    alignas(8) unsigned char v60_ff[0x20];  // frame_fix: retail frame object ctorVal (ctorVal), class 20
    typedef Val v60_ff_t;
    v60_ff_t& ctorVal = *reinterpret_cast<v60_ff_t*>(v60_ff + 0x0);
    int hashKey;
    Struct_140d25770_v62* stringNode;
    Struct_140d25770_ctx* ctx = (Struct_140d25770_ctx*)self->environment;
    void* heap = ctx->globalContext->unk520;
    void* asFnMem = (*(AllocFn*)(*(char**)heap + 0x50))(heap, 0xd0, 0);
    Struct_140d25770_v6* asFunctionObject;
    if (asFnMem)
        asFunctionObject = (Struct_140d25770_v6*)GASAsFunctionObject_ctor(asFnMem, self->environment, actionBuffer, self->codePosition, 0, self->withStack, 1);
    else
        asFunctionObject = 0;
    int namePosition = self->actionStart + 3;
    long long savedAsFunctionObject = (long long)asFunctionObject;
    stringNode = (Struct_140d25770_v62*)GASStringManager_CreateStringNode_09c80(self->environment->unkF0->unk4F8, (const char*)(self->codeBuffer + namePosition));
    ++stringNode->refCount;
    long long unk10 = self->codeBuffer;
    int argumentPosition = namePosition + stringNode->length;
    unsigned argumentCount = *(unsigned short*)&((Struct_140d25770_unk10*)((char*)unk10 + argumentPosition))->argCountBytes;
    int copy = argumentPosition + 3;
    hashKey = copy;
    if (argumentCount != 0) {
        Struct_140d25770_v14* unkA0 = (Struct_140d25770_v14*)&asFunctionObject->args;
        unsigned long long remaining = argumentCount;
        do {
            Struct_140d25770_v15* object = (Struct_140d25770_v15*)GASStringManager_CreateStringNode_09c80(self->environment->unkF0->unk4F8, (const char*)(self->codeBuffer + copy));
            ++object->refCount;
            unsigned long long unk08 = unkA0->argCount;
            unsigned long long newArgCount = asFunctionObject->argCount + 1;
            if (newArgCount >= unk08) {
                if (newArgCount >= unkA0->capacity)
                    GArrayDataBase_GASAsFunctionObject_ArgSpec_Reserve(unkA0, unkA0, newArgCount + (newArgCount >> 2));
            } else {
                unsigned long long releasedCount = unk08 - newArgCount;
                if (unk08 != newArgCount) {
                    long long releasedSlot = unkA0->items + 0x10 * unk08 - 8;
                    do {
                        relPlain(*(long long*)releasedSlot);
                        releasedSlot -= 0x10;
                        --releasedCount;
                    } while (releasedCount);
                }
                if (newArgCount < (unkA0->capacity >> 1))
                    GArrayDataBase_GASAsFunctionObject_ArgSpec_Reserve(unkA0, unkA0, newArgCount);
                asFunctionObject = (Struct_140d25770_v6*)savedAsFunctionObject;
            }
            unkA0->argCount = newArgCount;
            if (newArgCount > unk08) {
                int* cursor = (int*)&((Struct_140d25770_unk18_el*)unkA0->items)[unk08];
                unsigned long long addedCount = newArgCount - unk08;
                do {
                    *cursor = unkA0->defaultRegister;
                    cursor += 4;
                    Struct_140d25770_v23* unk20 = unkA0->defaultName;
                    *(long long*)(cursor - 2) = (long long)unk20;
                    ++unk20->refCount;
                    --addedCount;
                } while (addedCount);
                newArgCount = unkA0->argCount;
            }
            long long argumentEnd = unkA0->items + 0x10 * newArgCount;
            *(int*)(argumentEnd - 0x10) = 0;
            ++object->refCount;
            relPlain(*(long long*)(argumentEnd - 8));
            int textPosition = hashKey + 1;
            *(long long*)(argumentEnd - 8) = (long long)object;
            copy = object->length + textPosition;
            bool z = (--object->refCount) == 0;
            hashKey = copy;
            if (z) {
                GASStringNode_ReleaseNode(object);
                copy = hashKey;
            }
            --remaining;
        } while (remaining);
        unk10 = self->codeBuffer;
    }
    unsigned unk9C = *(unsigned short*)(copy + unk10);
    asFunctionObject->codeLength = unk9C;
    *(unsigned int*)&self->codePosition += unk9C;
    constructor.flags = 0;
    constructor.a = (long long)asFunctionObject;
    asFunctionObject->refCount = (asFunctionObject->refCount + 1) & 0x8fffffffu;
    GASEnvironment* environment = (GASEnvironment*)self->environment;
    constructor.b = 0;
    long long localFrameCount = environment->LocalFrames_Size;
    if (localFrameCount) {
        long long localFrame = *(long long*)((long long)(*(int64_t*)&environment->LocalFrames) + 8 * localFrameCount - 8);
        if (localFrame)
            GASFunctionRefBase_SetLocalFrame(&constructor, localFrame, 0);
    }
    GASValue_ctor_0baa0(&ctorVal, &constructor);
    if (stringNode->length) {
        Struct_140d25770_v45* c2 = (Struct_140d25770_v45*)self->environment;
        void* unk98 = &c2->target->unk98;
        unsigned char fl = 0;
        hashKey = 0;
        (*(MemberFn*)(*(char**)unk98 + 0x50))(unk98, &c2->globalContext, &stringNode, &ctorVal, &fl);
    }
    void* heap2 = self->environment->unkF0->unk520;
    void* protoMemory = (*(AllocFn*)(*(char**)heap2 + 0x50))(heap2, 0xa8, 0);
    long long pprototype;
    if (protoMemory) {
        Struct_140d25770_v35* unk00 = (Struct_140d25770_v35*)self->environment;
        hashKey = 1;
        Struct_140d25770_v36* unkF0 = unk00->globalContext;
        long long* hash = GHash_int_Get(&unkF0->Prototypes, &hashKey);
        long long prototype;
        if (hash) {
            prototype = *hash;
        } else {
            GASGlobalContext_ResolveFunctionName(unkF0, &unkF0->stringContext);
            hash = GHash_int_Get(&unkF0->Prototypes, &hashKey);
            unk00 = (Struct_140d25770_v35*)self->environment;
            prototype = 0;
            if (hash)
                prototype = *hash;
        }
        pprototype = GASFunctionProto_ctor(protoMemory, &unk00->globalContext, prototype, &constructor, 0);
    } else {
        pprototype = 0;
    }
    Struct_140d25770_v40* envRef = (Struct_140d25770_v40*)self->environment;
    hashKey = 7;
    Struct_140d25770_v41* globalContext = envRef->globalContext;
    long long* prototypePtr = GHash_int_Get(&globalContext->prototypes, &hashKey);
    if (!prototypePtr) {
        GASGlobalContext_ResolveFunctionName(globalContext, &globalContext->stringContext);
        prototypePtr = GHash_int_Get(&globalContext->prototypes, &hashKey);
        envRef = (Struct_140d25770_v40*)self->environment;
    }
    long long protoPtr = prototypePtr ? *prototypePtr : 0;
    GASFunctionObject_SetProtoAndCtor(constructor.a, &envRef->globalContext, protoPtr);
    long long functionObject = savedAsFunctionObject;
    GASFunctionObject_SetPrototype(savedAsFunctionObject, &self->environment->unkF0, pprototype);
    if (!stringNode->length) {
        GASEnvironment* unk00 = (GASEnvironment*)self->environment;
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
