// name: GASStringCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASStringCtorFunction and GASStringProto and stores the class in the global object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db3970 -- GFx: create a native class object for env a2 and register it (a1 = out Value-pair); sibling of
// sub_140d86330.  Builds the 0x70-byte constructor-function object (callback sub_140db3780, members registered with
// sub_140d1d920), then a 0xb0-byte prototype object (staged vtable changes, sub_140d13210 / sub_140d13360 member
// registration, +0x68 = env's +0x2b0 object), inserts it into the env class table at +0x500 under key 3 and publishes the
// constructor through the global object's vfunc +0x50 with the name at env+0x28.  Returns a1.
#include "types/GRefCountBaseGC_323.h"
#include "types/GASFunctionRef.h"
#include "types/Struct_140d17a90.h"
#include "types/GASCFunctionObject.h"
#include "types/GVClass_141a335f0.h"
#include "global_names.h"

namespace {
struct Struct_140db3970_v13;
}
namespace {
struct Struct_140db3970_v9;
}
namespace {
// Struct_140db3970_env: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db3970_env {
    unsigned char _pad_0[0x10];
    Struct_140db3970_v9* emptyString;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x298];
    Struct_140db3970_v13* initialString;  // 2B0  src: GUESS (low)
};
static_assert(sizeof(Struct_140db3970_env) == 0x2B8, "Struct_140db3970_env layout");
}

namespace {
// Struct_140db3970_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASGlobalContext, field names from there)
struct Struct_140db3970_a2 {
    unsigned char _pad_0[0x28];
    unsigned char stringClassName[0x4D8];         // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char prototypes[0x20];         // 500  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* pHeap;                       // 520
    unsigned char _pad_528[0x28];
    char* pGlobal;  // 550
};
static_assert(sizeof(Struct_140db3970_a2) == 0x558, "Struct_140db3970_a2 layout");
}

namespace {
// Struct_140db3970_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db3970_v13 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db3970_v13) == 0x14, "Struct_140db3970_v13 layout");
}

namespace {
// Struct_140db3970_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db3970_v14 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db3970_v14) == 0x14, "Struct_140db3970_v14 layout");
}

namespace {
// Struct_140db3970_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db3970_v8 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db3970_v8) == 0x14, "Struct_140db3970_v8 layout");
}

namespace {
// Struct_140db3970_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db3970_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db3970_v9) == 0x14, "Struct_140db3970_v9 layout");
}

namespace {
// Struct_140db3970_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140db3970_v7 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x8];
    unsigned int RefCount;  // 10
    unsigned char _pad_14[0xC];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    void* storedString;                        // 68  src: GUESS (low)
    void* membersVtable;                        // 70  src: GUESS (low)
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
static_assert(sizeof(Struct_140db3970_v7) == 0xB0, "Struct_140db3970_v7 layout");
}
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" long long GASStringCtorFunction_GlobalCtor(char* fnCall);  // 140db3780
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void* GASObject_ctor_10ff0(void* self, void** src);  // 140d10ff0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, GASFunctionRef* src);  // 140d0baa0

extern "C" char DAT_141a335f0[];
extern "C" char DAT_141a33678[];
extern "C" char DAT_141a33170[];
extern "C" char DAT_141a33310[];
extern "C" char DAT_141a33358[];
extern "C" char DAT_141a33400[];
extern "C" char DAT_141a33448[];
extern "C" char DAT_141a334f0[];
extern "C" char DAT_141a334f8[];
extern "C" char DAT_141a33540[];
extern "C" char DAT_141a335e8[];
extern "C" char DAT_141a33190[];

