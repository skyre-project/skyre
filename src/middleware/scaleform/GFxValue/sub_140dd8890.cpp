// name: GFxButtonCharacter::GetTopMostMouseEntity  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.686, 8 matched callees agree; declared GFxASCharacter * GFxButtonCharacter::GetTopMostMouseEntity(GPoint<float> const &,GFxCharacter::TopMostParams const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd8890: GFx display object child hit-test with 2D/3D transform projection
#include "types/GFxCharacter__TopMostParams.h"
#include "types/Struct_140dd66e0.h"
#include "types/GFxButtonCharacter.h"
#include <stdint.h>

namespace {
// Struct_140dd8890_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd8890_r {
    unsigned char _pad_0[0x120];
    long long perspectiveMatrix;                   // 120  src: GUESS (medium)
    long long viewMatrix;                   // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd8890_r) == 0x130, "Struct_140dd8890_r layout");
}

namespace {
// Struct_140dd8890_r1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd8890_r1 {
    unsigned char _pad_0[0x130];
    char* worldMatrix;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd8890_r1) == 0x138, "Struct_140dd8890_r1 layout");
}

namespace {
// Struct_140dd8890_v15: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GFxCharacter, field names from there)
struct Struct_140dd8890_v15 {
    unsigned char _pad_0[0x58];
    unsigned char Matrix_1[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dd8890_v15) == 0x60, "Struct_140dd8890_v15 layout");
}

namespace {
// Struct_140dd8890_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd8890_v13 {
    unsigned char _pad_0[0x50];
    unsigned int characterId;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x8];
    unsigned char stateFlags;  // 5C  src: GUESS (medium)
    unsigned char _pad_5D[0x3];
};
static_assert(sizeof(Struct_140dd8890_v13) == 0x60, "Struct_140dd8890_v13 layout");
}

extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" void GMatrix2D_TransformByInverse(float* self, float* result, float* point);  // 140d03ee0
extern "C" long long GFxCharacter_GetPerspective3D(char* self, char checkAncestors);  // 140d33fa0
extern "C" long long GFxCharacter_GetView3D(char* self, char checkAncestors);  // 140d35730
extern "C" void GFxCharacter_GetWorldMatrix3D(void* a1, void* product);  // 140d35810
extern "C" bool GFxASCharacter_IsUsedAsMask(void* a1, bool flag);  // 140d35f00
extern "C" void GScreenToWorld_GetWorldPoint(void* self, float* ptOut);  // 140def570

namespace {
struct Matrix2D {
    float m[6];
};

struct Point2F {
    float x;
    float y;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxButtonCharacter* sub_140dd8890(GFxButtonCharacter* self, float* point /* src: GUESS (medium) */, GFxCharacter__TopMostParams* characterTopMostParams) {
    typedef bool (*VFunc20)(void*);
    typedef char* (*VFuncA8)(void*);
    typedef bool (*VFunc88)(void*, float*, bool);
    typedef bool (*VFunc188)(void*, uint64_t, uint32_t);

    if (!(*(VFunc20*)(*(char**)self + 0x20))(self))
        return nullptr;
    if ((char*)characterTopMostParams->IgnoreMC == (char*)self)
        return nullptr;
    if (!(*(VFunc188*)(*(char**)self + 0x188))(self, (uint64_t)characterTopMostParams->pRoot, characterTopMostParams->ControllerIdx))
        return nullptr;

    Point2F pt1;
    Point2F pt0;
    Point2F ptTemp;
    Matrix2D mat0;
    Matrix2D mat1;
    char mat3d[64];

    mat0 = *(Matrix2D*)&self->Matrix_1;
    if (GFxASCharacter_IsUsedAsMask(self, true)) {
        long long perspective3D = GFxCharacter_GetPerspective3D((char*)self, 1);
        long long view3D = GFxCharacter_GetView3D((char*)self, 1);
        if (perspective3D) {
            Struct_140dd8890_r* r = (Struct_140dd8890_r*)(*(VFuncA8*)(*(char**)self + 0xA8))(self);
            r->perspectiveMatrix = perspective3D;
        }
        if (view3D) {
            Struct_140dd8890_r* r = (Struct_140dd8890_r*)(*(VFuncA8*)(*(char**)self + 0xA8))(self);
            r->viewMatrix = view3D;
        }
        NiMatrix4_SetIdentity(mat3d);
        GFxCharacter_GetWorldMatrix3D(self, mat3d);
        Struct_140dd8890_r1* r1 = (Struct_140dd8890_r1*)(*(VFuncA8*)(*(char**)self + 0xA8))(self);
        r1->worldMatrix = mat3d;
        char* r2 = (*(VFuncA8*)(*(char**)self + 0xA8))(self);
        GScreenToWorld_GetWorldPoint(r2 + 0x110, &pt0.x);
    } else {
        GMatrix2D_TransformByInverse(mat0.m, &pt0.x, point);
    }

    Struct_140dd66e0* unk110 = (Struct_140dd66e0*)self->buttonDef;
    uint32_t recordIndex = 0;
    if (unk110->recordCount == 0)
        return nullptr;

    uint64_t wideIndex = 0;
    while (true) {
        Struct_140dd8890_v13* buttonRecord = &((Struct_140dd8890_v13*)unk110->unk28)[wideIndex];
        if (buttonRecord->characterId != 0x40000 && (buttonRecord->stateFlags & 1) != 0 && wideIndex < self->recordCharacterCount) {
            Struct_140dd8890_v15* childCharacter = (Struct_140dd8890_v15*)((char**)self->recordCharacters)[wideIndex];
            if (childCharacter) {
                mat1 = *(Matrix2D*)&childCharacter->Matrix_1;
                if (GFxASCharacter_IsUsedAsMask(childCharacter, true)) {
                    long long perspective3D = GFxCharacter_GetPerspective3D((char*)childCharacter, 1);
                    long long view3D = GFxCharacter_GetView3D((char*)childCharacter, 1);
                    if (perspective3D) {
                        Struct_140dd8890_r* r = (Struct_140dd8890_r*)(*(VFuncA8*)(*(char**)self + 0xA8))(self);
                        r->perspectiveMatrix = perspective3D;
                    }
                    if (view3D) {
                        Struct_140dd8890_r* r = (Struct_140dd8890_r*)(*(VFuncA8*)(*(char**)self + 0xA8))(self);
                        r->viewMatrix = view3D;
                    }
                    NiMatrix4_SetIdentity(mat3d);
                    GFxCharacter_GetWorldMatrix3D(childCharacter, mat3d);
                    Struct_140dd8890_r1* r1 = (Struct_140dd8890_r1*)(*(VFuncA8*)(*(char**)self + 0xA8))(self);
                    r1->worldMatrix = mat3d;
                    char* r2 = (*(VFuncA8*)(*(char**)self + 0xA8))(self);
                    GScreenToWorld_GetWorldPoint(r2 + 0x110, &pt1.x);
                } else {
                    GMatrix2D_TransformByInverse(mat1.m, &ptTemp.x, &pt0.x);
                    pt1.x = ptTemp.x;
                    pt1.y = ptTemp.y;
                }
                if ((*(VFunc88*)(*(char**)childCharacter + 0x88))(childCharacter, &pt1.x, true))
                    return self;
            }
        }
        unk110 = (Struct_140dd66e0*)self->buttonDef;
        ++recordIndex;
        wideIndex = recordIndex;
        if (wideIndex >= unk110->recordCount)
            break;
    }
    return nullptr;
}
