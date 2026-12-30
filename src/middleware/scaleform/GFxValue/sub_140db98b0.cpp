// name: GASAsBroadcasterCtorFunction::Register_140db98b0  // src: GUESS (confidence: high) (makes objects with the vtables of GASAsBroadcasterCtorFunction and GASAsBroadcasterProto and stores the class in the global object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db98b0: Scaleform GFx AS3 class/prototype registration initializer
#include "types/GASFunctionRef.h"
#include "types/Struct_140d17a90.h"
#include "types/GASCFunctionObject.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_140db98b0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db98b0_ptr {
    unsigned char _pad_0[0x280];
    unsigned char protoName[0x8];  // 280  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140db98b0_ptr) == 0x288, "Struct_140db98b0_ptr layout");
}

namespace {
// Struct_140db98b0_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASGlobalContext, field names from there)
struct Struct_140db98b0_a2 {
    unsigned char _pad_0[0xA8];
    unsigned char broadcasterClassName[0x458];         // A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char prototypes[0x20];         // 500  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* pHeap;                       // 520
    unsigned char _pad_528[0x28];
    char* pGlobal;  // 550
};
static_assert(sizeof(Struct_140db98b0_a2) == 0x558, "Struct_140db98b0_a2 layout");
}

namespace {
// Struct_140db98b0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db98b0_v11 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db98b0_v11) == 0x14, "Struct_140db98b0_v11 layout");
}

namespace {
// Struct_140db98b0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db98b0_v9 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db98b0_v9) == 0x14, "Struct_140db98b0_v9 layout");
}

namespace {
// Struct_140db98b0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140db98b0_v7 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x8];
    unsigned int RefCount;  // 10
    unsigned char _pad_14[0xC];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    void* membersVtable;                        // 68  src: GUESS (low)
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned char unk80;                // 80
    unsigned char _pad_81[0x7];
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned char unk98;                // 98
    unsigned char _pad_99[0x7];
    unsigned long long unkA0;  // A0
};
static_assert(sizeof(Struct_140db98b0_v7) == 0xA8, "Struct_140db98b0_v7 layout");
}

namespace {
// Struct_140db98b0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db98b0_v8 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140db98b0_v8) == 0x18, "Struct_140db98b0_v8 layout");
}

