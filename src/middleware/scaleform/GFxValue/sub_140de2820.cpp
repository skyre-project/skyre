// name: GASBlurFilterCtorFunction::Register  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.696, 8 matched callees agree; declared GASFunctionRef GASBlurFilterCtorFunction::Register(GASGlobalContext *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140de2820: Scaleform GFx class prototype and constructor setup
#include "types/GASBitmapFilterCtorFunction.h"
#include "types/GASFunctionRef.h"
#include "types/Struct_140ddf870.h"
#include "types/Struct_140dddd70.h"
#include <stdint.h>
#include "types/GASCFunctionObject.h"
#include "types/GASObject.h"

namespace {
// Struct_140de2820_v12_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de2820_v12_2 {
    unsigned char _pad_0[0x7C];
    unsigned char unk7C[0x4];  // 7C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140de2820_v12_2) == 0x80, "Struct_140de2820_v12_2 layout");
}

namespace {
// Struct_140de2820_p0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de2820_p0 {
    unsigned char _pad_0[0x280];
    unsigned char unk280[0x8];  // 280  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140de2820_p0) == 0x288, "Struct_140de2820_p0 layout");
}

namespace {
// Struct_140de2820_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de2820_a2 {
    unsigned char _pad_0[0x150];
    unsigned char unk150[0x3B0];        // 150  src: SHAPE (embedded object: address only)
    unsigned char unk500[0x8];          // 500  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140de2820_a2) == 0x508, "Struct_140de2820_a2 layout");
}

namespace {
// Struct_140de2820_unk548: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de2820_unk548 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140de2820_unk548) == 0x28, "Struct_140de2820_unk548 layout");
}

namespace {
// Struct_140de2820_v29: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de2820_v29 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140de2820_v29) == 0x14, "Struct_140de2820_v29 layout");
}

namespace {
// Struct_140de2820_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de2820_v13 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140de2820_v13) == 0x14, "Struct_140de2820_v13 layout");
}

// GASObject in sub_140de2820: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140de2820_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de2820_v17 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140de2820_v17) == 0x14, "Struct_140de2820_v17 layout");
}

namespace {
// Struct_140de2820_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de2820_v5 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140de2820_v5) == 0x14, "Struct_140de2820_v5 layout");
}

namespace {
// Struct_140de2820_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de2820_v7 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140de2820_v7) == 0x14, "Struct_140de2820_v7 layout");
}

namespace {
// Struct_140de2820_rbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de2820_rbx {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned char unk30;                // 30
    unsigned char _pad_31[0x7];
    unsigned long long unk38;  // 38
};
static_assert(sizeof(Struct_140de2820_rbx) == 0x40, "Struct_140de2820_rbx layout");
}

namespace {
// Struct_140de2820_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140de2820_v12 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x8];
    int RefCount;  // 10
    unsigned char _pad_14[0xC];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    GASObject* pProto;  // 30
    unsigned char _pad_38[0x38];
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned int unk78;                 // 78
    unsigned char _pad_7C[0x8];
    unsigned int unk84;  // 84
    unsigned char _pad_88[0x8];
    unsigned int unk90;                 // 90
    unsigned char unk94[0x4];           // 94  src: SHAPE (embedded object: address only)
    unsigned char _pad_98[0x70];
    unsigned char unk108[0x8];  // 108  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140de2820_v12) == 0x110, "Struct_140de2820_v12 layout");
}

namespace {
struct Obj;
struct Stack24 {
    void* p0;
    unsigned char b8;
};
struct Stack26 {
    void* p0;
    void* p8;
    unsigned char b10;
    char room[0x18];  // retail slot rsp0-0x48 is 0x30; sub_140d0baa0 touches +0x18
};
}  // namespace

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, GASFunctionRef* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" long long GASGlobalContext_GetBuiltinClassRegistrar(char* self, long long* className);  // 140d276a0
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" GASBitmapFilterCtorFunction* GASBitmapFilterCtorFunction_Register(char* src, Struct_140dddd70* a2);
extern "C" char GASBlurFilterCtorFunction_GlobalCtor(char* fnCall);  // 140de2560

