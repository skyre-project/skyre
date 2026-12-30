// name: GASExternalInterfaceCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASExternalInterfaceCtorFunction and GASExternalInterfaceProto and stores the class in the global object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc2dc0 -- Scaleform AS2 global-context helper (class with an "available" static flag, e.g. IME / Capabilities-
// style class): builds the 0x70-byte class holder (sub_140d16080 with callback sub_140dc2d50, "available" = null,
// member list DAT_141a36140 via sub_140d1d920), then the 0xa8-byte instance object, registers it in the context's hash
// table (ctx+0x500) under key 0x1c and hands it to the registry vfunc (+0x50) of ctx[0xa7]+0x20 with slot ctx+0xf0.
// Writes {class holder, 0, 0(byte)} into a1; returns a1.
#include "types/GRefCountBaseGC_323.h"
#include "types/GASFunctionRef.h"
#include "types/GVClass_141a36470.h"
#include "types/GASCFunctionObject.h"

namespace {
// Struct_140dc2dc0_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc2dc0_ctx {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc2dc0_ctx) == 0x500, "Struct_140dc2dc0_ctx layout");
}

namespace {
// Struct_140dc2dc0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc2dc0_p {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc2dc0_p) == 0x14, "Struct_140dc2dc0_p layout");
}

namespace {
// Struct_140dc2dc0_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASGlobalContext, field names from there)
struct Struct_140dc2dc0_a2 {
    unsigned char _pad_0[0xF0];
    unsigned char externalInterfaceName[0x410];         // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char prototypes[0x20];         // 500  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* pHeap;                       // 520
    unsigned char _pad_528[0x10];
    char* FlashExternalPackage;  // 538
};
static_assert(sizeof(Struct_140dc2dc0_a2) == 0x540, "Struct_140dc2dc0_a2 layout");
}

namespace {
// Struct_140dc2dc0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc2dc0_v10 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc2dc0_v10) == 0x14, "Struct_140dc2dc0_v10 layout");
}

namespace {
// Struct_140dc2dc0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc2dc0_v15 {
    unsigned char _pad_0[0x20];
    void* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc2dc0_v15) == 0x28, "Struct_140dc2dc0_v15 layout");
}

namespace {
// Struct_140dc2dc0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140dc2dc0_v9 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x8];
    int RefCount;  // 10
    unsigned char _pad_14[0xC];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    void* membersVtable;                        // 68  src: GUESS (low)
    long long unk70;                    // 70
    long long unk78;                    // 78
    unsigned char unk80;                // 80
    unsigned char _pad_81[0x7];
    long long unk88;                    // 88
    long long unk90;                    // 90
    unsigned char unk98;                // 98
    unsigned char _pad_99[0x7];
    long long unkA0;  // A0
};
static_assert(sizeof(Struct_140dc2dc0_v9) == 0xA8, "Struct_140dc2dc0_v9 layout");
}
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void* self, void* str, void* owner);  // 140d16080
extern "C" char GASExternalInterfaceCtorFunction_GlobalCtor(void* fnCall);  // 140dc2d50
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, unsigned long long len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GASValue_dtor(void* a);  // 140d0be30
extern "C" void GASNameFunction_AddConstMembers(char* reg, void* ctx, void* list, unsigned char flag);  // 140d1d920
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" char* GASObject_ctor_10ff0(char* self, void* src);  // 140d10ff0
extern "C" unsigned char GASObject_SetMemberRaw(char* objectInterface, void* strings, char* name, void* value, void* propertyFlags);  // 140d14300
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, void* strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(char* self, char* owner, void* stringContext, void* tbl, void* flag);  // 140d13360
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(char* pt, char* ctx, void* kv, unsigned long long hash);  // 140d1bc20
extern "C" unsigned char* GASValue_ctor_0baa0(void* self, GASFunctionRef* src);  // 140d0baa0

extern "C" char vtbl_141a36470[];
extern "C" char vtbl_141a364f8[];
extern "C" char DAT_141a36140[];
extern "C" char vtbl_141a36190[];
extern "C" char vtbl_141a361d8[];
extern "C" char vtbl_141a36280[];
extern "C" char vtbl_141a362c8[];
extern "C" char vtbl_141a36370[];
extern "C" char vtbl_141a36378[];
extern "C" char vtbl_141a363c0[];
extern "C" char vtbl_141a36468[];
extern "C" char DAT_141a36170[];

