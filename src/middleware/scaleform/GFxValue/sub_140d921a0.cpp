// name: GFxEditTextCharacter::GetFontResource  // src: SCALEFORM_SDK (slot of a matched vtable 0.523, 1 matched callees agree; declared GFxFontResource * GFxEditTextCharacter::GetFontResource(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d921a0: text field font lookup; logs error on missing/non-font resource, returns font or 0.
#include "types/GFxFontResource.h"
#include "types/GFxResourceBinding.h"
#include "types/GFxEditTextCharacter.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140d921a0_unk110: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d921a0_unk110 {
    unsigned char _pad_0[0x30];
    unsigned short fontId;  // 30  src: GUESS (medium)
    unsigned char _pad_32[0x2E];
    unsigned long long defaultText;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d921a0_unk110) == 0x68, "Struct_140d921a0_unk110 layout");
}

namespace {
// Struct_140d921a0_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d921a0_v1 {
    unsigned char _pad_0[0x20];
    unsigned char fontHandle[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short fontId;               // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d921a0_v1) == 0x32, "Struct_140d921a0_v1 layout");
}

extern "C" char DAT_141a301a0[];
extern "C" char DAT_141a30200[];
extern "C" void GFxResourceBinding_GetResourceData(GFxResourceBinding* a, void** out, void* b);  // 140d93e90
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxLogBase_LogError_FromSubobject(char* p, void* a, ...);  // 140d4c270
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxFontResource* sub_140d921a0(GFxEditTextCharacter* self) {
    Struct_140d921a0_v1* unk110 = (Struct_140d921a0_v1*)self->textDefinition;
    if (unk110->fontId == 0)
        return nullptr;
    union {
        void* fontResource;
        char v9_room[0x10];
    };  // stackobj: retail rsp0-0x18 next 0x10 room 0x10; sub_140d93e90 touches 0x10 through it
    GFxResourceBinding_GetResourceData(self->resourceBinding, &fontResource, &unk110->fontHandle);
    char* result = nullptr;
    if (fontResource) {
        if (((*(unsigned (**)(void*))(*(char**)fontResource + 0x10))(fontResource) & 0xff00) == 0x200) {
            result = (char*)fontResource;
        } else {
            char* logSink = (char*)((void* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetLog)(self);
            if (logSink) {
                RefCountImpl_AddRef(logSink);
                GFxLogBase_LogError_FromSubobject(logSink + 0x18,
                                                  str_ErrorFontIdIsReferringToNonFontResource,
                                                  ((Struct_140d921a0_unk110*)self->textDefinition)->fontId,
                                                  *(uint16_t*)self->Id,
                                                  (((Struct_140d921a0_unk110*)self->textDefinition)->defaultText & ~3ULL) + 0xc);
                RefCountImpl_Release(logSink);
            }
            result = nullptr;
        }
    } else {
        char* logSink = (char*)((void* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetLog)(self);
        if (logSink) {
            RefCountImpl_AddRef(logSink);
            GFxLogBase_LogError_FromSubobject(logSink + 0x18,
                                              str_ErrorResourceForFontIdIsNotFoundInText,
                                              ((Struct_140d921a0_unk110*)self->textDefinition)->fontId,
                                              *(uint16_t*)self->Id,
                                              (((Struct_140d921a0_unk110*)self->textDefinition)->defaultText & ~3ULL) + 0xc);
            RefCountImpl_Release(logSink);
        }
        result = nullptr;
    }
    if (fontResource)
        GFxResource_Release_07fb0((void**)fontResource);
    return (GFxFontResource*)result;
}
