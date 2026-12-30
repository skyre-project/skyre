// name: GASPointCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASPointCtorFunction and GASPointProto and stores the class in the global object)
// sub_140daf5c0: constructs and registers an ActionScript class/prototype object in the GFx VM
#include "types/GASFunctionRef.h"
#include <stdint.h>
#include <stddef.h>
#include "types/GASCFunctionObject.h"

namespace {
// Struct_140daf5c0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140daf5c0_ptr {
    unsigned char _pad_0[0x280];
    unsigned char protoName[0x278];        // 280  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* stringManager;                       // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140daf5c0_ptr) == 0x500, "Struct_140daf5c0_ptr layout");
}

namespace {
// Struct_140daf5c0_globalVtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140daf5c0_globalVtbl {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140daf5c0_globalVtbl) == 0x58, "Struct_140daf5c0_globalVtbl layout");
}

namespace {
// Struct_140daf5c0_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASGlobalContext, field names from there)
struct Struct_140daf5c0_a2 {
    unsigned char _pad_0[0x80];
    unsigned char pointClassName[0x480];         // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char prototypes[0x20];         // 500  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* pHeap;                       // 520
    char* FlashGeomPackage;                       // 528
};
static_assert(sizeof(Struct_140daf5c0_a2) == 0x530, "Struct_140daf5c0_a2 layout");
}

namespace {
// Struct_140daf5c0_globalObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140daf5c0_globalObj {
    unsigned char _pad_0[0x20];
    Struct_140daf5c0_globalVtbl* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140daf5c0_globalObj) == 0x28, "Struct_140daf5c0_globalObj layout");
}

namespace {
// Struct_140daf5c0_oldProto: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140daf5c0_oldProto {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140daf5c0_oldProto) == 0x14, "Struct_140daf5c0_oldProto layout");
}

namespace {
// Struct_140daf5c0_protoRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140daf5c0_protoRef {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140daf5c0_protoRef) == 0x14, "Struct_140daf5c0_protoRef layout");
}

namespace {
// Struct_140daf5c0_strNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140daf5c0_strNode {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140daf5c0_strNode) == 0x14, "Struct_140daf5c0_strNode layout");
}

namespace {
// Struct_140daf5c0_baseProto: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140daf5c0_baseProto {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140daf5c0_baseProto) == 0x18, "Struct_140daf5c0_baseProto layout");
}

namespace {
// Struct_140daf5c0_proto: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140daf5c0_proto {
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
static_assert(sizeof(Struct_140daf5c0_proto) == 0xA8, "Struct_140daf5c0_proto layout");
}

struct Obj;

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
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
extern "C" void GASPointCtorFunction_GlobalCtor(char* fnCall);  // 140daf3e0

extern "C" char vtbl_141a326e0[];
extern "C" char vtbl_141a32760[];
extern "C" char vtbl_141a327d8[];
extern "C" char vtbl_141a32820[];
extern "C" char vtbl_141a328c8[];
extern "C" char vtbl_141a32910[];
extern "C" char vtbl_141a329b8[];
extern "C" char vtbl_141a329c0[];
extern "C" char vtbl_141a32a08[];
extern "C" char vtbl_141a32ab0[];
extern "C" char vtbl_141a32ab8[];
extern "C" char vtbl_141a32b40[];

namespace {

struct ContextRef {
    void* ptr;
    unsigned char flags;
};

struct ValueSlot {
    unsigned char type;
    char pad[7];
    uint64_t val1;
    uint64_t val2;
    uint64_t val3;
};

struct KeyValueRef {
    void* first;
    void* second;
};

}  // namespace

