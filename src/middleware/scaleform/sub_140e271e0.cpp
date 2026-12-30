// name: GFxShapeBase::Display  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.721, 7 matched callees agree; declared void GFxShapeBase::Display(GFxDisplayParams &,bool,GFxCharacter *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e271e0 -- Scaleform cached-render-tree-node build/submit for a display node (a1) given a traversal record
// (a2: +0 parent ctx, +0x18 2x3 cxform, +0x30 2x4 matrix), a3 = "masked" flag, a4 = optional source node.
// If the node already has a cached tree node (a1+0x30) with the right 'filtered' flag it is just re-submitted
// (sub_140e66c90); otherwise a cache key (3 bytes, or a 0x58-byte blob when a sub-key a4 is present) is built
// from the effective scale, looked up (sub_140df1dd0) and, on a miss, a new 200-byte tree node is allocated
// (sub_140e63af0), populated and registered (sub_140e683c0, sub_140df18e0).
#include "types/GFxDisplayParams.h"
#include "types/GFxDisplayContext.h"
#include "types/GFxCharacter.h"
#include "types/GFxShapeBase.h"
#include "types/GFxMeshSet.h"
#include "types/GFxScale9GridInfo.h"
#include "types/Struct_140e67630.h"
#include "types/Struct_140e654c0.h"
#include "types/GFxMeshSet.h"
#include "types/GFxMeshCache.h"
#include <math.h>
#include <string.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e271e0_unkA8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e271e0_unkA8 {
    unsigned char _pad_0[0x28];
    GFxMeshCache* meshCache;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e271e0_unkA8) == 0x30, "Struct_140e271e0_unkA8 layout");
}

namespace {
// Struct_140e271e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e271e0_unk00 {
    unsigned char _pad_0[0xC0];
    float PixelScale;  // C0  src: GUESS (low) (field of GFxDisplayContext)
    unsigned char _pad_C4[0x24];
    int MaskRenderCount;  // E8  src: GUESS (low) (field of GFxDisplayContext)
};
static_assert(sizeof(Struct_140e271e0_unk00) == 0xEC, "Struct_140e271e0_unk00 layout");
}

// GFxMeshCache in sub_140e271e0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" GFxScale9GridInfo* GFxCharacter_CreateScale9Grid(char* self, float pixelScale);  // 140d31ec0
extern "C" float sub_140d038a0(float* a1);
extern "C" GFxMeshSet* GFxMeshCache_GetMeshSet(void* self, GFxShapeBase* ownerShape, void* instance, unsigned int keyCat, void* keyData, unsigned int keyLen);
extern "C" GFxMeshSet* GFxMeshSet_ctor(char* self, float screenPixelSize, float curveError, char edgeAADisabled, char optTriangles);  // 140e63af0
extern "C" void* GFxMeshSet_SetMeshKey(char* self, char keyCat, const void* keyData, unsigned int length, void* inst);  // 140e683c0
extern "C" unsigned int sub_140df18e0(char* self, GFxShapeBase* ownerShape, char* meshSet);
extern "C" void GFxMeshSet_Display(void* node, GFxDisplayParams* rec, bool flag);
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

