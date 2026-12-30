// name: GFxEditTextCharacter::AdvanceFrame  // src: SCALEFORM_SDK (slot of a matched vtable 0.532, 2 matched callees agree; declared void GFxEditTextCharacter::AdvanceFrame(bool,float))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d8f0a0: flag-update routine on an object (vcall-driven state sync, conditional sub-calls).
#include "types/GFxTextEditorKit.h"
#include "types/GFxMovieRoot.h"
#include "types/Struct_140d8f0a0.h"
#include "types/GFxEditTextCharacter.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d8f0a0_v6: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d8f0a0_v6 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140d8f0a0_v6) == 0x1C, "Struct_140d8f0a0_v6 layout");
}

namespace {
// Struct_140d8f0a0_unk118: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d8f0a0_unk118 {
    unsigned char _pad_0[0x180];
    char* editorKit;  // 180  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8f0a0_unk118) == 0x188, "Struct_140d8f0a0_unk118 layout");
}

namespace {
// Struct_140d8f0a0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8f0a0_v5 {
    unsigned char _pad_0[0x10];
    char* stateBag;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8f0a0_v5) == 0x18, "Struct_140d8f0a0_v5 layout");
}

namespace {
// Struct_140d8f0a0_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d8f0a0_v12 {
    unsigned char _pad_0[0x180];
    unsigned long long unk180;  // 180
    unsigned char _pad_188[0x2458];
    unsigned int unk25E0;  // 25E0
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d8f0a0_v12) == 0x25E8, "Struct_140d8f0a0_v12 layout");
}
namespace {
struct RefObj;
}

extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" char GFxMovieRoot_IsFocused(GFxMovieRoot* self, char* ch);  // 140d4b5c0
extern "C" char GFxASCharacter_ModifyOptimizedPlayListLocal(char* self, char* movieRoot);  // 140d8be70
extern "C" char GFxEditTextCharacter_UpdateTextFromVariable(GFxEditTextCharacter* self);  // 140d9e210
extern "C" void GFxTextEditorKit_Advance(GFxTextEditorKit* self, double now);  // 140e50d20

extern "C" void sub_140d8f0a0(GFxEditTextCharacter* self, bool forceUpdate /* src: GUESS (high) */) {
    if ((((unsigned char (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetStateChangeFlags)(self) & 3) != 0) {
        Struct_140d8f0a0* unk118 = (Struct_140d8f0a0*)self->textDocView;
        if (unk118) {
            unk118->unk1C8 |= 2;
            Struct_140d8f0a0_v5* object = (Struct_140d8f0a0_v5*)((void* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
            RefObj* refObj = (*(RefObj * (**)(void*, int))(object->stateBag + 0x18))(&object->stateBag, 3);
            if (refObj && ((Struct_140d8f0a0_v6*)refObj)->unk18 != 0)
                self->listenerEventMask |= 1;
            else
                self->listenerEventMask &= 0xfe;
            if (refObj)
                RefCountImpl_Release(refObj);
            ((void (*)(void*, unsigned long long, bool, bool))((const GFxEditTextCharacter_vtbl*)self->__vftable)->SetTextValue)(
                self,
                (self->originalText & ~3ULL) + 0xc,
                (unsigned char)(self->textFieldFlags >> 12) & 1,
                true);
        }
    }
    unsigned short unk160 = self->textFieldFlags;
    *(unsigned int*)&self->stateFlags &= 0xfffcffff;
    if ((unsigned char)(unk160 >> 14) & 1) {
        char* characterVtable = *(char**)self;
        self->textFieldFlags = unk160 & 0xbfff;
        char* proot = (char*)(*(void* (**)(void*))(characterVtable + 0xa8))(self);
        GFxASCharacter_ModifyOptimizedPlayListLocal((char*)self, proot);
    }
    if (forceUpdate) {
        GFxEditTextCharacter_UpdateTextFromVariable(self);
        self->textFieldFlags |= 0x40;
    } else {
        self->textFieldFlags &= 0xffbf;
    }
    Struct_140d8f0a0* documentView = (Struct_140d8f0a0*)self->textDocView;
    if (documentView->editorKit) {
        GFxMovieRoot* movieRoot = (GFxMovieRoot*)((void* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
        GFxTextEditorKit* unk180 = (GFxTextEditorKit*)((Struct_140d8f0a0_unk118*)self->textDocView)->editorKit;
        if (GFxMovieRoot_IsFocused(movieRoot, (char*)self) || ((unsigned char)(unk180->Flags >> 5) & 1)) {
            GFxTextEditorKit_Advance(unk180, (double)movieRoot->TimeElapsed / 1000.0);
            if ((unsigned char)~unk180->Flags & 1)
                movieRoot->Flags |= 0x400;
        }
    }
}