namespace {
struct Obj;
struct CtxPair {
    void* ptr;
    unsigned char tag;
};
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, GASFunctionRef* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASAsBroadcasterCtorFunction_GlobalCtor(char* fnCall);  // 140db9510

extern "C" char DAT_141a34640[];
extern "C" char DAT_141a34660[];
extern "C" char vtbl_141a346c0[];
extern "C" char vtbl_141a34708[];
extern "C" char vtbl_141a347b0[];
extern "C" char vtbl_141a347f8[];
extern "C" char vtbl_141a348a0[];
extern "C" char vtbl_141a348a8[];
extern "C" char vtbl_141a348f0[];
extern "C" char vtbl_141a34998[];
extern "C" char vtbl_141a349a0[];
extern "C" char vtbl_141a34a28[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GASFunctionRef* sub_140db98b0(GASFunctionRef* functionRef, Struct_140db98b0_a2* object /* src: GUESS (low) */) {
    CtxPair ctx;
    ctx.ptr = object;
    ctx.tag = 8;

    void* heap = object->pHeap;
    typedef void*(__fastcall * AllocFn)(void*, size_t, size_t);
    void** ctorFunctionObject = (void**)(*(AllocFn*)(*(char**)heap + 0x50))(heap, 0x70, 0);
    if (ctorFunctionObject) {
        GASCFunctionObject_ctor_16080(ctorFunctionObject, &ctx.ptr, (void*)GASAsBroadcasterCtorFunction_GlobalCtor);
        ctorFunctionObject[0] = vtbl_141a349a0;
        ctorFunctionObject[4] = vtbl_141a34a28;
        GASNameFunction_AddConstMembers(ctorFunctionObject + 4, (long long*)&ctx.ptr, (long long*)DAT_141a34640, 7);
    } else {
        ctorFunctionObject = nullptr;
    }

    functionRef->Flags = 0;
    *(void**)&functionRef->Function = ctorFunctionObject;
    functionRef->LocalFrame = 0;

    heap = object->pHeap;
    Struct_140db98b0_v7* pthis = (Struct_140db98b0_v7*)(*(AllocFn*)(*(char**)heap + 0x50))(heap, 0xA8, 0);

    union {
        void* kv[4];
        unsigned char bytes[32];
    } valueStorage;
    int flags;
    char* flagsOrObject;

    if (pthis) {
        Struct_140db98b0_v8* prototype = (Struct_140db98b0_v8*)GASGlobalContext_GetPrototype((char*)object, 1);
        GASObject_ctor_10ff0((Obj*)pthis, &ctx.ptr);
        pthis->__vftable = vtbl_141a346c0;
        pthis->objectInterfaceVtable = vtbl_141a34708;
        if (!pthis->pProto) {
            *(unsigned char*)&flags = 3;
            valueStorage.bytes[0] = 0xA;
            GASObject_SetMemberRaw((long long*)&pthis->objectInterfaceVtable, (long long*)&ctx.ptr, (long long*)((Struct_140db98b0_ptr*)ctx.ptr)->protoName, (char*)valueStorage.bytes, (unsigned char*)&flags);
            GASValue_dtor((char*)valueStorage.bytes);
        }
        if (prototype) {
            prototype->refCount = (prototype->refCount + 1) & 0x8FFFFFFFu;
        }
        Struct_140db98b0_v9* unk30 = (Struct_140db98b0_v9*)pthis->pProto;
        if (unk30) {
            unsigned int unk10 = unk30->refCount;
            if ((unk10 & 0x3FFFFFFu) != 0) {
                unk30->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)unk30);
            }
        }
        pthis->pProto = prototype;
        pthis->unk80 = 0;
        pthis->unk70 = 0;
        pthis->unk78 = 0;
        pthis->unk98 = 0;
        pthis->unk88 = 0;
        pthis->unk90 = 0;
        pthis->unkA0 = 0;
        pthis->__vftable = vtbl_141a347b0;
        pthis->objectInterfaceVtable = vtbl_141a347f8;
        pthis->membersVtable = vtbl_141a348a0;
        GASObject_SetConstMemberRaw((char*)&pthis->membersVtable, (char*)pthis, (long long**)&ctx.ptr, functionRef);
        *(unsigned char*)&flagsOrObject = 1;
        pthis->__vftable = vtbl_141a348a8;
        pthis->objectInterfaceVtable = vtbl_141a348f0;
        pthis->membersVtable = vtbl_141a34998;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)&pthis->membersVtable, (long long)pthis, (long long*)&ctx.ptr, (long long*)GASAsBroadcaster_FunctionTable, (unsigned long long)&flagsOrObject);
        pthis->RefCount = (pthis->RefCount + 1) & 0x8FFFFFFFu;
    } else {
        pthis = nullptr;
    }

    flagsOrObject = (char*)pthis;
    flags = 0x13;
    valueStorage.kv[0] = &flags;
    valueStorage.kv[1] = &flagsOrObject;

    unsigned char* kbytes = (unsigned char*)&flags;
    unsigned long long h = 5381;
    h = h * 0x1003F + kbytes[3];
    h = h * 0x1003F + kbytes[2];
    h = h * 0x1003F + kbytes[1];
    h = h * 0x1003F + kbytes[0];

    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)&object->prototypes, &object->prototypes, valueStorage.kv, h);

    Struct_140db98b0_v11* staleObject = (Struct_140db98b0_v11*)flagsOrObject;
    if (staleObject) {
        unsigned int unk10 = staleObject->refCount;
        if ((unk10 & 0x3FFFFFFu) != 0) {
            staleObject->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)staleObject);
        }
    }

    GASCFunctionObject* unk550 = (GASCFunctionObject*)object->pGlobal;
    *(unsigned char*)&flags = 0;
    Struct_140d17a90* unk20 = (Struct_140d17a90*)unk550->objectInterfaceVtable;
    unsigned char* value = GASValue_ctor_0baa0(valueStorage.bytes, functionRef);
    typedef void(__fastcall * VFunc50)(void*, void*, void*, unsigned char*, void*);
    (((VFunc50)unk20->unk50))(&unk550->objectInterfaceVtable, &ctx.ptr, &object->broadcasterClassName, value, &flags);
    GASValue_dtor((char*)valueStorage.bytes);

    if (pthis) {
        unsigned int unk10 = pthis->RefCount;
        if ((unk10 & 0x3FFFFFFu) != 0) {
            pthis->RefCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)pthis);
        }
    }

    return functionRef;
}