namespace {
inline unsigned int bitsOf(float f) {
    unsigned int u;
    memcpy(&u, &f, 4);
    return u;
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e271e0(GFxShapeBase* self, GFxDisplayParams* params, bool edgeAADisabled, GFxCharacter* inst) {
    GFxDisplayContext* parent = (GFxDisplayContext*)params->Context;
    Struct_140e654c0* unk68 = (Struct_140e654c0*)(void*)parent->pRenderConfig;
    GFxMeshCache* unk28 = ((Struct_140e271e0_unkA8*)(void*)parent->pMeshCacheManager)->meshCache;
    unsigned char useEdgeAA;
    if ((*(unsigned char*)&unk68->renderFlags & 0x10) && (unk68->rendererCaps & 0x100) &&
        ((unk68->rendererCaps & 0x200) || !(self->shapeFlags & 1)) && !edgeAADisabled &&
        !parent->MaskRenderCount)
        useEdgeAA = 1;
    else
        useEdgeAA = 0;

    GFxScale9GridInfo* scale9Grid = 0;
    GFxMeshSet* meshSet = 0;
    if ((signed char)self->shapeFlags < 0 && inst && (*(unsigned char*)&inst->Flags & 1))
        scale9Grid = GFxCharacter_CreateScale9Grid((char*)inst, unk68->curveError * parent->PixelScale);

    GFxMeshSet* cached = (GFxMeshSet*)(void*)self->meshSet;
    if (cached && !scale9Grid && useEdgeAA == cached->EdgeAA) {
        GFxMeshSet_Display(cached, params, false);
        return;
    }

    float maxXYLength = sub_140d038a0(&params->Mat_M_);
    float av = fabs(maxXYLength);
    if (!(9.999999974752427e-07f > av)) {
        bool allowCxformAddAlpha = !(fabs(params->unk4C) < 1.0);
        if (!(0.0010000000474974513 > fabs(params->unk48)) || allowCxformAddAlpha ||
            ((Struct_140e271e0_unk00*)params->Context)->MaskRenderCount) {
            float scaledLength = maxXYLength * ((Struct_140e271e0_unk00*)params->Context)->PixelScale;
            unsigned char cacheFlags =
                useEdgeAA | (unsigned char)(2 * (unsigned char)((unsigned char)allowCxformAddAlpha |
                                                                (unsigned char)(2 * ((unk68->renderFlags >> 5) & 1))));
            unsigned int keyData[24];
            unsigned char* kb = (unsigned char*)keyData;
            unsigned int keyLen;
            unsigned int keyCat;
            if (scale9Grid) {
                keyData[0] = 0;
                *(float*)&keyData[1] = scaledLength;
                *(float*)&keyData[2] = 0.0f;
                kb[0] = cacheFlags;
                keyCat = 1;
                keyLen = 0x58;
                unsigned int* s = (unsigned int*)scale9Grid;
                keyData[3] = s[4];
                keyData[4] = s[5];
                keyData[5] = s[6];
                keyData[6] = s[7];
                keyData[7] = s[8];
                keyData[8] = s[9];
                keyData[9] = s[0xb];
                keyData[10] = s[0xc];
                keyData[11] = s[0xe];
                keyData[12] = s[0xf];
                keyData[13] = s[0x10];
                keyData[14] = s[0x11];
                keyData[15] = s[0x12];
                keyData[16] = s[0x13];
                keyData[17] = s[0x14];
                keyData[18] = s[0x15];
                keyData[19] = s[0x16];
                keyData[20] = s[0x17];
                keyData[21] = s[0x18];
            } else {
                kb[0] = cacheFlags;
                unsigned int e;
                if (useEdgeAA) {
                    float t = scaledLength * 0.8410000205039978f;
                    t = t * t;
                    e = (unsigned int)(unsigned char)(bitsOf(t) >> 23) - 0x40;
                } else {
                    e = ((unsigned int)(unsigned char)(bitsOf(scaledLength) >> 23) - 0x40) >> 1;
                }
                kb[1] = e;
                kb[2] = ((unsigned int)(unsigned char)(bitsOf(unk68->curveError) >> 23) - 0x40) >> 1;
                keyLen = 3;
                keyCat = 0;
            }
            unsigned int length = keyLen;
            unsigned int savedKeyCat = keyCat;
            GFxMeshSet* node = GFxMeshCache_GetMeshSet(unk28, self, inst, keyCat, keyData, keyLen);
            if (node) {
                node->Locked = 1;
                GFxMeshSet_Display(node, params, scale9Grid != 0);
                node->Locked = 0;
            } else {
                char* alloc = (char*)unk28->pHeap;
                void* mem = ((void* (*)(void*, int, int))(*(void***)alloc)[0x50 / 8])(alloc, 0xc8, 0);
                float screenPixelSize = 20.0f / scaledLength;
                float curveError = screenPixelSize * 0.75f * unk68->curveError;
                if (mem) {
                    meshSet = GFxMeshSet_ctor((char*)mem, screenPixelSize, curveError, useEdgeAA ^ 1u,
                                              (unk68->renderFlags >> 5) & 1);
                }
                meshSet->AllowCxformAddAlpha = allowCxformAddAlpha;
                ((void (*)(void*, void*, float, void*, void*))((void**)(*(void**)self))[0x20 / 8])(self, meshSet, curveError, params->Context, scale9Grid);
                GFxMeshSet_SetMeshKey((char*)meshSet, savedKeyCat, keyData, length, inst);
                GFxMeshSet_Display(meshSet, params, scale9Grid != 0);
                sub_140df18e0((char*)unk28, self, (char*)meshSet);
            }
        }
    }
    if (scale9Grid)
        GRefCountNTSImpl_Release(scale9Grid);
}