extern "C" char vtbl_141a399a8[];
extern "C" char vtbl_141a399f0[];
extern "C" char DAT_141a3a658[];
extern "C" char vtbl_141a3a768[];
extern "C" char vtbl_141a3a7b0[];
extern "C" char vtbl_141a3a858[];
extern "C" char vtbl_141a3a860[];
extern "C" char vtbl_141a3a8a8[];
extern "C" char vtbl_141a3a950[];
extern "C" char vtbl_141a3a958[];
extern "C" char vtbl_141a3a9e0[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" GASFunctionRef* sub_140de2820(GASFunctionRef* functionRef, Struct_140dddd70* object /* src: GUESS (low) */) {
    Stack24 stack;
    Stack26 valueHolder;
    Struct_140de2820_v29* className;
    char* flags;

    className = (Struct_140de2820_v29*)object->unk138;
    className->unk10 += 1;
    if (!GASGlobalContext_GetBuiltinClassRegistrar((char*)object, (long long*)&className)) {
        GASBitmapFilterCtorFunction_Register((char*)&valueHolder, object);
        unsigned char valueFlags = valueHolder.b10;
        if ((valueFlags & 2) == 0) {
            Struct_140de2820_v5* releasedFunction = (Struct_140de2820_v5*)valueHolder.p0;
            if (releasedFunction) {
                int unk10 = releasedFunction->unk10;
                if ((unk10 & 0x3FFFFFF) != 0) {
                    releasedFunction->unk10 = unk10 - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)releasedFunction);
                    valueFlags = valueHolder.b10;
                }
            }
        }
        valueHolder.p0 = nullptr;
        if ((valueFlags & 1) == 0) {
            Struct_140de2820_v7* releasedFrame = (Struct_140de2820_v7*)valueHolder.p8;
            if (releasedFrame) {
                int unk10 = releasedFrame->unk10;
                if ((unk10 & 0x3FFFFFF) != 0) {
                    releasedFrame->unk10 = unk10 - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)releasedFrame);
                }
            }
        }
    }

    void* unk520 = object->unk520;
    stack.p0 = object;
    stack.b8 = 8;
    void** ctorObject = (void**)((*(void***(__fastcall**)(void*, uint64_t, uint64_t))(*(char**)unk520 + 0x50))(unk520, 0x70, 0));
    void** copy = ctorObject;
    if (ctorObject) {
        GASCFunctionObject_ctor_16080(ctorObject, &stack.p0, (void*)GASBlurFilterCtorFunction_GlobalCtor);
        copy[0] = vtbl_141a3a958;
        copy[4] = vtbl_141a3a9e0;
    } else {
        copy = nullptr;
    }

    functionRef->Flags = 0;
    *(void**)&functionRef->Function = copy;
    functionRef->LocalFrame = nullptr;

    void* v9_2 = object->unk520;
    Struct_140de2820_v12* pthis = (Struct_140de2820_v12*)(*(char*(__fastcall**)(void*, uint64_t, uint64_t))(*(char**)v9_2 + 0x50))(v9_2, 0x148, 0);
    if (pthis) {
        Struct_140de2820_v13* prototype = (Struct_140de2820_v13*)GASGlobalContext_GetPrototype((char*)object, 0x25);
        GASObject_ctor_10ff0((Obj*)pthis, &stack.p0);
        pthis->__vftable = vtbl_141a399a8;
        pthis->objectInterfaceVtable = vtbl_141a399f0;
        pthis->unk70 = 0;
        pthis->unk74 = 0x40A00000;
        pthis->unk78 = 0x40A00000;
        *(uint64_t*)((Struct_140de2820_v12_2*)pthis)->unk7C = 1;
        pthis->unk84 = 0;
        pthis->unk90 = 0x3F800000;
        GRenderer_Cxform_ctor((char*)&pthis->unk94);
        if (!pthis->pProto) {
            char* unk20 = (char*)pthis->objectInterfaceVtable;
            *(unsigned char*)&className = 3;
            *(unsigned char*)&valueHolder.p0 = 0xA;
            (*(void(__fastcall**)(char*, void**, char*, void**, long long*))(unk20 + 0x50))(
                (char*)&pthis->objectInterfaceVtable,
                &stack.p0,
                (char*)((Struct_140de2820_p0*)stack.p0)->unk280,
                &valueHolder.p0,
                (long long*)&className);
            GASValue_dtor((char*)&valueHolder);
        }
        if (prototype) {
            prototype->unk10 = (prototype->unk10 + 1) & 0x8FFFFFFF;
        }
        GASObject* unk30 = pthis->pProto;
        if (unk30) {
            int unk10 = unk30->RefCount;
            if ((unk10 & 0x3FFFFFF) != 0) {
                unk30->RefCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)unk30);
            }
        }
        *(uint64_t*)&pthis->pProto = (uint64_t)prototype;
        Struct_140de2820_rbx* rbx = (Struct_140de2820_rbx*)&pthis->unk108;
        rbx->unk18 = 0;
        rbx->unk08 = 0;
        rbx->unk10 = 0;
        rbx->unk30 = 0;
        rbx->unk20 = 0;
        rbx->unk28 = 0;
        rbx->unk38 = 0;
        pthis->__vftable = vtbl_141a3a768;
        pthis->objectInterfaceVtable = vtbl_141a3a7b0;
        rbx->unk00 = vtbl_141a3a858;
        GASObject_SetConstMemberRaw((char*)rbx, (char*)pthis, (long long**)&stack.p0, functionRef);
        *(unsigned char*)&flags = 0;
        pthis->__vftable = vtbl_141a3a860;
        pthis->objectInterfaceVtable = vtbl_141a3a8a8;
        rbx->unk00 = vtbl_141a3a950;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)rbx, (long long)pthis, (long long*)&stack.p0, (long long*)DAT_141a3a658, (unsigned long long)&flags);
        pthis->RefCount = ((uint32_t)pthis->RefCount + 1) & 0x8FFFFFFF;
    } else {
        pthis = nullptr;
    }

    uint32_t key = 0x28;
    flags = (char*)pthis;
    *(uint32_t*)&className = key;
    valueHolder.p0 = &className;
    valueHolder.p8 = &flags;
    const unsigned char* kb = (const unsigned char*)&className;
    uint64_t h = (uint64_t)kb[3] * 0x1003Full + kb[2];
    h = h * 0x1003Full + kb[1];
    h = h * 0x1003Full + 0xB8908FFCB768F005ull + (unsigned char)key;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)((Struct_140de2820_a2*)object)->unk500, ((Struct_140de2820_a2*)object)->unk500, &valueHolder.p0, h);

    Struct_140de2820_v17* releasedFlags = (Struct_140de2820_v17*)flags;
    if (releasedFlags) {
        int unk10 = releasedFlags->unk10;
        if ((unk10 & 0x3FFFFFF) != 0) {
            releasedFlags->unk10 = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)releasedFlags);
        }
    }

    Struct_140ddf870* unk548 = (Struct_140ddf870*)object->unk548;
    *(unsigned char*)&className = 0;
    char* globalVtable = (char*)unk548->unk20;
    unsigned char* constructorValue = GASValue_ctor_0baa0((unsigned char*)&valueHolder, functionRef);
    (*(void(__fastcall**)(char*, void**, char*, unsigned char*, long long*))(globalVtable + 0x50))(
        (char*)((Struct_140de2820_unk548*)object->unk548)->unk20,
        &stack.p0,
        (char*)((Struct_140de2820_a2*)object)->unk150,
        constructorValue,
        (long long*)&className);
    GASValue_dtor((char*)&valueHolder);

    if (pthis) {
        int unk10 = pthis->RefCount;
        if ((unk10 & 0x3FFFFFF) != 0) {
            pthis->RefCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)pthis);
        }
    }
    return functionRef;
}
