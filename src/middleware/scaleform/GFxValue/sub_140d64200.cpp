// name: GFxSprite::PointTestLocal  // src: SCALEFORM_SDK (slot of a matched vtable 0.572, 6 matched callees agree; declared bool GFxSprite::PointTestLocal(GPoint<float> const &,unsigned char)const)
// sub_140d64200: container PointTestLocal with bounds check, mask test, and reverse child traversal
#include "types/GMemoryHeap.h"
#include "types/GFxSprite.h"
#include <stdint.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d64200_state2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d64200_state2 {
    unsigned char _pad_0[0x110];
    unsigned char screenToWorld[0x8];  // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d64200_state2) == 0x118, "Struct_140d64200_state2 layout");
}

namespace {
// Struct_140d64200_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d64200_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x68];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d64200_unk00) == 0x90, "Struct_140d64200_unk00 layout");
}

namespace {
// Struct_140d64200_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d64200_state {
    unsigned char _pad_0[0x120];
    long long perspectiveMatrix;                   // 120  src: GUESS (medium)
    long long persp;                   // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_140d64200_state) == 0x130, "Struct_140d64200_state layout");
}

namespace {
// Struct_140d64200_state1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d64200_state1 {
    unsigned char _pad_0[0x130];
    char* cxform;  // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_140d64200_state1) == 0x138, "Struct_140d64200_state1 layout");
}

