// name: GASArrayCtorFunction::Register  // src: GUESS (confidence: medium) (makes the Array class function and prototype and stores the function in the global object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d6cea0 -- Scaleform GFx: build the "Collator"-like helper pair for a movie context a2. First a 0x70-byte
// constants object (vtables 141a2c950/141a2c9d8) whose members are the {name, int} constants of the table at
// 141a2c480 (CASEINSENSITIVE, ...); then a 0xd8-byte object (several vtable stages, sub-object at +0x98) stored through
// a1 as {constants-obj, 0, 0}; the 0xd8 object is registered in the context's int-keyed table under key 2 and as a
// member of a2+0xa8's sub-object (name a2+0x20). Returns a1.
#include "types/GASFunctionRef.h"
#include "types/Struct_140d17a90.h"
#include "types/GASCFunctionObject.h"
#include "types/GASArrayCtorFunction.h"
#include "global_names.h"

namespace {
// Struct_140d6cea0_DAT_141a2c480: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d6cea0_DAT_141a2c480 {
    unsigned char _pad_0[0x8];
    int flagValue;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d6cea0_v30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6cea0_v30 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6cea0_v30) == 0x14, "Struct_140d6cea0_v30 layout");
}

namespace {
// Struct_140d6cea0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6cea0_unk20 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d6cea0_unk20) == 0x58, "Struct_140d6cea0_unk20 layout");
}

namespace {
// Struct_140d6cea0_v13_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6cea0_v13_2 {
    unsigned char _pad_0[0x88];
    unsigned char unk88[0x8];  // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d6cea0_v13_2) == 0x90, "Struct_140d6cea0_v13_2 layout");
}

namespace {
// Struct_140d6cea0_v14_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6cea0_v14_2 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6cea0_v14_2) == 0x14, "Struct_140d6cea0_v14_2 layout");
}

namespace {
// Struct_140d6cea0_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASGlobalContext, field names from there)
struct Struct_140d6cea0_a2 {
    unsigned char _pad_0[0x20];
    unsigned char className[0x260];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char protoName[0x278];        // 280  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* StringManager;                       // 4F8
    unsigned char builtinClasses[0x20];         // 500  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* pHeap;                       // 520
    unsigned char _pad_528[0x28];
    char* pGlobal;  // 550
};
static_assert(sizeof(Struct_140d6cea0_a2) == 0x558, "Struct_140d6cea0_a2 layout");
}

namespace {
// Struct_140d6cea0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d6cea0_v18 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6cea0_v18) == 0x14, "Struct_140d6cea0_v18 layout");
}

namespace {
// Struct_140d6cea0_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140d6cea0_v13 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x8];
    unsigned int RefCount;  // 10
    unsigned char _pad_14[0xC];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    long long unk68;                    // 68
    long long unk70;                    // 70
    long long unk78;                    // 78
    long long unk80;                    // 80
    unsigned char _pad_88[0x8];
    int unk90;                          // 90
    unsigned char unk94;                // 94
    unsigned char _pad_95[0x3];
    void* membersVtable;                        // 98  src: GUESS (low)
    long long unkA0;                    // A0
    long long unkA8;                    // A8
    unsigned char unkB0;                // B0
    unsigned char _pad_B1[0x7];
    long long unkB8;                    // B8
    long long unkC0;                    // C0
    unsigned char unkC8;                // C8
    unsigned char _pad_C9[0x7];
    long long unkD0;  // D0
};
static_assert(sizeof(Struct_140d6cea0_v13) == 0xD8, "Struct_140d6cea0_v13 layout");
}

