// name: GFxEditTextCharacter::OnEventUnload  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.971, 2 matched callees agree; declared void GFxEditTextCharacter::OnEventUnload(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d95d30: vfunc-driven object cleanup/flag-set, tail-calls sub_140d36330
#include "types/GFxEditTextCharacter.h"

namespace {
// Struct_140d95d30_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d95d30_v2 {
    unsigned char _pad_0[0x10];
    char* stateBag;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d95d30_v2) == 0x18, "Struct_140d95d30_v2 layout");
}

namespace {
// Struct_140d95d30_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d95d30_v5 {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d95d30_v5) == 0x25E8, "Struct_140d95d30_v5 layout");
}
extern "C" void* GFxASCharacter_OnEventUnload(void* p);  // 140d36330
extern "C" bool GFxIMEManager_IsTextFieldFocused(void* a, void* b);  // 140dd5250
extern "C" void GFxIMEManager_DoFinalize(void* p);  // 140dd48b0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d95d30(GFxEditTextCharacter* self) {
    Struct_140d95d30_v2* movieRoot = (Struct_140d95d30_v2*)((void* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
    if (movieRoot) {
        void* imeManager = (*(void* (**)(void*, int))(movieRoot->stateBag + 0x18))(&movieRoot->stateBag, 0x1B);
        void* manager = imeManager;
        if (imeManager) {
            if (GFxIMEManager_IsTextFieldFocused(imeManager, self))
                GFxIMEManager_DoFinalize(manager);
            RefCountImpl_Release(manager);
        }
    }
    Struct_140d95d30_v5* rootState = (Struct_140d95d30_v5*)((void* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
    if (rootState)
        rootState->flags |= 0x400u;
    return GFxASCharacter_OnEventUnload(self);
}
