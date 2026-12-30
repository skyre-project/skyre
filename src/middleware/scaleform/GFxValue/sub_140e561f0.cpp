// name: GASStyleSheetCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASStyleSheetCtorFunction and GASStyleSheetProto and stores the class in the global object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e561f0: Scaleform GFx AS3 class traits and prototype initialization
#include "types/GASFunctionRef.h"
#include "types/Struct_140d17a90.h"
#include "types/GASCFunctionObject.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140e561f0_buffer: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e561f0_buffer {
    unsigned char _pad_0[0x8];
    void* registeredProto;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140e561f0_nameKey: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e561f0_nameKey {
    unsigned char _pad_0[0x1];
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
};
}

namespace {
// Struct_140e561f0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e561f0_vt {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e561f0_vt) == 0x58, "Struct_140e561f0_vt layout");
}

namespace {
// Struct_140e561f0_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e561f0_ctx {
    unsigned char _pad_0[0x280];
    unsigned char constructorName[0x8];  // 280  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e561f0_ctx) == 0x288, "Struct_140e561f0_ctx layout");
}

namespace {
// Struct_140e561f0_v10_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e561f0_v10_2 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140e561f0_v10_2) == 0x14, "Struct_140e561f0_v10_2 layout");
}

namespace {
// Struct_140e561f0_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASGlobalContext, field names from there)
struct Struct_140e561f0_a2 {
    unsigned char _pad_0[0x118];
    unsigned char className[0x3E8];        // 118  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char Prototypes[0x20];         // 500  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GASGlobalContext)
    void* pHeap;                       // 520
};
static_assert(sizeof(Struct_140e561f0_a2) == 0x528, "Struct_140e561f0_a2 layout");
}

namespace {
// Struct_140e561f0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e561f0_v12 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e561f0_v12) == 0x14, "Struct_140e561f0_v12 layout");
}

namespace {
// Struct_140e561f0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e561f0_v15 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e561f0_v15) == 0x14, "Struct_140e561f0_v15 layout");
}

namespace {
// Struct_140e561f0_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e561f0_v21 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e561f0_v21) == 0x14, "Struct_140e561f0_v21 layout");
}

namespace {
// Struct_140e561f0_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e561f0_v23 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e561f0_v23) == 0x14, "Struct_140e561f0_v23 layout");
}

namespace {
// Struct_140e561f0_rbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e561f0_rbx {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    char unk18;                         // 18
    unsigned char _pad_19[0x7];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    char unk30;                         // 30
    unsigned char _pad_31[0x7];
    unsigned long long unk38;  // 38
};
static_assert(sizeof(Struct_140e561f0_rbx) == 0x40, "Struct_140e561f0_rbx layout");
}

namespace {
// Struct_140e561f0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e561f0_v10 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140e561f0_v10) == 0x18, "Struct_140e561f0_v10 layout");
}

namespace {
// Struct_140e561f0_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e561f0_v14 {
    unsigned char _pad_0[0x80];
    Struct_140e561f0_v15* constructorFunction;        // 80  src: GUESS (medium)
    void* frame;                        // 88  src: GUESS (low)
    char frameFlags;                         // 90  src: GUESS (low)
    unsigned char _pad_91[0x7];
};
static_assert(sizeof(Struct_140e561f0_v14) == 0x98, "Struct_140e561f0_v14 layout");
}

namespace {
// Struct_140e561f0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140e561f0_v7 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x8];
    unsigned int RefCount;  // 10
    unsigned char _pad_14[0xC];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    unsigned long long unk68;           // 68
    unsigned int unk70;                 // 70
    unsigned char _pad_74[0x4];
    unsigned char unk78[0x10];          // 78  src: SHAPE (embedded object: address only)
    unsigned char prototypeBase[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e561f0_v7) == 0x90, "Struct_140e561f0_v7 layout");
}

namespace {
struct Obj {
    char pad[0xC8];
};

struct CtxObj {
    void* ctx;
    char flag;
};

struct RefPair {
    char* p0;
    Struct_140e561f0_v23* p1;
    unsigned char flags;
};
}  // namespace

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GStringLH_ctor_fd1b0(void* self);  // 140cfd1b0
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, GASFunctionRef* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASFunctionRefBase_SetLocalFrame(char* v, char* ref, char weak);  // 140d17890
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASStyleSheetCtorFunction_GlobalCtor(char* a1);  // 140e55e40

