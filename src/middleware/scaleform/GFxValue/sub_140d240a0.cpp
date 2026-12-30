// name: GASExecutionContext::ExtendsOpCode  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.735, 13 matched callees agree; declared void GASExecutionContext::ExtendsOpCode(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d240a0: Scaleform GFx ActionScript interpreter helper (extends-style op). Takes the two values on
// top of the interpreter value stack (ctx = *a1; stack top at +0x10, base +0x18, spare slot +0x28), resolves
// them to objects, and when the first one's "prototype"-style member holds a function creates a 0xA8-byte
// function object wrapping it and stores it as the second object's member; then pops both stack entries.
#include "types/GRefCountBaseGC_323.h"
#include "types/GASExecutionContext.h"

namespace {
// Struct_140d240a0_unk00_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d240a0_unk00_b {
    unsigned char _pad_0[0xF0];
    long long globalContext;  // F0  src: GUESS (medium)
};
}

namespace {
// Struct_140d240a0_unk00: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140d240a0_unk00 {
    unsigned char _pad_0[0x10];
    long long stackTop;                    // 10  src: GUESS (medium)
    unsigned long long pageStart;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    long long previousPageTop;  // 28  src: GUESS (low)
    unsigned char _pad_30[0xC0];
    long long unkF0;  // F0
};
}

namespace {
// Struct_140d240a0_xF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d240a0_xF0 {
    unsigned char _pad_0[0x520];
    long long heap;  // 520  src: GUESS (medium)
};
}

namespace {
// Struct_140d240a0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d240a0_p {
    unsigned char _pad_0[0x20];
    long long objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d240a0_p) == 0x28, "Struct_140d240a0_p layout");
}

namespace {
// Struct_140d240a0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d240a0_unk20 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d240a0_unk20) == 0x58, "Struct_140d240a0_unk20 layout");
}

namespace {
// Struct_140d240a0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d240a0_v6 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d240a0_v6) == 0x14, "Struct_140d240a0_v6 layout");
}

namespace {
// Struct_140d240a0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d240a0_v9 {
    unsigned char _pad_0[0x20];
    Struct_140d240a0_unk20* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d240a0_v9) == 0x28, "Struct_140d240a0_v9 layout");
}

namespace {
// Struct_140d240a0_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d240a0_v13 {
    unsigned char _pad_0[0x10];
    void* stackTop;                        // 10  src: GUESS (medium)
    unsigned long long pageStart;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0xD0];
    long long globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d240a0_v13) == 0xF8, "Struct_140d240a0_v13 layout");
}
extern "C" {
void* GASValue_ctor_0b700(void* dst, long long src);
long long GASValue_ToFunction(void* val, void* ref, long long ctx);
void* GASValue_ToObject(void* val, long long ctx);
void* GASValue_ctor_0baa0(void* dst, void* src);
void GASValue_dtor(void* v);
long long GASObjectProto_ctor(long long mem, long long ctx, long long fn);
void GASFunctionObject_SetPrototype(long long obj, long long ctx, long long fn);
void GASPagedStack_GASValue_32_PopPage(void* p);
void GRefCountBaseGC_323_ReleaseInternal(long long p);
}

namespace {
struct Val {
    char b[32];
};
struct Ref {
    long long p;
    long long q;
    char flags;
};
}

typedef char (*VGet)(long long self, long long movie, long long key, void* out);
typedef void (*VSet)(long long self, long long movie, long long key, void* val, char* flag);
typedef long long (*AllocFn)(long long heap, unsigned size, unsigned align);

