// name: GFxSprite::GetTopMostMouseEntity  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.730, 16 matched callees agree; declared GFxASCharacter * GFxSprite::GetTopMostMouseEntity(GPoint<float> const &,GFxCharacter::TopMostParams const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d62470 -- display-object hit test (virtual GetTopMostEntity-style): returns the topmost entity
// under point a2 (parent-space) for query a3 {+0 ?, +8 exclude obj, +0x10 uint, +0x14 byte "stop at first"}.
//   Rejects (returns 0) when flag bit 11 at +0xe8 is set, when neither vfunc +0x20 nor +0x338 is set, when
//   vfunc +0x168 says invisible, when a3->obj == this, or when vfunc +0x188(a3[0], a3[2]) fails.  Maps the
//   point into local space (matrix = this+0x58..0x6c, or via the render-state's +0x110..0x130 cache when
//   sub_140d35f00 says it is cached), optionally clips against the mask clip (sub_140d612f0, vfunc +0x88),
//   builds the child-mask array (sub_140d5d2c0), then walks the children (this+0x128, count +0x130) from the
//   top down calling their vfunc +0x90; falls back to this+0x320 (sub_140e06ec0).  The mask array buffer is
//   freed through MemoryManager vfunc +0x60 on every path past its creation.
#include "types/GFxASCharacter.h"
#include "types/GFxCharacter__TopMostParams.h"
#include "types/GMemoryHeap.h"
#include "types/GFxSprite.h"
#include "global_names.h"  // global names

namespace {
// Struct_vA8_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_vA8_a1 {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0x8];  // A8
};
}

namespace {
// Struct_140d62470_self: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d62470_self {
    unsigned char _pad_0[0x130];
    void* worldMatrix;  // 130  src: GUESS (medium)
};
}

namespace {
// Struct_140d62470_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d62470_v22 {
    unsigned char _pad_0[0x30];
    long long parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d62470_v22) == 0x38, "Struct_140d62470_v22 layout");
}

namespace {
// Struct_140d62470_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d62470_v12 {
    unsigned char _pad_0[0x96];
    unsigned char unk96;  // 96
};
static_assert(sizeof(Struct_140d62470_v12) == 0x97, "Struct_140d62470_v12 layout");
}

namespace {
// Struct_140d62470_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d62470_v21 {
    unsigned char _pad_0[0x94];
    unsigned short clipDepth;               // 94  src: GUESS (medium)
    unsigned char flags;                // 96  src: GUESS (medium)
    unsigned char _pad_97[0x1];
};
static_assert(sizeof(Struct_140d62470_v21) == 0x98, "Struct_140d62470_v21 layout");
}
extern "C" char GFxASCharacter_IsUsedAsMask(char* a1, char flag);  // 140d35f00
extern "C" long long GFxCharacter_GetPerspective3D(char* self, char checkAncestors);  // 140d33fa0
extern "C" long long GFxCharacter_GetView3D(char* self, char checkAncestors);  // 140d35730
extern "C" void GFxCharacter_GetWorldMatrix3D(void* a1, void* product);  // 140d35810
extern "C" void GScreenToWorld_GetWorldPoint(void* self, float* ptOut);  // 140def570
extern "C" void GMatrix2D_TransformByInverse(float* self, float* result, float* point);  // 140d03ee0
extern "C" GFxSprite* GFxSprite_GetMask(GFxSprite* self);  // 140d612f0
extern "C" void GFxCharacter_GetWorldMatrix_35960(char* self, unsigned* out);  // 140d35960
extern "C" float* GMatrix2D_Prepend(float* a, const float* b);  // 140d039e0
extern "C" void GFxSprite_CalculatePTTestMask(GFxSprite* a1, void* a2, float* a3, char a4);  // 140d5d2c0
extern "C" char GFxSprite_ActsAsButton(GFxSprite* self);  // 140d5b700
extern "C" long long GFxDrawingContext_DefPointTestLocal(void* self, long long point, unsigned char testShape, long long pinst);  // 140e06ec0
extern "C" void** GFxSprite_GetHitArea(GFxSprite* sprite);  // 140d61170
extern "C" void NiMatrix4_SetIdentity(void* p);  // 140d02350
extern "C" void GFxMatrix2D_SetIdentity(void* m);  // 140d03aa0
extern "C" void GMatrix2D_SetInverse(void* a, void* b);  // 140d03ac0
extern "C" void GMatrix2D_Transform(float* m, float* out, float* in);  // 140d03e90
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Arr {  // {data, size, cap} filled by sub_140d5d2c0
    unsigned char* data;
    long long size;
    long long cap;
};
typedef char (*VfB)(void* self);
typedef char (*Vf88)(void* self, float* pt, long long z);
typedef long long (*Vf90)(void* self, float* pt, void* q);
typedef char (*Vf188)(void* self, long long a, long long b);
typedef char* (*VfA8)(void* self);
typedef void (*MmFree)(void* mm, void* p);