namespace {
// Struct_140d6cea0_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6cea0_v14 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d6cea0_v14) == 0x18, "Struct_140d6cea0_v14 layout");
}
extern "C" void GASArrayCtorFunction_GlobalCtor();  // 140d6c540
extern "C" void GASCFunctionObject_ctor_16080(char* self, void* ctx, void* fn);  // 140d16080
extern "C" void GASObject_ctor_10ff0(char* self, void* ctx);  // 140d10ff0
extern "C" void GStringLH_ctor_fd1b0(char* p);  // 140cfd1b0
extern "C" char* GASGlobalContext_GetPrototype(char* self, int x);  // 140d27de0
extern "C" long long GASStringManager_CreateConstStringNode(void* strMgr, const char* s, unsigned long long len, int flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GASValue_dtor(void* v);  // 140d0be30
extern "C" void* GASValue_ctor_0baa0(void* tmp, GASFunctionRef* src);  // 140d0baa0
extern "C" void GASObject_SetConstMemberRaw(char* sub98, char* self, void* ctx, char* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(char* sub98, char* self, void* ctx, void* tbl, unsigned char* flag);  // 140d13360
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(char* tbl, char* tbl2, void* pair, unsigned long long hash);  // 140d1bc20
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void* o);  // 140cf6c80

extern "C" char vtbl_141a2c950[];
extern "C" char vtbl_141a2c9d8[];
extern "C" char vtbl_141a2c670[];
extern "C" char vtbl_141a2c6b8[];
extern "C" char vtbl_141a2c760[];
extern "C" char vtbl_141a2c7a8[];
extern "C" char vtbl_141a2c850[];
extern "C" char vtbl_141a2c858[];
extern "C" char vtbl_141a2c8a0[];
extern "C" char vtbl_141a2c948[];
extern "C" char DAT_141a2c480[];  // {const char* name; int value; pad} * n, NULL-terminated
extern "C" char DAT_141a2c4f0[];

struct Ctx {
    char* m;
    unsigned char tag;
};
struct Val {
    unsigned char type;
    unsigned char pad[7];
    void* p;
};
struct IntVal {
    unsigned char type;
    unsigned char pad[3];
    int pad2;
    int i;
};
struct KeyPair {
    void* a;
    void* b;
};

typedef void* (*AllocFn)(void*, int, int);
typedef void (*MemberFn)(void*, Ctx*, void*, void*, unsigned char*);

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" GASFunctionRef* sub_140d6cea0(GASFunctionRef* functionRef, Struct_140d6cea0_a2* object /* src: GUESS (low) */) {
    Ctx ctx;
    ctx.m = (char*)object;
    ctx.tag = 8;
    void* heap = object->pHeap;
    GASArrayCtorFunction* arrayCtorFunction = (GASArrayCtorFunction*)(*(AllocFn*)(*(char**)heap + 0x50))(heap, 0x70, 0);
    if (arrayCtorFunction) {
        GASCFunctionObject_ctor_16080((char*)arrayCtorFunction, &ctx, (void*)GASArrayCtorFunction_GlobalCtor);
        *(char**)arrayCtorFunction = vtbl_141a2c950;
        arrayCtorFunction->objectInterface = vtbl_141a2c9d8;
        const char* flagName = *(const char**)GASArray_SortFlagTable;
        if (flagName) {
            unsigned long long constantIndex = 0;
            unsigned long long off = 0;
            do {
                IntVal intVal;
                unsigned char propertyFlags;
                Struct_140d6cea0_v30* constStringNode;
                unsigned long long position = -1;
                intVal.i = ((Struct_140d6cea0_DAT_141a2c480*)((char*)GASArray_SortFlagTable + off))->flagValue;
                propertyFlags = 3;
                intVal.type = 4;
                do
                    ++position;
                while (flagName[position]);
                constStringNode = (Struct_140d6cea0_v30*)GASStringManager_CreateConstStringNode(object->StringManager, flagName, position, 0);
                ++constStringNode->refCount;
                (*(MemberFn*)((Struct_140d6cea0_unk20*)arrayCtorFunction->objectInterface)->unk50)(&arrayCtorFunction->objectInterface, &ctx, &constStringNode, &intVal, &propertyFlags);
                if (--constStringNode->refCount == 0)
                    GASStringNode_ReleaseNode(constStringNode);
                GASValue_dtor(&intVal);
                ++constantIndex;
                off = constantIndex << 4;
                flagName = *(const char**)(GASArray_SortFlagTable + off);
            } while (flagName);
        }
    } else {
        arrayCtorFunction = 0;
    }
    functionRef->Flags = 0;
    *(void**)&functionRef->Function = arrayCtorFunction;
    functionRef->LocalFrame = 0;
    heap = object->pHeap;
    Struct_140d6cea0_v13* pthis = (Struct_140d6cea0_v13*)(*(AllocFn*)(*(char**)heap + 0x50))(heap, 0xd8, 0);
    if (pthis) {
        Struct_140d6cea0_v14_2* prototype = (Struct_140d6cea0_v14_2*)GASGlobalContext_GetPrototype((char*)object, 1);
        GASObject_ctor_10ff0((char*)pthis, &ctx);
        pthis->unk68 = 0;
        pthis->__vftable = vtbl_141a2c670;
        pthis->objectInterfaceVtable = vtbl_141a2c6b8;
        pthis->unk70 = 0;
        pthis->unk78 = 0;
        pthis->unk80 = 0;
        GStringLH_ctor_fd1b0((char*)((Struct_140d6cea0_v13_2*)pthis)->unk88);
        pthis->unk90 = 0;
        pthis->unk94 = 0;
        if (!pthis->pProto) {
            Val undefinedSlot;
            unsigned char propertyFlags = 3;
            undefinedSlot.type = 0xa;
            (*(MemberFn*)((Struct_140d6cea0_unk20*)pthis->objectInterfaceVtable)->unk50)(&pthis->objectInterfaceVtable, &ctx, &object->protoName, &undefinedSlot, &propertyFlags);
            GASValue_dtor(&undefinedSlot);
        }
        if (prototype)
            prototype->refCount = (prototype->refCount + 1) & 0x8fffffffu;
        Struct_140d6cea0_v14* unk30 = (Struct_140d6cea0_v14*)pthis->pProto;
        if (unk30) {
            unsigned unk10 = unk30->refCount;
            if (unk10 & 0x3ffffff) {
                unk30->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal(unk30);
            }
        }
        pthis->pProto = prototype;
        pthis->unkB0 = 0;
        pthis->unkA0 = 0;
        pthis->unkA8 = 0;
        pthis->unkC8 = 0;
        pthis->unkB8 = 0;
        pthis->unkC0 = 0;
        pthis->unkD0 = 0;
        pthis->__vftable = vtbl_141a2c760;
        pthis->objectInterfaceVtable = vtbl_141a2c7a8;
        pthis->membersVtable = vtbl_141a2c850;
        GASObject_SetConstMemberRaw((char*)&pthis->membersVtable, (char*)pthis, &ctx, (char*)functionRef);
        unsigned char flags = 1;
        pthis->__vftable = vtbl_141a2c858;
        pthis->objectInterfaceVtable = vtbl_141a2c8a0;
        pthis->membersVtable = vtbl_141a2c948;
        GASPrototypeBase_InitFunctionMembers((char*)&pthis->membersVtable, (char*)pthis, &ctx, DAT_141a2c4f0, &flags);
        pthis->RefCount = (pthis->RefCount + 1) & 0x8fffffffu;
    } else {
        pthis = 0;
    }
    char* savedPthis = (char*)pthis;
    int hashKey = 2;
    KeyPair pair;
    pair.a = &hashKey;
    pair.b = &savedPthis;
    unsigned char* kb = (unsigned char*)&hashKey;
    unsigned long long h = ((((unsigned long long)kb[3] * 0x1003f + kb[2]) * 0x1003f + kb[1]) * 0x1003f) + 0xb8908ffcb768f005ull + kb[0];
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((char*)&object->builtinClasses, (char*)&object->builtinClasses, &pair, h);
    {
        Struct_140d6cea0_v18* releasedContext = (Struct_140d6cea0_v18*)savedPthis;
        if (releasedContext) {
            unsigned unk10 = releasedContext->refCount;
            if (unk10 & 0x3ffffff) {
                releasedContext->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal(releasedContext);
            }
        }
    }
    GASCFunctionObject* unk550 = (GASCFunctionObject*)object->pGlobal;
    unsigned char flag = 0;
    Struct_140d17a90* unk20 = (Struct_140d17a90*)unk550->objectInterfaceVtable;
    union {
        Val tmp;
        char tmp_room[0x20];
    };  // stackobj: retail rsp0-0x58 next 0x40 room 0x40; sub_140d0baa0 touches 0x19 through it
    void* constructorValue = GASValue_ctor_0baa0(&tmp, functionRef);
    (((MemberFn)unk20->unk50))(&unk550->objectInterfaceVtable, &ctx, &object->className, constructorValue, &flag);
    GASValue_dtor(&tmp);
    if (pthis) {
        unsigned unk10 = pthis->RefCount;
        if (unk10 & 0x3ffffff) {
            pthis->RefCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal(pthis);
        }
    }
    return functionRef;
}
