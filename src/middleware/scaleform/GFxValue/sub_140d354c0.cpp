// name: GFxGenericCharacter::GetTopMostMouseEntity  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.848, 6 matched callees agree; declared GFxASCharacter * GFxGenericCharacter::GetTopMostMouseEntity(GPoint<float> const &,GFxCharacter::TopMostParams const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d354c0: vtable-gated lookup/setup routine; walks the parent chain at +0x30 and returns the matching node or nullptr.
#include "types/GFxCharacterDef.h"
#include "types/GFxGenericCharacter.h"
#include "types/GFxCharacter__TopMostParams.h"
#include "types/GFxSprite.h"
#include <stdint.h>

namespace {
// Struct_140d354c0_self: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d354c0_self {
    unsigned char _pad_0[0x100];
    long long perspectiveMatrix;                   // 100  src: GUESS (medium)
    long long viewMatrix;                   // 108  src: GUESS (medium)
    unsigned char _pad_110[0x20];
    void* worldMatrix;  // 130  src: GUESS (medium)
};
}

namespace {
// Struct_140d354c0_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d354c0_v16 {
    unsigned char _pad_0[0x110];
    unsigned char screenToWorld[0x8];  // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d354c0_v16) == 0x118, "Struct_140d354c0_v16 layout");
}

namespace {
// Struct_140d354c0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d354c0_a1_2 {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0x20];
    unsigned char localMatrix[0x18];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk70;                    // 70
    long long unk78;                    // 78
    long long unk80;                    // 80
    unsigned char _pad_88[0xC];
    unsigned short unk94;  // 94
    unsigned char _pad_96[0x2];
};
static_assert(sizeof(Struct_140d354c0_a1_2) == 0x98, "Struct_140d354c0_a1_2 layout");
}

namespace {
// Struct_140d354c0_unk98: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d354c0_unk98 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d354c0_unk98) == 0x18, "Struct_140d354c0_unk98 layout");
}

extern "C" char GFxASCharacter_IsUsedAsMask(char* a1, char flag);  // 140d35f00
extern "C" void GMatrix2D_TransformByInverse(float* self, float* result, float* point);  // 140d03ee0
extern "C" long long GFxCharacter_GetPerspective3D(char* self, char checkAncestors);  // 140d33fa0
extern "C" long long GFxCharacter_GetView3D(char* self, char checkAncestors);  // 140d35730
extern "C" void NiMatrix4_SetIdentity(void* matrix);  // 140d02350
extern "C" void GFxCharacter_GetWorldMatrix3D(void* a1, void* product);  // 140d35810
extern "C" void GScreenToWorld_GetWorldPoint(void* self, float* ptOut);  // 140def570
extern "C" char GFxSprite_ActsAsButton(GFxSprite* self);  // 140d5b700
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

namespace {
struct Transform24 {
    float m[6];
};
}

extern "C" GFxSprite* sub_140d354c0(GFxGenericCharacter* self, float* point /* src: GUESS (medium) */, GFxCharacter__TopMostParams* characterTopMostParams) {
    float ptOut[2];
    Transform24 transform;
    char buffer[64];
    long long perspective3D;
    long long copy;
    long long view3D;
    GFxSprite* parent;

    if (!((unsigned char (*)(GFxGenericCharacter*))self->vtbl->GetVisible)(self))
        return nullptr;

    transform = *(const Transform24*)((Struct_140d354c0_a1_2*)self)->localMatrix;

    if ((self->pMatrix3D_1) == 0) {
        char* c = (char*)(self->pParent);
        if (!c || !GFxASCharacter_IsUsedAsMask(c, 1)) {
            GMatrix2D_TransformByInverse(transform.m, ptOut, point);
            goto LABEL_21;
        }
    }

    perspective3D = (((long long)self->pPerspectiveMatrix3D));
    copy = 0;
    if (!perspective3D) {
        char* c = (char*)(self->pParent);
        if (c) {
            perspective3D = GFxCharacter_GetPerspective3D(c, 1);
        } else if (((long long (*)(GFxGenericCharacter*))self->vtbl->GetMovieRoot)(self)) {
            perspective3D = ((Struct_140d354c0_self*)(((char* (*)(GFxGenericCharacter*))self->vtbl->GetMovieRoot)(self)))->perspectiveMatrix;
        } else {
            perspective3D = 0;
        }
    }

    view3D = (((long long)self->pViewMatrix3D));
    if (!view3D) {
        char* c = (char*)(self->pParent);
        if (!c) {
            if (((long long (*)(GFxGenericCharacter*))self->vtbl->GetMovieRoot)(self))
                copy = ((Struct_140d354c0_self*)(((char* (*)(GFxGenericCharacter*))self->vtbl->GetMovieRoot)(self)))->viewMatrix;
            goto LABEL_16;
        }
        view3D = GFxCharacter_GetView3D(c, 1);
    }
    copy = view3D;

LABEL_16:
    if (perspective3D)
        *(long long*)(((char* (*)(GFxGenericCharacter*))self->vtbl->GetMovieRoot)(self) + 0x120) = perspective3D;
    if (copy)
        *(long long*)(((char* (*)(GFxGenericCharacter*))self->vtbl->GetMovieRoot)(self) + 0x128) = copy;
    NiMatrix4_SetIdentity(buffer);
    GFxCharacter_GetWorldMatrix3D(self, buffer);
    ((Struct_140d354c0_self*)(((char* (*)(GFxGenericCharacter*))self->vtbl->GetMovieRoot)(self)))->worldMatrix = buffer;
    {
        Struct_140d354c0_v16* movieRoot = (Struct_140d354c0_v16*)((char* (*)(GFxGenericCharacter*))self->vtbl->GetMovieRoot)(self);
        GScreenToWorld_GetWorldPoint(&movieRoot->screenToWorld, ptOut);
    }

LABEL_21:
    if ((self->ClipDepth) == 0) {
        GFxCharacterDef* obj98 = (GFxCharacterDef*)self->pDef;
        if (((unsigned char (*)(GFxCharacterDef*, float*, char, void*))obj98->vtbl->Unk_05)(obj98, ptOut, 1, self)) {
            parent = (GFxSprite*)(self->pParent);
            if (parent) {
                while ((*(unsigned int (**)(void*))((Struct_140d354c0_unk98*)parent->unk98)->unk10)(&parent->unk98) == 2) {
                    char* hitArea;
                    if (characterTopMostParams->TestAll || GFxSprite_ActsAsButton(parent) || ((hitArea = (char*)(*(uint64_t*)&parent->pHitAreaHolder)) != nullptr && GFxSprite_ActsAsButton((GFxSprite*)hitArea))) {
                        char* ignoreMC = (char*)characterTopMostParams->IgnoreMC;
                        if (!ignoreMC || ignoreMC != (char*)parent)
                            return parent;
                    }
                    parent = parent->pParent;
                    if (!parent)
                        return nullptr;
                }
            }
        }
    }
    return nullptr;
}
