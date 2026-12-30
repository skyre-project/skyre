// name: GFxEditTextCharacter::GetTopMostMouseEntity  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.832, 5 matched callees agree; declared GFxASCharacter * GFxEditTextCharacter::GetTopMostMouseEntity(GPoint<float> const &,GFxCharacter::TopMostParams const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d942f0: flag-gated object dispatch with parent-chain walk
#include "types/GFxCharacter__TopMostParams.h"
#include "types/GFxEditTextCharacter.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140d942f0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d942f0_self {
    unsigned char _pad_0[0x130];
    void* worldMatrix;  // 130  src: GUESS (medium)
};
}

namespace {
// Struct_140d942f0_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d942f0_unk10 {
    unsigned char _pad_0[0x40];
    unsigned char flags;  // 40  src: GUESS (low)
};
}

namespace {
// Struct_140d942f0_unk118: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d942f0_unk118 {
    unsigned char _pad_0[0x10];
    char* document;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d942f0_unk118) == 0x18, "Struct_140d942f0_unk118 layout");
}

namespace {
// Struct_140d942f0_unk98: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d942f0_unk98 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d942f0_unk98) == 0x18, "Struct_140d942f0_unk98 layout");
}

namespace {
// Struct_140d942f0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d942f0_a3 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char unk14;                // 14
    unsigned char _pad_15[0x3];
};
static_assert(sizeof(Struct_140d942f0_a3) == 0x18, "Struct_140d942f0_a3 layout");
}

extern "C" unsigned char GFxASCharacter_IsUsedAsMask(void*, unsigned char);  // 140d35f00
extern "C" char* GFxCharacter_GetPerspective3D(void*, unsigned char);  // 140d33fa0
extern "C" char* GFxCharacter_GetView3D(void*, unsigned char);  // 140d35730
extern "C" void NiMatrix4_SetIdentity(void*);  // 140d02350
extern "C" void GFxCharacter_GetWorldMatrix3D(void*, void*);  // 140d35810
extern "C" void GScreenToWorld_GetWorldPoint(void*, void*);  // 140def570
extern "C" void GMatrix2D_TransformByInverse(void*, void*, void*);  // 140d03ee0
extern "C" unsigned char Scaleform_Render_Text_DocView_IsUrlAtPoint(void*, float, float, int);  // 140e4f0b0
extern "C" unsigned char GFxEditTextCharacter_IsSelectable(void*);  // 140d94d60
extern "C" unsigned char GFxSprite_ActsAsButton(void*);  // 140d5b700

extern "C" GFxEditTextCharacter* sub_140d942f0(GFxEditTextCharacter* self, float* point /* src: GUESS (medium) */, GFxCharacter__TopMostParams* characterTopMostParams) {
    float ptOut[2];
    // splitlocal_fix: retail stack record rsp+0x28..0x40 {v17 +0x0, v18 +0x10, v19 +0x14} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v17[0x8 + 0x20];
    using slf_v17_t0 = float[4];
    slf_v17_t0& localPoint = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x8 + 0x0);
    static_assert(sizeof(slf_v17_t0) <= 0x10, "splitlocal_fix: v17 overruns its retail slot");
    using slf_v17_t1 = float;
    slf_v17_t1& unk68 = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x8 + 0x10);
    static_assert(sizeof(slf_v17_t1) <= 0x4, "splitlocal_fix: v18 overruns its retail slot");
    using slf_v17_t2 = float;
    slf_v17_t2& unk6C = *reinterpret_cast<slf_v17_t2*>(slf_v17 + 0x8 + 0x14);
    static_assert(sizeof(slf_v17_t2) <= 0x4, "splitlocal_fix: v19 overruns its retail slot");
    char buffer[64];
    GFxEditTextCharacter* parent = self;
    char* perspective3D;
    char* view3D;

    if ((*(unsigned int*)&self->stateFlags >> 11) & 1)
        return 0;
    if (!((unsigned char (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetVisible)(self))
        return 0;
    if ((char*)characterTopMostParams->IgnoreMC == (char*)self)
        return 0;
    if (!((unsigned char (*)(void*, void*, unsigned))((const GFxEditTextCharacter_vtbl*)self->__vftable)->IsFocusAllowed)(self, characterTopMostParams->pRoot, characterTopMostParams->ControllerIdx))
        return 0;

    _mm_storeu_ps(localPoint, _mm_loadu_ps((float*)&self->Matrix_1));
    unk68 = self->matrixScaleY;
    unk6C = self->matrixTranslateY;

    if (GFxASCharacter_IsUsedAsMask(self, 1)) {
        perspective3D = GFxCharacter_GetPerspective3D(self, 1);
        view3D = GFxCharacter_GetView3D(self, 1);
        if (perspective3D)
            *(char**)(((char* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self) + 0x120) = perspective3D;
        if (view3D)
            *(char**)(((char* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self) + 0x128) = view3D;
        NiMatrix4_SetIdentity(buffer);
        GFxCharacter_GetWorldMatrix3D(self, buffer);
        ((Struct_140d942f0_self*)(((char* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self)))->worldMatrix = buffer;
        GScreenToWorld_GetWorldPoint(((char* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self) + 0x110, ptOut);
    } else {
        GMatrix2D_TransformByInverse(localPoint, ptOut, point);
    }

    if (self->ClipDepth)
        return 0;
    if (!((unsigned char (*)(void*, void*, unsigned char))((const GFxEditTextCharacter_vtbl*)self->__vftable)->PointTestLocal)(self, ptOut, 1))
        return 0;

    if (!characterTopMostParams->TestAll && !GFxEditTextCharacter_IsSelectable(self)) {
        if (GFxEditTextCharacter_IsSelectable(self) || !(*(unsigned char*)&self->textFieldFlags & 2) || !(((Struct_140d942f0_unk10*)(((Struct_140d942f0_unk118*)self->textDocView)->document))->flags & 1) || !Scaleform_Render_Text_DocView_IsUrlAtPoint(self->textDocView, ptOut[0], ptOut[1], 0)) {
            parent = (GFxEditTextCharacter*)parent->pParent;
            if (!parent)
                return 0;
            for (;;) {
                if ((*(unsigned (**)(void*))((Struct_140d942f0_unk98*)parent->unk98)->unk10)(&parent->unk98) != 2)
                    return 0;
                if (characterTopMostParams->TestAll || GFxSprite_ActsAsButton(parent)) {
                    char* ignoreMC = (char*)characterTopMostParams->IgnoreMC;
                    if (!ignoreMC || (char*)parent != ignoreMC)
                        return parent;
                }
                parent = (GFxEditTextCharacter*)parent->pParent;
                if (!parent)
                    return 0;
            }
        }
    }
    return parent;
}
