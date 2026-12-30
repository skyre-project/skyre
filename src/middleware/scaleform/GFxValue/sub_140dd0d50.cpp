// name: GASTextSnapshotCtorFunction::Register  // src: SCALEFORM_SDK (sets the vtable 141a38010, which is that class's by its place among the TextSnapshot functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd0d50: Scaleform GFx AS3 Date class/prototype constructor and registration
#include "types/Struct_140d17a90.h"
#include "types/GASCFunctionObject.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140dd0d50_v10_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd0d50_v10_2 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd0d50_v10_2) == 0x14, "Struct_140dd0d50_v10_2 layout");
}

namespace {
// Struct_140dd0d50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd0d50_a1 {
    unsigned char _pad_0[0x10];
    unsigned char functionFlags[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd0d50_a1) == 0x18, "Struct_140dd0d50_a1 layout");
}

namespace {
// Struct_140dd0d50_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd0d50_v12 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd0d50_v12) == 0x14, "Struct_140dd0d50_v12 layout");
}

namespace {
// Struct_140dd0d50_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd0d50_v10 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dd0d50_v10) == 0x18, "Struct_140dd0d50_v10 layout");
}

namespace {
// Struct_140dd0d50_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140dd0d50_v7 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x8];
    unsigned int RefCount;  // 10
    unsigned char _pad_14[0xC];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    unsigned char snapshotData[0x28];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char prototypeBase[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140dd0d50_v7) == 0x98, "Struct_140dd0d50_v7 layout");
}

namespace {
// Struct_140dd0d50_vbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd0d50_vbx {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
    long long unk20;                    // 20
    long long unk28;                    // 28
    unsigned char unk30;                // 30
    unsigned char _pad_31[0x7];
    long long unk38;  // 38
};
static_assert(sizeof(Struct_140dd0d50_vbx) == 0x40, "Struct_140dd0d50_vbx layout");
}

