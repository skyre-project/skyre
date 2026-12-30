// name: GASMovieClipLoaderCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASMovieClipLoaderCtorFunction and GASMovieClipLoaderProto and stores the class in the global object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d86330 -- GFx: create the "Selection"-style native class object for env a2 and register it (a1 = out Value-pair).
// Allocates a 0x70-byte constructor-function object (sub_140d16080 with callback sub_140d85bd0), stores it in *a1, then a
// 0xb0-byte prototype object that is constructed in stages (sub_140d10ff0 base; sub_140d13210 and sub_140d13360 re-vtable
// it and register members), inserts it into the env's class table at +0x500 under key 0x1d, and finally publishes the
// constructor through the global object's vfunc +0x50.  Returns a1.
#include "types/GRefCountBaseGC_323.h"
#include "types/GASFunctionRef.h"
#include "types/Struct_140d17a90.h"
#include "types/GASCFunctionObject.h"
#include "types/GVClass_141a2e6c8.h"
#include "global_names.h"

namespace {
// Struct_140d86330_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASGlobalContext, field names from there)
struct Struct_140d86330_a2 {
    unsigned char _pad_0[0xF8];
    unsigned char className[0x408];         // F8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char classRegistry[0x20];         // 500  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* pHeap;                       // 520
    unsigned char _pad_528[0x28];
    char* pGlobal;  // 550
};
static_assert(sizeof(Struct_140d86330_a2) == 0x558, "Struct_140d86330_a2 layout");
}

namespace {
// Struct_140d86330_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d86330_v8 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d86330_v8) == 0x18, "Struct_140d86330_v8 layout");
}

namespace {
// Struct_140d86330_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140d86330_v7 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x8];
    unsigned int RefCount;  // 10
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
static_assert(sizeof(Struct_140d86330_v7) == 0xB0, "Struct_140d86330_v7 layout");
}
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASMovieClipLoader_GlobalCtor(char* a);  // 140d85bd0
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void* GASObject_ctor_10ff0(void* self, void** src);  // 140d10ff0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, GASFunctionRef* src);  // 140d0baa0

extern "C" char DAT_141a2e6c8[];
extern "C" char DAT_141a2e750[];
extern "C" char DAT_141a2e370[];
extern "C" char DAT_141a2e3e0[];
extern "C" char DAT_141a2e488[];
extern "C" char DAT_141a2e4f8[];
extern "C" char DAT_141a2e5a0[];
extern "C" char DAT_141a2e5a8[];
extern "C" char DAT_141a2e618[];
extern "C" char DAT_141a2e6c0[];
extern "C" char DAT_141a2e300[];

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
extern "C" GASFunctionRef* sub_140d86330(GASFunctionRef* functionRef, Struct_140d86330_a2* object /* src: GUESS (low) */) {
    CtxVal stringContext;
    stringContext.env = (char*)object;
    stringContext.type = 8;

    char* heap = object->pHeap;
    GVClass_141a2e6c8* loaderCtor = (GVClass_141a2e6c8*)(*(char* (**)(char*, int, int))(*(char**)heap + 0x50))(heap, 0x70, 0);
    if (loaderCtor) {
        GASCFunctionObject_ctor_16080((void**)loaderCtor, (void**)&stringContext, (void*)GASMovieClipLoader_GlobalCtor);
        *(void**)loaderCtor = DAT_141a2e6c8;
        loaderCtor->unk20 = DAT_141a2e750;
    } else {
        loaderCtor = 0;
    }
    functionRef->Flags = 0;
    *(void**)&functionRef->Function = loaderCtor;
    functionRef->LocalFrame = 0;

    unsigned int propertyFlags;
    long long flags;
    heap = object->pHeap;
    Struct_140d86330_v7* pthis = (Struct_140d86330_v7*)(*(char* (**)(char*, int, int))(*(char**)heap + 0x50))(heap, 0xb0, 0);
    if (pthis) {
        Struct_140d86330_v8* prototype = (Struct_140d86330_v8*)GASGlobalContext_GetPrototype((char*)object, 1);
        GASObject_ctor_10ff0(pthis, (void**)&stringContext);
        pthis->__vftable = GASMovieClipLoader_vftable;
        pthis->objectInterfaceVtable = GASMovieClipLoader_vftable_GASObjectInterface;
        pthis->unk68 = 0;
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
        pthis->__vftable = GASPrototype_GASMovieClipLoader_GASEnvironment_vftable;
        pthis->objectInterfaceVtable = GASPrototype_GASMovieClipLoader_GASEnvironment_vftable_20;
        pthis->prototypeBase = GASPrototype_GASMovieClipLoader_GASEnvironment_vftable_70;
        GASObject_SetConstMemberRaw((char*)&pthis->prototypeBase, (char*)pthis, (long long**)&stringContext, functionRef);
        ((unsigned char*)&flags)[0] = 1;
        pthis->__vftable = DAT_141a2e5a8;
        pthis->objectInterfaceVtable = DAT_141a2e618;
        pthis->prototypeBase = DAT_141a2e6c0;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)&pthis->prototypeBase, (long long)pthis, (long long*)&stringContext, (long long*)DAT_141a2e300,
                                             (unsigned long long)&flags);
        pthis->RefCount = (pthis->RefCount + 1) & 0x8fffffff;
    } else {
        pthis = 0;
    }

    flags = (long long)pthis;
    propertyFlags = 0x1d;
    KV kv;
    kv.key = &propertyFlags;
    kv.val = &flags;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)&object->classRegistry, &object->classRegistry, (void**)&kv, 0xb8908ffcb768f022ULL);
    ReleaseMasked((char*)flags);

    GASCFunctionObject* g = (GASCFunctionObject*)object->pGlobal;
    ((unsigned char*)&propertyFlags)[0] = 0;
    Struct_140d17a90* vt2 = (Struct_140d17a90*)g->objectInterfaceVtable;
    unsigned char tmp[0x20];
    unsigned char* r = GASValue_ctor_0baa0(tmp, functionRef);
    (((void (*)(char*, CtxVal*, char*, unsigned char*, unsigned int*))vt2->unk50))((char*)&g->objectInterfaceVtable, &stringContext, (char*)&object->className, r, &propertyFlags);
    GASValue_dtor((char*)tmp);
    ReleaseMasked((char*)pthis);
    return functionRef;
}