static __forceinline void Rel(long long p) {
    int v = ((GRefCountBaseGC_323*)p)->RefCount;
    if ((v & 0x3FFFFFF) != 0) {
        ((GRefCountBaseGC_323*)p)->RefCount = v - 1;
        GRefCountBaseGC_323_ReleaseInternal(p);
    }
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d240a0(GASExecutionContext* self) {
    Val topVal;
    Val belowVal;
    Val nameVal;
    Val protoVal;
    Ref r27;
    Ref r30;
    GASValue_ctor_0b700(&topVal, ((Struct_140d240a0_unk00*)self->environment)->stackTop);
    unsigned long long stackTopAddress = *(unsigned long long*)&((Struct_140d240a0_unk00*)self->environment)->stackTop;
    long long belowSlot = stackTopAddress - 0x20;
    if (stackTopAddress <= ((Struct_140d240a0_unk00*)self->environment)->pageStart)
        belowSlot = ((Struct_140d240a0_unk00*)self->environment)->previousPageTop;
    GASValue_ctor_0b700(&belowVal, belowSlot);
    GASValue_ToFunction(&topVal, &r30, (long long)self->environment);
    GASValue_ToFunction(&belowVal, &r27, (long long)self->environment);
    if (r30.p && r27.p) {
        Struct_140d240a0_v13* unk00 = (Struct_140d240a0_v13*)self->environment;
        nameVal.b[0] = 0;
        if ((*(VGet*)(((Struct_140d240a0_p*)r30.p)->objectInterface + 0x58))(r30.p + 0x20, (long long)&unk00->globalContext, unk00->globalContext + 0x278, &nameVal) &&
            nameVal.b[0] == 6) {
            Struct_140d240a0_v6* object = (Struct_140d240a0_v6*)GASValue_ToObject(&nameVal, (long long)self->environment);
            if (object)
                object->refCount = (object->refCount + 1) & 0x8FFFFFFF;
            long long contextHeap = ((Struct_140d240a0_xF0*)(((Struct_140d240a0_unk00_b*)self->environment)->globalContext))->heap;
            long long protoMem = (*(AllocFn*)(*(long long*)contextHeap + 0x50))(contextHeap, 0xA8, 0);
            Struct_140d240a0_v9* objectProto;
            if (protoMem)
                objectProto = (Struct_140d240a0_v9*)GASObjectProto_ctor(protoMem, (long long)self->environment + 0xF0, (long long)object);
            else
                objectProto = 0;
            GASFunctionObject_SetPrototype(r27.p, (long long)self->environment + 0xF0, (long long)objectProto);
            Struct_140d240a0_v13* environment = (Struct_140d240a0_v13*)self->environment;
            char propertyFlags = 3;
            GASValue_ctor_0baa0(&protoVal, &r30);
            (*(VSet*)(objectProto->objectInterface)->unk50)((long long)&objectProto->objectInterface, (long long)&environment->globalContext, environment->globalContext + 0x290, &protoVal, &propertyFlags);
            GASValue_dtor(&protoVal);
            if (objectProto)
                Rel((long long)objectProto);
            if (object)
                Rel((long long)object);
        }
        GASValue_dtor(&nameVal);
    }
    Struct_140d240a0_v13* currentEnvironment = (Struct_140d240a0_v13*)self->environment;
    char* stackTop = *(char**)&((Struct_140d240a0_unk00*)self->environment)->stackTop;
    if ((unsigned long long)(stackTop - 0x40) >= ((Struct_140d240a0_unk00*)self->environment)->pageStart) {
        GASValue_dtor(stackTop);
        *(long long*)&currentEnvironment->stackTop -= 0x20;
        GASValue_dtor(currentEnvironment->stackTop);
        *(long long*)&currentEnvironment->stackTop -= 0x20;
    } else {
        int remaining = 2;
        do {
            GASValue_dtor(currentEnvironment->stackTop);
            *(long long*)&currentEnvironment->stackTop -= 0x20;
            if ((unsigned long long)currentEnvironment->stackTop < currentEnvironment->pageStart)
                GASPagedStack_GASValue_32_PopPage(&currentEnvironment->stackTop);
            --remaining;
        } while (remaining);
    }
    char flags = r27.flags;
    if ((r27.flags & 2) == 0) {
        long long superFunction = r27.p;
        if (superFunction) {
            Rel(superFunction);
            flags = r27.flags;
        }
    }
    r27.p = 0;
    if ((flags & 1) == 0) {
        long long superFrame = r27.q;
        if (superFrame)
            Rel(superFrame);
    }
    char reloadedFlags = r30.flags;
    r27.q = 0;
    if ((r30.flags & 2) == 0) {
        long long classFunction = r30.p;
        if (classFunction) {
            Rel(classFunction);
            reloadedFlags = r30.flags;
        }
    }
    r30.p = 0;
    if ((reloadedFlags & 1) == 0) {
        long long classFrame = r30.q;
        if (classFrame)
            Rel(classFrame);
    }
    r30.q = 0;
    GASValue_dtor(&belowVal);
    GASValue_dtor(&topVal);
    return 0;
}
