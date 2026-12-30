// name: GASColorCtorFunction::Register  // src: SCALEFORM_SDK (sets the vtable 141a30b40, which is that class's by its place among the Color functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140da0780 -- Scaleform AS2 global-context helper: builds the 0x70-byte class holder (sub_140d16080 with callback
// sub_140da0630), then the 0xb0-byte instance object (primary vtbl +0, secondary +0x20, virtual-base subobject at
// +0x70), registers it in the context's hash table (ctx+0x500) under key 0xb and hands it to the registry vfunc (+0x50)
// of ctx[0xaa]+0x20 with slot ctx+0x68.  Writes {class holder, 0, 0(byte)} into a1; returns a1.
#include "types/GRefCountBaseGC_323.h"
#include "types/GASFunctionRef.h"
#include "types/Struct_140d17a90.h"
#include "types/GASCFunctionObject.h"

namespace {
// Struct_140da0780_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASGlobalContext, field names from there)
struct Struct_140da0780_a2 {
    unsigned char _pad_0[0x68];
    unsigned char className[0x498];         // 68  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char classRegistry[0x20];         // 500  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* pHeap;                       // 520
    unsigned char _pad_528[0x28];
    char* pGlobal;  // 550
};
static_assert(sizeof(Struct_140da0780_a2) == 0x558, "Struct_140da0780_a2 layout");
}

namespace {
// Struct_140da0780_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da0780_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da0780_v8) == 0x14, "Struct_140da0780_v8 layout");
}

namespace {
// Struct_140da0780_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140da0780_v7 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x8];
    int RefCount;  // 10
    unsigned char _pad_14[0xC];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    long long unk68;                    // 68
    void* prototypeBase;                        // 70  src: GUESS (medium)
    long long unk78;                    // 78
    long long unk80;                    // 80
    unsigned char unk88;                // 88
    unsigned char _pad_89[0x7];
    long long unk90;                    // 90
    long long unk98;                    // 98
    unsigned char unkA0;                // A0
    unsigned char _pad_A1[0x7];
    long long unkA8;  // A8
};
static_assert(sizeof(Struct_140da0780_v7) == 0xB0, "Struct_140da0780_v7 layout");
}
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(GASCFunctionObject* self, void* str, void* owner);  // 140d16080
extern "C" void GASColorCtorFunction_GlobalCtor(char* fnCall);  // 140da0630
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" char* GASObject_ctor_10ff0(char* self, void* src);  // 140d10ff0
extern "C" void GASValue_dtor(void* a);  // 140d0be30
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, void* strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(char* self, char* owner, void* stringContext, void* tbl, void* flag);  // 140d13360
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(char* pt, char* ctx, void* kv, unsigned long long hash);  // 140d1bc20
extern "C" unsigned char* GASValue_ctor_0baa0(void* self, GASFunctionRef* src);  // 140d0baa0

extern "C" char vtbl_141a30b40[];
extern "C" char vtbl_141a30bc8[];
extern "C" char vtbl_141a30860[];
extern "C" char vtbl_141a308a8[];
extern "C" char vtbl_141a30950[];
extern "C" char vtbl_141a30998[];
extern "C" char vtbl_141a30a40[];
extern "C" char vtbl_141a30a48[];
extern "C" char vtbl_141a30a90[];
extern "C" char vtbl_141a30b38[];
extern "C" char DAT_141a307e0[];