namespace {
struct Obj;
struct Ctx16 {
    long long* ptr;
    unsigned char tag;
};
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, long long* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void* GFxStaticTextSnapshotData_ctor(void* self);  // 140e07fb0

extern "C" long long DAT_141a37bf0[];
extern "C" char vtbl_141a37d30[];
extern "C" char vtbl_141a37d78[];
extern "C" char vtbl_141a37e20[];
extern "C" char vtbl_141a37e68[];
extern "C" char vtbl_141a37f10[];
extern "C" char vtbl_141a37f18[];
extern "C" char vtbl_141a37f60[];
extern "C" char vtbl_141a38008[];
extern "C" char vtbl_141a38010[];
extern "C" char vtbl_141a38098[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_140dd0d50(Struct_140dd0d50_a1* src /* src: GUESS (medium) */, long long* object /* src: GUESS (low) */) {
    Ctx16 stringContext;
    unsigned char buffer[32];
    int propertyFlags;
    char* flags;

    stringContext.ptr = object;
    stringContext.tag = 8;

    void* alloc1 = (void*)object[0xA4];
    void** ctorFunction = (void**)(*(void* (**)(void*, size_t, int))(*(char**)alloc1 + 0x50))(alloc1, 0x70, 0);
    void** copy = ctorFunction;
    if (ctorFunction) {
        GASCFunctionObject_ctor_16080(ctorFunction, (void**)&stringContext, nullptr);
        copy[0] = vtbl_141a38010;
        copy[4] = vtbl_141a38098;
    } else {
        copy = nullptr;
    }

    *(unsigned char*)&src->functionFlags = 0;
    ((long long*)src)[0] = (long long)copy;
    ((long long*)src)[1] = 0;

    void* alloc2 = (void*)object[0xA4];
    Struct_140dd0d50_v7* pthis = (Struct_140dd0d50_v7*)(*(void* (**)(void*, size_t, int))(*(char**)alloc2 + 0x50))(alloc2, 0xD0, 0);
    if (pthis) {
        Struct_140dd0d50_v10* prototype = (Struct_140dd0d50_v10*)GASGlobalContext_GetPrototype((char*)object, 1);
        GASObject_ctor_10ff0((Obj*)pthis, (void**)&stringContext);
        pthis->__vftable = vtbl_141a37d30;
        pthis->objectInterfaceVtable = vtbl_141a37d78;
        GFxStaticTextSnapshotData_ctor(&pthis->snapshotData);
        if (!pthis->pProto) {
            char* unk20 = (char*)pthis->objectInterfaceVtable;
            *(unsigned char*)&propertyFlags = 3;
            buffer[0] = 0xA;
            (*(void (**)(char*, Ctx16*, long long*, unsigned char*, int*))(unk20 + 0x50))(
                (char*)&pthis->objectInterfaceVtable, &stringContext, stringContext.ptr + 0x50, buffer, &propertyFlags);
            GASValue_dtor((char*)buffer);
        }
        if (prototype) {
            prototype->refCount = (prototype->refCount + 1) & 0x8FFFFFFFu;
        }
        Struct_140dd0d50_v10_2* unk30 = (Struct_140dd0d50_v10_2*)pthis->pProto;
        if (unk30) {
            unsigned int unk10 = unk30->refCount;
            if ((unk10 & 0x3FFFFFFu) != 0) {
                unk30->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)unk30);
            }
        }
        pthis->pProto = prototype;

        Struct_140dd0d50_vbx* vbx = (Struct_140dd0d50_vbx*)&pthis->prototypeBase;
        vbx->unk18 = 0;
        vbx->unk08 = 0;
        vbx->unk10 = 0;
        vbx->unk30 = 0;
        vbx->unk20 = 0;
        vbx->unk28 = 0;
        vbx->unk38 = 0;
        pthis->__vftable = vtbl_141a37e20;
        pthis->objectInterfaceVtable = vtbl_141a37e68;
        vbx->vtbl = vtbl_141a37f10;
        GASObject_SetConstMemberRaw((char*)vbx, (char*)pthis, (long long**)&stringContext, src);

        *(unsigned char*)&flags = 6;
        pthis->__vftable = vtbl_141a37f18;
        pthis->objectInterfaceVtable = vtbl_141a37f60;
        vbx->vtbl = vtbl_141a38008;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)vbx, (long long)pthis, (long long*)&stringContext, DAT_141a37bf0, (unsigned long long)&flags);

        pthis->RefCount = (pthis->RefCount + 1) & 0x8FFFFFFFu;
    } else {
        pthis = nullptr;
    }

    flags = (char*)pthis;
    propertyFlags = 0x2B;
    ((void**)buffer)[0] = &propertyFlags;
    ((void**)buffer)[1] = &flags;

    unsigned char* kb = (unsigned char*)&propertyFlags;
    unsigned long long h = (unsigned long long)kb[3] * 0x1003Full + (unsigned long long)kb[2];
    h = h * 0x1003Full + (unsigned long long)kb[1];
    h = h * 0x1003Full + 0xB8908FFCB768F005ull + (unsigned long long)kb[0];
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)(object + 0xA0), object + 0xA0, (void**)buffer, h);

    Struct_140dd0d50_v12* replacedObject = (Struct_140dd0d50_v12*)flags;
    if (replacedObject) {
        unsigned int unk10 = replacedObject->refCount;
        if ((unk10 & 0x3FFFFFFu) != 0) {
            replacedObject->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)replacedObject);
        }
    }

    GASCFunctionObject* cFunctionObject = (GASCFunctionObject*)object[0xAA];
    *(unsigned char*)&propertyFlags = 0;
    Struct_140d17a90* objectVtable = (Struct_140d17a90*)cFunctionObject->objectInterfaceVtable;
    unsigned char* value = GASValue_ctor_0baa0(buffer, (long long*)src);
    (((void (*)(char*, Ctx16*, long long*, unsigned char*, int*))objectVtable->unk50))(
        (char*)&cFunctionObject->objectInterfaceVtable, &stringContext, object + 0x2D, value, &propertyFlags);
    GASValue_dtor((char*)buffer);

    if (pthis) {
        unsigned int unk10 = pthis->RefCount;
        if ((unk10 & 0x3FFFFFFu) != 0) {
            pthis->RefCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)pthis);
        }
    }

    return (long long*)src;
}