extern "C" GASFunctionRef* sub_140daf5c0(GASFunctionRef* src /* src: GUESS (medium) */, Struct_140daf5c0_a2* globalContext /* src: GUESS (medium) */) {
    ContextRef ctx;
    ctx.ptr = globalContext;
    ctx.flags = 8;

    void* heap = globalContext->pHeap;
    typedef void*(__fastcall * AllocFn)(void*, size_t, uintptr_t);
    void** ctorObj = (void**)(*(AllocFn*)(*(char**)heap + 0x50))(heap, 0x70, 0);
    if (ctorObj) {
        GASCFunctionObject_ctor_16080(ctorObj, &ctx.ptr, (void*)GASPointCtorFunction_GlobalCtor);
        ctorObj[0] = vtbl_141a32ab8;
        ctorObj[4] = vtbl_141a32b40;
        GASNameFunction_AddConstMembers(ctorObj + 4, (long long*)&ctx, (long long*)vtbl_141a32760, 7);
    } else {
        ctorObj = nullptr;
    }

    src->Flags = 0;
    *(void**)&src->Function = ctorObj;
    src->LocalFrame = 0;

    void* heap2 = globalContext->pHeap;
    Struct_140daf5c0_proto* proto = (Struct_140daf5c0_proto*)(*(AllocFn*)(*(char**)heap2 + 0x50))(heap2, 0xA8, 0);
    if (proto) {
        Struct_140daf5c0_baseProto* baseProto = (Struct_140daf5c0_baseProto*)GASGlobalContext_GetPrototype((char*)globalContext, 1);
        GASObject_ctor_10ff0((Obj*)proto, &ctx.ptr);
        proto->__vftable = vtbl_141a327d8;
        proto->objectInterfaceVtable = vtbl_141a32820;
        if (proto->pProto == nullptr) {
            unsigned char propFlags = 3;
            ValueSlot tmpVal;
            tmpVal.type = 0xA;
            GASObject_SetMemberRaw(
                (long long*)&proto->objectInterfaceVtable,
                (long long*)&ctx,
                (long long*)((Struct_140daf5c0_ptr*)ctx.ptr)->protoName,
                (char*)&tmpVal,
                &propFlags);
            GASValue_dtor((char*)&tmpVal);
        }
        if (baseProto) {
            baseProto->refCount = (baseProto->refCount + 1) & 0x8FFFFFFFu;
        }
        Struct_140daf5c0_oldProto* oldProto = (Struct_140daf5c0_oldProto*)proto->pProto;
        if (oldProto) {
            uint32_t rc = oldProto->refCount;
            if ((rc & 0x3FFFFFFu) != 0) {
                oldProto->refCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)oldProto);
            }
        }
        proto->pProto = baseProto;
        proto->unk80 = 0;
        proto->unk70 = 0;
        proto->unk78 = 0;
        proto->unk98 = 0;
        proto->unk88 = 0;
        proto->unk90 = 0;
        proto->unkA0 = 0;
        proto->__vftable = vtbl_141a328c8;
        proto->objectInterfaceVtable = vtbl_141a32910;
        proto->membersVtable = vtbl_141a329b8;
        GASObject_SetConstMemberRaw((char*)&proto->membersVtable, (char*)proto, (long long**)&ctx, src);

        unsigned char initFlags = 6;
        proto->__vftable = vtbl_141a329c0;
        proto->objectInterfaceVtable = vtbl_141a32a08;
        proto->membersVtable = vtbl_141a32ab0;
        GASPrototypeBase_InitFunctionMembers(
            (unsigned long long)&proto->membersVtable,
            (long long)proto,
            (long long*)&ctx,
            (long long*)vtbl_141a326e0,
            (unsigned long long)&initFlags);

        unsigned char lenFlags = 2;
        ValueSlot lenVal;
        lenVal.type = 4;
        *(uint32_t*)&lenVal.val1 = 0;
        Struct_140daf5c0_strNode* strNode = (Struct_140daf5c0_strNode*)GASStringManager_CreateConstStringNode(((Struct_140daf5c0_ptr*)ctx.ptr)->stringManager, "length", 6, 0);
        ++strNode->refCount;
        GASObject_SetMemberRaw(
            (long long*)&proto->objectInterfaceVtable,
            (long long*)&ctx,
            (long long*)&strNode,
            (char*)&lenVal,
            &lenFlags);
        if (--strNode->refCount == 0) {
            GASStringNode_ReleaseNode((Obj*)strNode);
        }
        GASValue_dtor((char*)&lenVal);
        proto->RefCount = (proto->RefCount + 1) & 0x8FFFFFFFu;
    } else {
        proto = nullptr;
    }

    Struct_140daf5c0_protoRef* protoRef = (Struct_140daf5c0_protoRef*)proto;
    uint32_t key = 0xE;
    KeyValueRef kv;
    kv.first = &key;
    kv.second = &protoRef;

    const unsigned char* kb = (const unsigned char*)&key;
    uint64_t h = 5381;
    h = h * 65599 + kb[3];
    h = h * 65599 + kb[2];
    h = h * 65599 + kb[1];
    h = h * 65599 + kb[0];

    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)&globalContext->prototypes, &globalContext->prototypes, (void**)&kv, h);

    if (protoRef) {
        uint32_t rc = protoRef->refCount;
        if ((rc & 0x3FFFFFFu) != 0) {
            protoRef->refCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)protoRef);
        }
    }

    Struct_140daf5c0_globalObj* globalObj = (Struct_140daf5c0_globalObj*)globalContext->FlashGeomPackage;
    unsigned char setFlags = 0;
    Struct_140daf5c0_globalVtbl* globalVtbl = globalObj->objectInterface;
    ValueSlot fnVal;
    unsigned char* valPtr = GASValue_ctor_0baa0((unsigned char*)&fnVal, src);
    typedef void(__fastcall * SetMemberFn)(char*, void*, char*, unsigned char*, unsigned char*);
    (*(SetMemberFn*)globalVtbl->unk50)(
        globalContext->FlashGeomPackage + 0x20,
        &ctx,
        (char*)&globalContext->pointClassName,
        valPtr,
        &setFlags);
    GASValue_dtor((char*)&fnVal);

    if (proto) {
        uint32_t rc = proto->RefCount;
        if ((rc & 0x3FFFFFFu) != 0) {
            proto->RefCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)proto);
        }
    }

    return src;
}