namespace {
// Struct_140d64200_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxCharacter at the same offsets
struct Struct_140d64200_child {
    Struct_140d64200_unk00* __vftable;  // 00
    unsigned char _pad_8[0x50];
    float scaleX;                        // 58  src: GUESS (medium)
    float shearX;                        // 5C  src: GUESS (medium)
    float translateX;                        // 60  src: GUESS (medium)
    float shearY;                        // 64  src: GUESS (medium)
    float scaleY;                        // 68  src: GUESS (medium)
    float translateY;                        // 6C  src: GUESS (medium)
    unsigned char _pad_70[0x24];
    unsigned short ClipDepth;  // 94
    unsigned char _pad_96[0x2];
};
static_assert(sizeof(Struct_140d64200_child) == 0x98, "Struct_140d64200_child layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" float* GMatrix2D_Prepend(float* a, const float* b);  // 140d039e0
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" void GMatrix2D_SetInverse(void* dst, const void* src);  // 140d03ac0
extern "C" void GMatrix2D_Transform(float* a1, float* out, float* in);  // 140d03e90
extern "C" void GMatrix2D_TransformByInverse(float* self, float* result, float* point);  // 140d03ee0
extern "C" long long GFxCharacter_GetPerspective3D(char* self, char checkAncestors);  // 140d33fa0
extern "C" long long GFxCharacter_GetView3D(char* self, char checkAncestors);  // 140d35730
extern "C" void GFxCharacter_GetWorldMatrix3D(void* a1, void* product);  // 140d35810
extern "C" void GFxCharacter_GetWorldMatrix_35960(char* self, unsigned* out);  // 140d35960
extern "C" bool GFxASCharacter_IsUsedAsMask(void* a1, bool flag);  // 140d35f00
extern "C" void GFxSprite_CalculatePTTestMask(GFxSprite* self, void* hitTestMask, float* point);  // 140d5d2c0
extern "C" void GScreenToWorld_GetWorldPoint(void* self, float* ptOut);  // 140def570
extern "C" long long GFxDrawingContext_DefPointTestLocal(void* self, long long point, unsigned char testShape, long long pinst);  // 140e06ec0

namespace {
struct MaskHitArray {
    uint8_t* data;
    uint64_t size;
    uint64_t capacity;
};
}  // namespace

extern "C" bool sub_140d64200(GFxSprite* self /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */, uint8_t hitFlags /* src: GUESS (medium) */) {
    if ((self->stateFlags >> 11) & 1) {
        return false;
    }

    float tmpMat[6];
    float rectBuf[4];

    if ((*(uint8_t*)&self->Flags & 1) == 0 &&
        !((bool (*)(char*))self->vtbl->vf2)((char*)self)) {
        GFxMatrix2D_SetIdentity((unsigned long long*)tmpMat);
        float* bounds = ((float* (*)(char*, float*, float*))self->vtbl->vfD)((char*)self, rectBuf, tmpMat);
        float x = point[0];
        if (bounds[2] < x || x < bounds[0]) {
            return false;
        }
        float y = point[1];
        if (bounds[3] < y || y < bounds[1]) {
            return false;
        }
    }

    uint8_t testShape = hitFlags & 2;
    if (testShape != 0 && !((bool (*)(char*))self->vtbl->vf4)((char*)self)) {
        return false;
    }

    int64_t count = self->DisplayList_DisplayObjectArray_Size;
    if (self->pMaskCharacter != nullptr &&
        !((bool (*)(char*))self->vtbl->vf2D)((char*)self)) {
        GFxSprite* mask = self->pMaskCharacter;
        if (mask != nullptr &&
            ((bool (*)(char*))mask->vtbl->vf2D)((char*)mask) &&
            ((*(uint8_t*)&mask->Flags >> 4) & 1) == 0) {
            float maskMat[6];
            GFxMatrix2D_SetIdentity((unsigned long long*)maskMat);
            GFxMatrix2D_SetIdentity((unsigned long long*)tmpMat);
            GFxCharacter_GetWorldMatrix_35960((char*)mask, (unsigned*)tmpMat);
            GMatrix2D_SetInverse(maskMat, tmpMat);
            GFxMatrix2D_SetIdentity((unsigned long long*)tmpMat);
            GFxCharacter_GetWorldMatrix_35960((char*)self, (unsigned*)tmpMat);
            GMatrix2D_Prepend(maskMat, tmpMat);
            GMatrix2D_Transform(maskMat, rectBuf, point);
            if (!((bool (*)(char*, float*, unsigned int))mask->vtbl->vf11)((char*)mask, rectBuf, hitFlags)) {
                return false;
            }
        }
    }

    MaskHitArray hitArr;
    hitArr.data = nullptr;
    hitArr.size = 0;
    hitArr.capacity = 0;
    uint8_t testBit0 = hitFlags & 1;
    GFxSprite_CalculatePTTestMask(self, &hitArr, point);

    float childMat[6];
    GFxMatrix2D_SetIdentity((unsigned long long*)childMat);

    int64_t idx = count - 1;
    float pt[2];
    pt[0] = point[0];
    pt[1] = point[1];

    bool result = false;
    if (idx >= 0) {
        for (; idx >= 0; --idx) {
            Struct_140d64200_child* child = (Struct_140d64200_child*)((char**)(self->DisplayList_DisplayObjectArray))[idx];
            if (testShape != 0 && !(*(bool(__fastcall**)(char*))(child->__vftable)->unk20)((char*)child)) {
                continue;
            }
            if (hitArr.size != 0 && (hitArr.data[idx] == 0 || child->ClipDepth > 0)) {
                continue;
            }
            if (GFxASCharacter_IsUsedAsMask(child, true)) {
                long long m3d = GFxCharacter_GetPerspective3D((char*)child, 0);
                long long persp = GFxCharacter_GetView3D((char*)child, 0);
                if (m3d != 0) {
                    Struct_140d64200_state* state = (Struct_140d64200_state*)((char* (*)(char*))self->vtbl->vf15)((char*)self);
                    state->perspectiveMatrix = m3d;
                }
                if (persp != 0) {
                    Struct_140d64200_state* state = (Struct_140d64200_state*)((char* (*)(char*))self->vtbl->vf15)((char*)self);
                    state->persp = persp;
                }
                union {
                    char cxform[32];
                    char cxform_room[0x40];
                };  // stackobj: retail rsp0-0x88 next 0x50 room 0x50; sub_140d02350 touches 0x40 through it
                NiMatrix4_SetIdentity(cxform);
                GFxCharacter_GetWorldMatrix3D(child, cxform);
                Struct_140d64200_state1* state1 = (Struct_140d64200_state1*)((char* (*)(char*))self->vtbl->vf15)((char*)self);
                state1->cxform = cxform;
                Struct_140d64200_state2* state2 = (Struct_140d64200_state2*)((char* (*)(char*))self->vtbl->vf15)((char*)self);
                GScreenToWorld_GetWorldPoint(&state2->screenToWorld, pt);
            } else {
                childMat[0] = child->scaleX;
                childMat[1] = child->shearX;
                childMat[2] = child->translateX;
                childMat[3] = child->shearY;
                childMat[4] = child->scaleY;
                childMat[5] = child->translateY;
                GMatrix2D_TransformByInverse(childMat, rectBuf, point);
                pt[0] = rectBuf[0];
                pt[1] = rectBuf[1];
            }
            if ((*(bool(__fastcall**)(char*, float*, unsigned int))(child->__vftable)->unk88)((char*)child, pt, hitFlags)) {
                result = true;
                break;
            }
        }
    }

    if (!result) {
        void* drawGrid = self->pDrawingAPI;
        if (drawGrid != nullptr && (uint8_t)GFxDrawingContext_DefPointTestLocal(drawGrid, (long long)point, testBit0, (long long)self) != 0) {
            result = true;
        }
    }

    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, hitArr.data);
    return result;
}
