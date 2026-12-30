// name: GFxEditTextCharacter::GetTextFieldASObject  // src: GUESS (confidence: medium) (the text field's ActionScript object, made at the first call)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d94160: lazily create and cache a 0x78-byte object at self+0x1a8 (refcounted swap)
#include "types/GRefCountBaseGC_323.h"
#include "types/GFxValueStorage.h"
#include "types/GFxEditTextCharacter.h"
#include "types/GMemoryHeap.h"
#include "types/GASTextFieldObject.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d94160_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d94160_v6 {
    unsigned char _pad_0[0xF0];
    long long stringContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d94160_v6) == 0xF8, "Struct_140d94160_v6 layout");
}

namespace {
// Struct_140d94160_v9: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d94160_v9 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d94160_v9) == 0x58, "Struct_140d94160_v9 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char vtbl_141a2f730[];
extern "C" char off_141a2f778[];

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GRefCountWeakSupportImpl_CreateWeakProxy(char* self);  // 140cf31f0
extern "C" long long GASGlobalContext_GetGC(long long p);  // 140d27aa0
extern "C" void GASObject_ctor_10ed0(char* self, long long b);  // 140d10ed0

namespace {
__forceinline void rel_ref(char* p) {
    if (p) {
        unsigned v = ((GRefCountBaseGC_323*)p)->RefCount;
        if (v & 0x3ffffff) {
            ((GRefCountBaseGC_323*)p)->RefCount = v - 1;
            GRefCountBaseGC_323_ReleaseInternal(p);
        }
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d94160(GFxEditTextCharacter* self) {
    GASTextFieldObject* result = self->textFieldObject;
    if (result)
        return result;

    unsigned allocFlags = 0x143;
    GMemoryHeap* mgr = GMemory_pGlobalHeap;
    GASTextFieldObject* textFieldObject = (GASTextFieldObject*)((void* (*)(void*, void*, size_t, unsigned*))GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E)(mgr, self, 0x78, &allocFlags);
    if (textFieldObject) {
        long long gcContext = GASGlobalContext_GetGC((long long)((void* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetGC)(self));
        GASObject_ctor_10ed0((char*)textFieldObject, gcContext);
        *(void**)textFieldObject = vtbl_141a2f730;
        textFieldObject->unk20 = off_141a2f778;
        *(long long*)&textFieldObject->pTextField = GRefCountWeakSupportImpl_CreateWeakProxy((char*)self);
        Struct_140d94160_v6* asEnvironment = (Struct_140d94160_v6*)((void* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetASEnvironment_1C)(self);
        GFxValueStorage* unkA8 = (GFxValueStorage*)self->prototype;
        long long* unkF0 = &asEnvironment->stringContext;
        if (!textFieldObject->pProto) {
            Struct_140d94160_v9* unk20 = (Struct_140d94160_v9*)textFieldObject->unk20;
            long long constructorName = *(long long*)unkF0 + 0x280;
            char propertyFlags = 3;
            unsigned char buffer[32];
            buffer[0] = 0xA;
            (*(void (**)(void*, void*, long long, void*, void*))unk20->unk50)(&textFieldObject->unk20, unkF0, constructorName, buffer, &propertyFlags);
            GASValue_dtor((char*)buffer);
        }
        if (unkA8)
            unkA8->valueType = (unkA8->valueType + 1) & 0x8fffffff;
        rel_ref((char*)(*(GFxValueStorage**)&textFieldObject->pProto));
        *(GFxValueStorage**)&textFieldObject->pProto = unkA8;
        textFieldObject->pIMECompositionStringStyles = 0;
    } else {
        textFieldObject = 0;
    }
    rel_ref((char*)self->textFieldObject);
    self->textFieldObject = textFieldObject;
    return textFieldObject;
}