namespace {
// {ctx, type byte} lives in one stack slot pair ([rbp-0x40], [rbp-0x38]); callees receive its address.
struct CtxRef {
    char* ctx;
    unsigned char type;
};
inline void relRef(char* p) {
    if (p) {
        int c = ((GRefCountBaseGC_323*)p)->RefCount;
        if (c & 0x3ffffff) {
            ((GRefCountBaseGC_323*)p)->RefCount = c - 1;
            GRefCountBaseGC_323_ReleaseInternal(p);
        }
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_140dc2dc0(GASFunctionRef* functionRef, Struct_140dc2dc0_a2* object /* src: GUESS (low) */) {
    CtxRef ref;
    ref.ctx = (char*)object;
    ref.type = 8;
    long long vals[4];  // Value temp (rbp-0x30); later reused as {&key, &obj} pair
    union {
        int i;
        unsigned char b;
    } flags;  // rbp+0x20
    union {
        char* p;
        unsigned char b;
    } flagsOrName;  // rbp+0x28
    void* heap = object->pHeap;
    GVClass_141a36470* ctorFunctionObject = (GVClass_141a36470*)((char* (*)(void*, long long, long long))(*(void***)heap)[0xa])(heap, 0x70, 0);
    if (ctorFunctionObject) {
        GASCFunctionObject_ctor_16080(ctorFunctionObject, &ref, (void*)GASExternalInterfaceCtorFunction_GlobalCtor);
        *(unsigned char*)vals = 0xa;
        *(char**)ctorFunctionObject = vtbl_141a36470;
        flags.b = 0;
        ctorFunctionObject->unk20 = vtbl_141a364f8;
        flagsOrName.p = (char*)GASStringManager_CreateConstStringNode(((Struct_140dc2dc0_ctx*)ref.ctx)->stringManager, "available", 9, 0);
        ++((Struct_140dc2dc0_p*)flagsOrName.p)->refCount;
        ((void (*)(char*, void*, void*, void*, void*))((void**)ctorFunctionObject->unk20)[0xa])((char*)&ctorFunctionObject->unk20, &ref, &flagsOrName, vals, &flags);
        if (--((Struct_140dc2dc0_p*)flagsOrName.p)->refCount == 0)
            GASStringNode_ReleaseNode(flagsOrName.p);
        GASValue_dtor(vals);
        GASNameFunction_AddConstMembers((char*)&ctorFunctionObject->unk20, &ref, DAT_141a36140, 7);
    } else {
        ctorFunctionObject = 0;
    }
    functionRef->Flags = 0;
    *(long long*)&functionRef->Function = (long long)ctorFunctionObject;
    functionRef->LocalFrame = 0;

    void* heap2 = object->pHeap;
    Struct_140dc2dc0_v9* pthis = (Struct_140dc2dc0_v9*)((char* (*)(void*, long long, long long))(*(void***)heap2)[0xa])(heap2, 0xa8, 0);
    if (pthis) {
        Struct_140dc2dc0_v10* prototype = (Struct_140dc2dc0_v10*)GASGlobalContext_GetPrototype((char*)object, 1);
        GASObject_ctor_10ff0((char*)pthis, &ref);
        pthis->__vftable = vtbl_141a36190;
        pthis->objectInterfaceVtable = vtbl_141a361d8;
        if (!pthis->pProto) {
            flags.b = 3;
            *(unsigned char*)vals = 0xa;
            GASObject_SetMemberRaw((char*)&pthis->objectInterfaceVtable, &ref, ref.ctx + 0x280, vals, &flags);
            GASValue_dtor(vals);
        }
        if (prototype)
            prototype->refCount = (prototype->refCount + 1) & 0x8fffffff;
        relRef((char*)pthis->pProto);
        pthis->pProto = prototype;
        pthis->unk80 = 0;
        pthis->unk70 = 0;
        pthis->unk78 = 0;
        pthis->unk98 = 0;
        pthis->unk88 = 0;
        pthis->unk90 = 0;
        pthis->unkA0 = 0;
        pthis->__vftable = vtbl_141a36280;
        pthis->objectInterfaceVtable = vtbl_141a362c8;
        pthis->membersVtable = vtbl_141a36370;
        GASObject_SetConstMemberRaw((char*)&pthis->membersVtable, (char*)pthis, &ref, functionRef);
        flagsOrName.b = 1;
        pthis->__vftable = vtbl_141a36378;
        pthis->objectInterfaceVtable = vtbl_141a363c0;
        pthis->membersVtable = vtbl_141a36468;
        GASPrototypeBase_InitFunctionMembers((char*)&pthis->membersVtable, (char*)pthis, &ref, DAT_141a36170, &flagsOrName);
        pthis->RefCount = (pthis->RefCount + 1) & 0x8fffffff;
    } else {
        pthis = 0;
    }
    flagsOrName.p = (char*)pthis;
    flags.i = 0x1c;
    vals[0] = (long long)&flags;
    vals[1] = (long long)&flagsOrName;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((char*)&object->prototypes, (char*)&object->prototypes, vals, 0xB8908FFCB768F021ull);
    relRef(flagsOrName.p);

    Struct_140dc2dc0_v15* unk538 = (Struct_140dc2dc0_v15*)object->FlashExternalPackage;
    flags.b = 0;
    void** vt = (void**)unk538->objectInterface;
    unsigned char* value = GASValue_ctor_0baa0(vals, functionRef);
    ((void (*)(char*, void*, char*, void*, void*))vt[0xa])(object->FlashExternalPackage + 0x20, &ref, (char*)&object->externalInterfaceName, value, &flags);
    GASValue_dtor(vals);
    relRef((char*)pthis);
    return (long long*)functionRef;
}
