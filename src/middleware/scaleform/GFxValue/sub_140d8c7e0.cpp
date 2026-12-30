// name: GASTextFieldObject::GASTextFieldObject  // src: SCALEFORM_SDK (matching code (stage lsh, score 0.906))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d8c7e0: ctor-like init; sets vtables, child refs, calls vfunc+0x50 when a1[6] is null, swaps a1[6] refcounted ref.
#include "types/Struct_140d8c7e0.h"
#include "types/GFxValueStorage.h"
#include "types/GASTextFieldObject.h"
#include "global_names.h"

namespace {
// Struct_140d8c7e0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8c7e0_a3 {
    unsigned char _pad_0[0xA8];
    char* prototype;  // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_140d8c7e0_a3) == 0xB0, "Struct_140d8c7e0_a3 layout");
}

namespace {
// Struct_140d8c7e0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8c7e0_v7 {
    unsigned char _pad_0[0xF0];
    unsigned char stringContext[0x8];  // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8c7e0_v7) == 0xF8, "Struct_140d8c7e0_v7 layout");
}
extern "C" char DAT_141a2f730[];
extern "C" char DAT_141a2f778[];
extern "C" long long GASGlobalContext_GetGC(long long a);  // 140d27aa0
extern "C" void GASObject_ctor_10ed0(char* self, long long v);  // 140d10ed0
extern "C" long long GRefCountWeakSupportImpl_CreateWeakProxy(char* p);  // 140cf31f0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30

extern "C" GASTextFieldObject* sub_140d8c7e0(GASTextFieldObject* self, long long envContext /* src: GUESS (medium) */, Struct_140d8c7e0_a3* object /* src: GUESS (low) */) {
    long long objectPrototype = GASGlobalContext_GetGC(envContext);
    GASObject_ctor_10ed0((char*)self, objectPrototype);
    *(char**)self = GASTextFieldObject_vftable;
    self->unk20 = GASTextFieldObject_vftable_GASObjectInterface;
    long long weakProxy;
    if (object)
        weakProxy = GRefCountWeakSupportImpl_CreateWeakProxy((char*)object);
    else
        weakProxy = 0;
    *(long long*)&self->pTextField = weakProxy;
    Struct_140d8c7e0_v7* environmentOwner = (Struct_140d8c7e0_v7*)(*(long long (**)(char*))(*(char**)object + 0xe0))((char*)object);
    GFxValueStorage* unkA8 = (GFxValueStorage*)object->prototype;
    char* unkF0 = (char*)&environmentOwner->stringContext;
    if (!(*(GFxValueStorage**)&self->pProto)) {
        Struct_140d8c7e0* unk20 = (Struct_140d8c7e0*)self->unk20;
        long long memberNames = *(long long*)unkF0 + 0x280;
        unsigned char propertyFlags = 3;
        unsigned char buffer[40];
        buffer[0] = 0xA;
        (((void (*)(char*, char*, long long, unsigned char*, unsigned char*))unk20->unk50))((char*)&self->unk20, unkF0, memberNames, buffer, &propertyFlags);
        GASValue_dtor((char*)buffer);
    }
    if (unkA8)
        unkA8->valueType = (unkA8->valueType + 1) & 0x8fffffff;
    GFxValueStorage* valueStorage = *(GFxValueStorage**)&self->pProto;
    if (valueStorage) {
        unsigned valueType = valueStorage->valueType;
        if ((valueType & 0x3ffffff) != 0) {
            valueStorage->valueType = valueType - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)valueStorage);
        }
    }
    *(GFxValueStorage**)&self->pProto = unkA8;
    self->pIMECompositionStringStyles = 0;
    return self;
}