inline VfA8 vA8(char* a1) { return *(VfA8*)&((Struct_vA8_a1*)(*(char**)a1))->unkA8[0]; }
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxASCharacter* sub_140d62470(GFxSprite* self, float* point /* src: GUESS (medium) */, GFxCharacter__TopMostParams* characterTopMostParams) {
    float localPoint[2];
    float ptOut[2];
    float viewPoint[2];
    float M[6];
    float matrix[6];
    float mat34[6];
    unsigned char buffer[64];
    Arr maskArray;

    if ((self->stateFlags >> 11 & 1) != 0)
        return nullptr;
    if (!(*(VfB*)(*(char**)self + 0x20))(self) && !self->pHitAreaHolder)
        return nullptr;
    if ((*(VfB*)(*(char**)self + 0x168))(self))
        return nullptr;
    if ((char*)characterTopMostParams->IgnoreMC == (char*)self)
        return nullptr;
    if (!(*(Vf188*)(*(char**)self + 0x188))(self, (long long)characterTopMostParams->pRoot, characterTopMostParams->ControllerIdx))
        return nullptr;

    M[0] = self->Matrix_1_M_;
    M[1] = self->unk5C;
    M[2] = self->unk60;
    M[3] = self->unk64;
    M[4] = self->unk68;
    M[5] = self->unk6C;
    if (GFxASCharacter_IsUsedAsMask((char*)self, 1)) {
        long long perspective3D = GFxCharacter_GetPerspective3D((char*)self, 1);
        long long view3D = GFxCharacter_GetView3D((char*)self, 1);
        if (perspective3D)
            *(long long*)(vA8((char*)self)(self) + 0x120) = perspective3D;
        if (view3D)
            *(long long*)(vA8((char*)self)(self) + 0x128) = view3D;
        NiMatrix4_SetIdentity(buffer);
        GFxCharacter_GetWorldMatrix3D(self, buffer);
        ((Struct_140d62470_self*)(vA8((char*)self)(self)))->worldMatrix = buffer;
        GScreenToWorld_GetWorldPoint(vA8((char*)self)(self) + 0x110, localPoint);
    } else {
        GMatrix2D_TransformByInverse(M, ptOut, point);
        localPoint[0] = ptOut[0];
        localPoint[1] = ptOut[1];
    }

    long long unk130 = self->DisplayList_DisplayObjectArray_Size;
    GFxSprite* mask = GFxSprite_GetMask(self);
    if (mask) {
        if ((*(VfB*)(*(char**)mask + 0x168))(mask) && (*(unsigned char*)&mask->Flags & 0x10) == 0) {
            if (GFxASCharacter_IsUsedAsMask((char*)mask, 1)) {
                long long perspective3D = GFxCharacter_GetPerspective3D((char*)mask, 1);
                long long view3D = GFxCharacter_GetView3D((char*)mask, 1);
                if (perspective3D)
                    *(long long*)(vA8((char*)self)(self) + 0x120) = perspective3D;
                if (view3D)
                    *(long long*)(vA8((char*)self)(self) + 0x128) = view3D;
                NiMatrix4_SetIdentity(buffer);
                GFxCharacter_GetWorldMatrix3D(mask, buffer);
                ((Struct_140d62470_self*)(vA8((char*)self)(self)))->worldMatrix = buffer;
                GScreenToWorld_GetWorldPoint(vA8((char*)self)(self) + 0x110, ptOut);
            } else {
                GFxMatrix2D_SetIdentity(mat34);
                GFxMatrix2D_SetIdentity(matrix);
                GFxCharacter_GetWorldMatrix_35960((char*)mask, (unsigned*)matrix);
                GMatrix2D_SetInverse(mat34, matrix);
                GFxMatrix2D_SetIdentity(matrix);
                GFxCharacter_GetWorldMatrix_35960((char*)self, (unsigned*)matrix);
                GMatrix2D_Prepend(mat34, matrix);
                GMatrix2D_Transform(mat34, viewPoint, localPoint);
                ptOut[0] = viewPoint[0];
                ptOut[1] = viewPoint[1];
            }
            if (!(*(Vf88*)(*(char**)mask + 0x88))(mask, ptOut, 1))
                return nullptr;
        }
    }

    long long hitAreaHolder = 0;
    maskArray.cap = 0;
    maskArray.data = 0;
    maskArray.size = 0;
    GFxSprite_CalculatePTTestMask(self, &maskArray, localPoint, 1);
    long long remaining = unk130 - 1;
    unsigned char* data = maskArray.data;
    long long size = maskArray.size;
    if (remaining >= 0) {
        while (true) {
            Struct_140d62470_v21* childCharacter = (Struct_140d62470_v21*)((char**)self->DisplayList_DisplayObjectArray)[remaining];
            if ((size && (!data[remaining] || childCharacter->clipDepth)) || (childCharacter->flags & 2) != 0)
                goto next;
            {
                Struct_140d62470_v22* mouseEntity = (Struct_140d62470_v22*)(*(Vf90*)(*(char**)childCharacter + 0x90))(childCharacter, localPoint, characterTopMostParams);
                if (mouseEntity && characterTopMostParams->TestAll) {
                    hitAreaHolder = (long long)mouseEntity;
                    goto done;
                }
                if (GFxSprite_ActsAsButton(self))
                    goto brk;
                {
                    long long reloadedHitAreaHolder = (long long)self->pHitAreaHolder;
                    if (reloadedHitAreaHolder && GFxSprite_ActsAsButton((GFxSprite*)reloadedHitAreaHolder))
                        goto brk;
                }
                if (mouseEntity && (char*)mouseEntity != (char*)self) {
                    long long unk30 = mouseEntity->parent;
                    if (!unk30 || !(*(VfB*)(*(char**)unk30 + 0x20))((void*)unk30))
                        goto done;
                    hitAreaHolder = (long long)mouseEntity;
                    goto done;
                }
                goto next;
            brk:
                if (!mouseEntity)
                    goto next;
                {
                    long long reloadedHitAreaHolder = (long long)self->pHitAreaHolder;
                    if (reloadedHitAreaHolder && GFxSprite_ActsAsButton((GFxSprite*)reloadedHitAreaHolder)) {
                        hitAreaHolder = (long long)self->pHitAreaHolder;
                        goto done;
                    }
                }
                {
                    void** hitArea = GFxSprite_GetHitArea(self);
                    if (!hitArea) {
                        hitAreaHolder = (long long)self;
                        goto done;
                    }
                    void** curHitArea = hitArea;
                    while (true) {
                        curHitArea = (void**)curHitArea[6];
                        if (!curHitArea)
                            break;
                        if ((char*)curHitArea == (char*)self) {
                            hitAreaHolder = (*(Vf90*)(*(char**)hitArea + 0x90))(hitArea, localPoint, characterTopMostParams);
                            break;
                        }
                    }
                    goto done;
                }
            }
        next:
            if (--remaining < 0)
                break;
        }
    }
    if (self->pDrawingAPI) {
        if (GFxSprite_ActsAsButton(self)) {
            if ((unsigned char)GFxDrawingContext_DefPointTestLocal(self->pDrawingAPI, (long long)localPoint, 1, (long long)self))
                hitAreaHolder = (long long)self;
        }
    }
done:
    GMemoryHeap* mm = GMemory_pGlobalHeap;
    (*(MmFree*)(*(char**)mm + 0x60))(mm, data);
    return (GFxASCharacter*)hitAreaHolder;
}