namespace {
// 16-byte stack object {env, type=8} passed by address as the "owner/context" Value.
struct CtxVal {
    char* env;
    unsigned char type;
    char pad[7];
};
// Two-pointer key/value descriptor for sub_140d1bc20.
struct KV {
    unsigned int* key;
    long long* val;
};

inline void ReleaseMasked(char* p) {
    if (p) {
        int rc = ((GRefCountBaseGC_323*)p)->RefCount;
        if ((rc & 0x3ffffff) != 0) {
            ((GRefCountBaseGC_323*)p)->RefCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal(p);
        }
    }
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GASFunctionRef* sub_140db3970(GASFunctionRef* functionRef, Struct_140db3970_a2* object /* src: GUESS (low) */) {
    CtxVal stringContext;
    stringContext.env = (char*)object;
    stringContext.type = 8;

    char* heap = object->pHeap;
    GVClass_141a335f0* ctorFunctionObject = (GVClass_141a335f0*)(*(char* (**)(char*, int, int))(*(char**)heap + 0x50))(heap, 0x70, 0);
    if (ctorFunctionObject) {
        GASCFunctionObject_ctor_16080((void**)ctorFunctionObject, (void**)&stringContext, (void*)GASStringCtorFunction_GlobalCtor);
        *(void**)ctorFunctionObject = DAT_141a335f0;
        ctorFunctionObject->objectInterface = DAT_141a33678;
        GASNameFunction_AddConstMembers(&ctorFunctionObject->objectInterface, (long long*)&stringContext, (long long*)DAT_141a33170, 7);
    } else {
        ctorFunctionObject = 0;
    }
    functionRef->Flags = 0;
    *(void**)&functionRef->Function = ctorFunctionObject;
    functionRef->LocalFrame = 0;

    unsigned int propertyFlags;
    long long flags;
    heap = object->pHeap;
    Struct_140db3970_v7* pthis = (Struct_140db3970_v7*)(*(char* (**)(char*, int, int))(*(char**)heap + 0x50))(heap, 0xb0, 0);
    if (pthis) {
        Struct_140db3970_v8* prototype = (Struct_140db3970_v8*)GASGlobalContext_GetPrototype((char*)object, 1);
        GASObject_ctor_10ff0(pthis, (void**)&stringContext);
        pthis->__vftable = GASStringObject_vftable;
        pthis->objectInterfaceVtable = GASStringObject_vftable_GASObjectInterface;
        Struct_140db3970_v9* unk10 = ((Struct_140db3970_env*)stringContext.env)->emptyString;
        pthis->storedString = unk10;
        ++unk10->refCount;
        if (pthis->pProto == 0) {
            unsigned char buffer[0x20];
            char* vt = (char*)pthis->objectInterfaceVtable;
            ((unsigned char*)&propertyFlags)[0] = 3;
            buffer[0] = 0xa;
            (*(void (**)(char*, CtxVal*, char*, unsigned char*, unsigned int*))(vt + 0x50))((char*)&pthis->objectInterfaceVtable, &stringContext, stringContext.env + 0x280, buffer,
                                                                                            &propertyFlags);
            GASValue_dtor((char*)buffer);
        }
        if (prototype) prototype->refCount = (prototype->refCount + 1) & 0x8fffffff;
        ReleaseMasked((char*)pthis->pProto);
        pthis->pProto = prototype;
        pthis->unk88 = 0;
        pthis->unk78 = 0;
        pthis->unk80 = 0;
        pthis->unkA0 = 0;
        pthis->unk90 = 0;
        pthis->unk98 = 0;
        pthis->unkA8 = 0;
        pthis->__vftable = GASPrototype_GASStringObject_GASEnvironment_vftable;
        pthis->objectInterfaceVtable = GASPrototype_GASStringObject_GASEnvironment_vftable_20;
        pthis->membersVtable = GASPrototype_GASStringObject_GASEnvironment_vftable_70;
        GASObject_SetConstMemberRaw((char*)&pthis->membersVtable, (char*)pthis, (long long**)&stringContext, functionRef);
        pthis->__vftable = DAT_141a334f8;
        pthis->objectInterfaceVtable = DAT_141a33540;
        pthis->membersVtable = DAT_141a335e8;
        Struct_140db3970_v13* unk2B0 = ((Struct_140db3970_env*)stringContext.env)->initialString;
        ++unk2B0->refCount;
        Struct_140db3970_v14* unk68 = (Struct_140db3970_v14*)pthis->storedString;
        if ((unk68->refCount)-- == 1) GASStringNode_ReleaseNode(unk68);
        pthis->storedString = unk2B0;
        ((unsigned char*)&flags)[0] = 1;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)&pthis->membersVtable, (long long)pthis, (long long*)&stringContext, (long long*)DAT_141a33190,
                                             (unsigned long long)&flags);
        pthis->RefCount = (pthis->RefCount + 1) & 0x8fffffff;
    } else {
        pthis = 0;
    }

    flags = (long long)pthis;
    propertyFlags = 3;
    KV kv;
    kv.key = &propertyFlags;
    kv.val = &flags;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)&object->prototypes, &object->prototypes, (void**)&kv, 0xb8908ffcb768f008ULL);
    ReleaseMasked((char*)flags);

    GASCFunctionObject* g = (GASCFunctionObject*)object->pGlobal;
    ((unsigned char*)&propertyFlags)[0] = 0;
    Struct_140d17a90* vt2 = (Struct_140d17a90*)g->objectInterfaceVtable;
    unsigned char tmp[0x20];
    unsigned char* r = GASValue_ctor_0baa0(tmp, functionRef);
    (((void (*)(char*, CtxVal*, char*, unsigned char*, unsigned int*))vt2->unk50))((char*)&g->objectInterfaceVtable, &stringContext, (char*)&object->stringClassName, r, &propertyFlags);
    GASValue_dtor((char*)tmp);
    ReleaseMasked((char*)pthis);
    return functionRef;
}
