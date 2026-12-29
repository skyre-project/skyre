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
    unsigned short unk30;  // 30
    unsigned char _pad_32[0x2E];
    unsigned long long unk60;  // 60
};
static_assert(sizeof(Struct_140d921a0_unk110) == 0x68, "Struct_140d921a0_unk110 layout");
}

namespace {
// Struct_140d921a0_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d921a0_v1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned short unk30;               // 30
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

extern "C" GFxFontResource* sub_140d921a0(GFxEditTextCharacter* self) {
    Struct_140d921a0_v1* unk110 = (Struct_140d921a0_v1*)self->unk110;
    if (unk110->unk30 == 0)
        return nullptr;
    union {
        void* v9;
        char v9_room[0x10];
    };  // stackobj: retail rsp0-0x18 next 0x10 room 0x10; sub_140d93e90 touches 0x10 through it
    GFxResourceBinding_GetResourceData(self->unk120, &v9, &unk110->unk20);
    char* result = nullptr;
    if (v9) {
        if (((*(unsigned (**)(void*))(*(char**)v9 + 0x10))(v9) & 0xff00) == 0x200) {
            result = (char*)v9;
        } else {
            char* v5 = (char*)((void* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetLog)(self);
            if (v5) {
                RefCountImpl_AddRef(v5);
                GFxLogBase_LogError_FromSubobject(v5 + 0x18,
                                                  str_ErrorFontIdIsReferringToNonFontResource,
                                                  ((Struct_140d921a0_unk110*)self->unk110)->unk30,
                                                  *(uint16_t*)self->Id,
                                                  (((Struct_140d921a0_unk110*)self->unk110)->unk60 & ~3ULL) + 0xc);
                RefCountImpl_Release(v5);
            }
            result = nullptr;
        }
    } else {
        char* v5 = (char*)((void* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetLog)(self);
        if (v5) {
            RefCountImpl_AddRef(v5);
            GFxLogBase_LogError_FromSubobject(v5 + 0x18,
                                              str_ErrorResourceForFontIdIsNotFoundInText,
                                              ((Struct_140d921a0_unk110*)self->unk110)->unk30,
                                              *(uint16_t*)self->Id,
                                              (((Struct_140d921a0_unk110*)self->unk110)->unk60 & ~3ULL) + 0xc);
            RefCountImpl_Release(v5);
        }
        result = nullptr;
    }
    if (v9)
        GFxResource_Release_07fb0((void**)v9);
    return (GFxFontResource*)result;
}