namespace {
// {ctx, type byte} lives in one stack slot pair ([rbp-0x30], [rbp-0x28]); callees receive its address.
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

extern "C" long long* sub_140da0780(GASFunctionRef* functionRef, Struct_140da0780_a2* object /* src: GUESS (low) */) {
    CtxRef ref;
    ref.ctx = (char*)object;
    ref.type = 8;
    void* heap = object->pHeap;
    GASCFunctionObject* cFunctionObject = (GASCFunctionObject*)((char* (*)(void*, long long, long long))(*(void***)heap)[0xa])(heap, 0x70, 0);
    if (cFunctionObject) {
        GASCFunctionObject_ctor_16080(cFunctionObject, &ref, (void*)GASColorCtorFunction_GlobalCtor);
        *(char**)cFunctionObject = vtbl_141a30b40;
        cFunctionObject->objectInterfaceVtable = vtbl_141a30bc8;
    } else {
        cFunctionObject = 0;
    }
    functionRef->Flags = 0;
    *(long long*)&functionRef->Function = (long long)cFunctionObject;
    functionRef->LocalFrame = 0;

    void* heap2 = object->pHeap;
    Struct_140da0780_v7* pthis = (Struct_140da0780_v7*)((char* (*)(void*, long long, long long))(*(void***)heap2)[0xa])(heap2, 0xb0, 0);
    long long vals[4];
    union {
        int i;
        unsigned char b;
    } propertyFlags;  // rbp+0x30
    union {
        char* p;
        unsigned char b;
    } flags;  // rbp+0x38
    if (pthis) {
        Struct_140da0780_v8* prototype = (Struct_140da0780_v8*)GASGlobalContext_GetPrototype((char*)object, 1);
        GASObject_ctor_10ff0((char*)pthis, &ref);
        pthis->__vftable = vtbl_141a30860;
        pthis->objectInterfaceVtable = vtbl_141a308a8;
        pthis->unk68 = 0;
        if (!pthis->pProto) {
            void** vt = (void**)pthis->objectInterfaceVtable;
            propertyFlags.b = 3;
            *(unsigned char*)vals = 0xa;
            ((void (*)(char*, void*, char*, void*, void*))vt[0xa])((char*)&pthis->objectInterfaceVtable, &ref, ref.ctx + 0x280, vals, &propertyFlags);
            GASValue_dtor(vals);
        }
        if (prototype)
            prototype->refCount = (prototype->refCount + 1) & 0x8fffffff;
        relRef((char*)pthis->pProto);
        pthis->pProto = prototype;
        pthis->unk88 = 0;
        pthis->unk78 = 0;
        pthis->unk80 = 0;
        pthis->unkA0 = 0;
        pthis->unk90 = 0;
        pthis->unk98 = 0;
        pthis->unkA8 = 0;
        pthis->__vftable = vtbl_141a30950;
        pthis->objectInterfaceVtable = vtbl_141a30998;
        pthis->prototypeBase = vtbl_141a30a40;
        GASObject_SetConstMemberRaw((char*)&pthis->prototypeBase, (char*)pthis, &ref, functionRef);
        flags.b = 1;
        pthis->__vftable = vtbl_141a30a48;
        pthis->objectInterfaceVtable = vtbl_141a30a90;
        pthis->prototypeBase = vtbl_141a30b38;
        GASPrototypeBase_InitFunctionMembers((char*)&pthis->prototypeBase, (char*)pthis, &ref, DAT_141a307e0, &flags);
        pthis->RefCount = (pthis->RefCount + 1) & 0x8fffffff;
    } else {
        pthis = 0;
    }
    flags.p = (char*)pthis;
    propertyFlags.i = 0xb;
    vals[0] = (long long)&propertyFlags;
    vals[1] = (long long)&flags;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((char*)&object->classRegistry, (char*)&object->classRegistry, vals, 0xB8908FFCB768F010ull);
    relRef(flags.p);

    GASCFunctionObject* unk550 = (GASCFunctionObject*)object->pGlobal;
    propertyFlags.b = 0;
    Struct_140d17a90* vt2 = (Struct_140d17a90*)unk550->objectInterfaceVtable;
    unsigned char* value = GASValue_ctor_0baa0(vals, functionRef);
    ((void (*)(char*, void*, char*, void*, void*))vt2->unk50)((char*)&unk550->objectInterfaceVtable, &ref, (char*)&object->className, value, &propertyFlags);
    GASValue_dtor(vals);
    relRef((char*)pthis);
    return (long long*)functionRef;
}