extern "C" char vtbl_141a3f470[];
extern "C" char vtbl_141a3f550[];
extern "C" char vtbl_141a3f598[];
extern "C" char vtbl_141a3f640[];
extern "C" char vtbl_141a3f688[];
extern "C" char vtbl_141a3f730[];
extern "C" char vtbl_141a3f738[];
extern "C" char vtbl_141a3f780[];
extern "C" char vtbl_141a3f828[];
extern "C" char vtbl_141a3f830[];
extern "C" char vtbl_141a3f8b8[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GASFunctionRef* sub_140e561f0(GASFunctionRef* functionRef, Struct_140e561f0_a2* object /* src: GUESS (low) */) {
    CtxObj ctx;
    ctx.ctx = object;
    ctx.flag = 8;

    void* heap = object->pHeap;
    typedef void* (*AllocFn)(void*, size_t, int);
    void** copyFunction = (void**)(*(AllocFn*)(*(char**)heap + 0x50))(heap, 0x70, 0);
    void** copy = copyFunction;
    if (copyFunction) {
        GASCFunctionObject_ctor_16080(copyFunction, &ctx.ctx, (void*)GASStyleSheetCtorFunction_GlobalCtor);
        copy[0] = vtbl_141a3f830;
        copy[4] = vtbl_141a3f8b8;
    } else {
        copy = nullptr;
    }

    functionRef->Flags = 0;
    *(void**)&functionRef->Function = copy;
    functionRef->LocalFrame = 0;

    heap = object->pHeap;
    Struct_140e561f0_v7* pthis = (Struct_140e561f0_v7*)(*(AllocFn*)(*(char**)heap + 0x50))(heap, 0xC8, 0);
    unsigned char buffer[32];
    int nameKey;
    char* storedPrototype;

    if (pthis) {
        Struct_140e561f0_v10* prototype = (Struct_140e561f0_v10*)GASGlobalContext_GetPrototype((char*)object, 1);
        GASObject_ctor_10ff0((Obj*)pthis, &ctx.ctx);
        pthis->__vftable = vtbl_141a3f550;
        pthis->objectInterfaceVtable = vtbl_141a3f598;
        pthis->unk68 = 0;
        pthis->unk70 = 2;
        GStringLH_ctor_fd1b0(&pthis->unk78);

        if (!pthis->pProto) {
            Struct_140e561f0_vt* vt = (Struct_140e561f0_vt*)pthis->objectInterfaceVtable;
            *(unsigned char*)&nameKey = 3;
            buffer[0] = 0xA;
            typedef void (*VFunc50)(char*, void**, char*, unsigned char*, int*);
            (*(VFunc50*)vt->unk50)((char*)&pthis->objectInterfaceVtable, &ctx.ctx, (char*)((Struct_140e561f0_ctx*)ctx.ctx)->constructorName, buffer, &nameKey);
            GASValue_dtor((char*)buffer);
        }

        if (prototype) {
            prototype->refCount = (prototype->refCount + 1) & 0x8FFFFFFF;
        }

        Struct_140e561f0_v10_2* unk30 = (Struct_140e561f0_v10_2*)pthis->pProto;
        if (unk30) {
            uint32_t refCount = unk30->refCount;
            if ((refCount & 0x3FFFFFF) != 0) {
                unk30->refCount = refCount - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)unk30);
            }
        }

        pthis->pProto = prototype;
        Struct_140e561f0_rbx* rbx = (Struct_140e561f0_rbx*)&pthis->prototypeBase;
        rbx->unk18 = 0;
        rbx->unk08 = 0;
        rbx->unk10 = 0;
        rbx->unk30 = 0;
        rbx->unk20 = 0;
        rbx->unk28 = 0;
        rbx->unk38 = 0;
        pthis->__vftable = vtbl_141a3f640;
        pthis->objectInterfaceVtable = vtbl_141a3f688;
        rbx->vtbl = vtbl_141a3f730;
        GASObject_SetConstMemberRaw((char*)rbx, (char*)pthis, (long long**)&ctx.ctx, functionRef);

        *(unsigned char*)&storedPrototype = 1;
        pthis->__vftable = vtbl_141a3f738;
        pthis->objectInterfaceVtable = vtbl_141a3f780;
        rbx->vtbl = vtbl_141a3f828;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)rbx, (long long)pthis, (long long*)&ctx.ctx, (long long*)vtbl_141a3f470, (unsigned long long)&storedPrototype);

        pthis->RefCount = (pthis->RefCount + 1) & 0x8FFFFFFF;
    } else {
        pthis = nullptr;
    }

    storedPrototype = (char*)pthis;
    nameKey = 0x21;
    *(void**)&buffer[0] = &nameKey;
    ((Struct_140e561f0_buffer*)buffer)->registeredProto = &storedPrototype;

    uint64_t h3 = (uint64_t)((Struct_140e561f0_nameKey*)(&nameKey))->unk03 * 0x1003F + ((Struct_140e561f0_nameKey*)(&nameKey))->unk02;
    uint64_t h2 = h3 * 0x1003F + ((Struct_140e561f0_nameKey*)(&nameKey))->unk01;
    uint64_t h1 = h2 * 0x1003F + 0xB8908FFCB768F005ULL + (unsigned char)nameKey;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)&object->Prototypes, &object->Prototypes, (void**)buffer, h1);

    Struct_140e561f0_v12* oldProto = (Struct_140e561f0_v12*)storedPrototype;
    if (oldProto) {
        uint32_t unk10 = oldProto->refCount;
        if ((unk10 & 0x3FFFFFF) != 0) {
            oldProto->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)oldProto);
        }
    }

    Struct_140e561f0_v14* basePrototype = (Struct_140e561f0_v14*)GASGlobalContext_GetPrototype((char*)object, 0xA);
    RefPair rp;
    rp.flags = 0;
    Struct_140e561f0_v15* unk80 = basePrototype->constructorFunction;
    rp.p0 = (char*)unk80;
    if (unk80) {
        unk80->refCount = (unk80->refCount + 1) & 0x8FFFFFFF;
    }
    rp.p1 = nullptr;
    char* localFrame = (char*)basePrototype->frame;
    if (localFrame) {
        GASFunctionRefBase_SetLocalFrame((char*)&rp, localFrame, basePrototype->frameFlags & 1);
    }

    GASCFunctionObject* cFunctionObject = (GASCFunctionObject*)rp.p0;
    *(unsigned char*)&nameKey = 0;
    Struct_140d17a90* unk20 = (Struct_140d17a90*)cFunctionObject->objectInterfaceVtable;
    unsigned char* value = GASValue_ctor_0baa0(buffer, functionRef);
    typedef void (*VFunc50_2)(char*, void**, char*, unsigned char*, int*);
    (((VFunc50_2)unk20->unk50))((char*)&cFunctionObject->objectInterfaceVtable, &ctx.ctx, (char*)&object->className, value, &nameKey);
    GASValue_dtor((char*)buffer);

    unsigned char flags = rp.flags;
    if ((flags & 2) == 0) {
        Struct_140e561f0_v21* releasedFunction = (Struct_140e561f0_v21*)rp.p0;
        if (releasedFunction) {
            uint32_t unk10 = releasedFunction->refCount;
            if ((unk10 & 0x3FFFFFF) != 0) {
                releasedFunction->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)releasedFunction);
                flags = rp.flags;
            }
        }
    }
    rp.p0 = nullptr;

    if ((flags & 1) == 0) {
        Struct_140e561f0_v23* releasedFrame = rp.p1;
        if (releasedFrame) {
            uint32_t unk10 = releasedFrame->refCount;
            if ((unk10 & 0x3FFFFFF) != 0) {
                releasedFrame->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)releasedFrame);
            }
        }
    }
    rp.p1 = nullptr;

    if (pthis) {
        uint32_t unk10 = pthis->RefCount;
        if ((unk10 & 0x3FFFFFF) != 0) {
            pthis->RefCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)pthis);
        }
    }

    return functionRef;
}
