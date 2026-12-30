// name: GASButtonObject::GASButtonObject  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.429, 3 matched callees agree; declared GASButtonObject::GASButtonObject(GASGlobalContext *,GFxASCharacter *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd7ef0: lazily creates and caches a 0x70-byte object at self+0x148, releasing the old refs.
#include "types/GFxValueStorage.h"
#include "types/GMemoryHeap.h"
#include "types/GFxButtonCharacter.h"
#include "types/GVClass_141a38d00.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dd7ef0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd7ef0_v6 {
    unsigned char _pad_0[0xF0];
    unsigned char stringContext[0x8];  // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd7ef0_v6) == 0xF8, "Struct_140dd7ef0_v6 layout");
}

namespace {
// Struct_140dd7ef0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd7ef0_v13 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd7ef0_v13) == 0x14, "Struct_140dd7ef0_v13 layout");
}
extern "C" char DAT_141a38d00[];
extern "C" char DAT_141a38d48[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* GASGlobalContext_GetGC(void* p);  // 140d27aa0
extern "C" void GASObject_ctor_10ed0(void* obj, void* arg);  // 140d10ed0
extern "C" void* GRefCountWeakSupportImpl_CreateWeakProxy(char* self);  // 140cf31f0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140dd7ef0(GFxButtonCharacter* self) {
    GVClass_141a38d00* result = self->scriptObject;
    if (result)
        return result;
    int statId = 0x143;
    char propertyFlags;
    unsigned char buffer[32];
    GVClass_141a38d00* object = (GVClass_141a38d00*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0x70, &statId);
    if (object) {
        void* collector = ((void* (*)(char*))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetGC)((char*)self);
        void* gcContext = GASGlobalContext_GetGC(collector);
        GASObject_ctor_10ed0(object, gcContext);
        *(char**)object = DAT_141a38d00;
        object->unk20 = DAT_141a38d48;
        object->weakProxy = GRefCountWeakSupportImpl_CreateWeakProxy((char*)self);
        Struct_140dd7ef0_v6* environment = (Struct_140dd7ef0_v6*)((void* (*)(char*))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetASEnvironment_1C)((char*)self);
        GFxValueStorage* unkA8 = (GFxValueStorage*)self->prototype;
        char* unkF0 = (char*)&environment->stringContext;
        if (!object->prototype) {
            char* unk20 = (char*)object->unk20;
            long long constructorName = *(long long*)unkF0 + 0x280;
            propertyFlags = 3;
            buffer[0] = 0xa;
            (*(void (**)(char*, char*, long long, unsigned char*, char*))(unk20 + 0x50))((char*)&object->unk20, unkF0, constructorName, buffer, &propertyFlags);
            GASValue_dtor((char*)buffer);
        }
        if (unkA8)
            unkA8->valueType = (unkA8->valueType + 1) & 0x8fffffff;
        GFxValueStorage* unk30 = object->prototype;
        if (unk30) {
            unsigned valueType = unk30->valueType;
            if (valueType & 0x3ffffff) {
                unk30->valueType = valueType - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)unk30);
            }
        }
        object->prototype = unkA8;
    } else {
        object = 0;
    }
    Struct_140dd7ef0_v13* unk148 = (Struct_140dd7ef0_v13*)self->scriptObject;
    if (unk148) {
        unsigned unk10 = unk148->refCount;
        if (unk10 & 0x3ffffff) {
            unk148->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)unk148);
        }
    }
    self->scriptObject = object;
    return object;
}
