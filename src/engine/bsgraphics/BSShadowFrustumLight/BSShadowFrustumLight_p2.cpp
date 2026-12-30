// BSShadowFrustumLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShadowFrustumLight.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSShadowFrustumLight.cpp.
#include "types/NiRefObject.h"
#include "types/NiLight.h"
#include "types/MemoryManager.h"
#include "types/BSLight.h"
#include "types/NiCamera.h"
#include "types/BSShadowFrustumLight.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141587bc0_unk48: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_141587bc0_unk48 {
    unsigned char _pad_0[0x12C];
    unsigned char unk12C;               // 12C
    unsigned char unk12D;               // 12D
    unsigned char _pad_12E[0x1A];
    unsigned long long shadowSceneNode;          // 148  src: GUESS (medium)
    unsigned int renderMode;                // 150  src: GUESS (medium)
};
}
struct BSShaderAccumulator;
struct MemoryManager;
struct NiAVObject;
struct NiUpdateData;

namespace {
struct Struct_141587bc0_shadowNode;
}
namespace {
// Struct_141587bc0_mapEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141587bc0_mapEntry {
    unsigned char _pad_0[0x40];
    Struct_141587bc0_shadowNode* shadowNode;  // 40  src: GUESS (low)
    void* shadowObj;                         // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_141587bc0_mapEntry) == 0x50, "Struct_141587bc0_mapEntry layout");
}

namespace {
// Struct_141587bc0_shadowNode_2: the part of an object this function uses; src: SHAPE (a view, used as NiCamera by the code it comes from or goes to, field names from there)
struct Struct_141587bc0_shadowNode_2 {
    unsigned char _pad_0[0x150];
    unsigned char viewFrustum[0x8];  // 150  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141587bc0_shadowNode_2) == 0x158, "Struct_141587bc0_shadowNode_2 layout");
}

namespace {
// Struct_141587bc0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141587bc0_data {
    unsigned char _pad_0[0x40];
    void* shadowCamera;                        // 40  src: GUESS (medium)
    char* accumulator;                        // 48  src: GUESS (medium)
    unsigned char _pad_50[0x84];
    unsigned int unkD4;                 // D4
    unsigned int unkD8;                 // D8
    unsigned char _pad_DC[0x4];
};
static_assert(sizeof(Struct_141587bc0_data) == 0xE0, "Struct_141587bc0_data layout");
}

namespace {
// Struct_141587bc0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141587bc0_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141587bc0_vftable) == 0x10, "Struct_141587bc0_vftable layout");
}

// Opaque_141587bc0_updateArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141587bc0_updateArg;

namespace {
// Struct_141587bc0_shadowNode: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of NiAVObject, field names from there)
struct Struct_141587bc0_shadowNode {
    unsigned char _pad_0[0x48];
    unsigned char local[0x10];          // 48  src: SHAPE (embedded object: address only)
    float rotationMiddle;                        // 58  src: GUESS (low)
    unsigned char _pad_5C[0xC];
    unsigned int rotationLast;                 // 68  src: GUESS (low)
    unsigned int posX;                 // 6C  src: GUESS (low)
    unsigned int posY;                 // 70  src: GUESS (low)
    unsigned int posZ;                 // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_141587bc0_shadowNode) == 0x78, "Struct_141587bc0_shadowNode layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" uint64_t DAT_1420d68b0;
extern "C" uint16_t DAT_1420d6838;
extern "C" float DAT_1434869ac;
extern "C" float DAT_141b5be28;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
extern "C" void NiCamera_SetViewFrustum(void* self, void* arg);  // 140eefae0
extern "C" BSShaderAccumulator* BSShaderAccumulator_ctor(BSShaderAccumulator* p, unsigned long long param_2, unsigned long long param_3, unsigned long long param_4);  // 14151dea0
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct FrustumData {
    float f[7];
};

struct ShadowObj {
    Struct_141587bc0_vftable* vftable;
    volatile long refCount;
    char pad[0x170];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline ShadowObj(unsigned long long arg) {
        BSShaderAccumulator_ctor((BSShaderAccumulator*)this, arg, 0, 0);
    }
};

}

// sub_141587bc0  name: BSShadowFrustumLight::UpdateCamerasI  // src: LE_MAP (?UpdateCamerasI@BSShadowFrustumLight@@MAE_NPBVNiCamera@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BSShadowFrustumLight::UpdateCamera)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141587bc0: updates shadow scene light frustum, allocates shadow map object if needed, and tests visibility/culling
bool BSShadowFrustumLight::UpdateCamera(NiCamera* viewCamera /* src: GUESS (high) */) {
    SKD_FN(141587bc0);
    this->frustrumCull = 0xFF;
    NiLight* lightData = this->light;  // src: GUESS (medium)
    uint32_t cullResult = 0xFF;  // src: GUESS (medium)
    if (((*(uint8_t*)&lightData->flags) & 1) == 0) {
        if (*(uint8_t*)&this->dynamic != 0) {
            Struct_141587bc0_mapEntry* mapEntry = (Struct_141587bc0_mapEntry*)this->shadowMapDataList.data;  // src: GUESS (low)
            Struct_141587bc0_shadowNode* shadowNode = mapEntry->shadowNode;  // src: GUESS (medium)
            shadowNode->posX = (*(uint32_t*)&lightData->world.translate.x);
            shadowNode->posY = (*(uint32_t*)&lightData->world.translate.y);
            shadowNode->posZ = (*(uint32_t*)&lightData->world.translate.z);

            NiLight* lightSrc = this->light;  // src: GUESS (low)
            _mm_storeu_ps((float*)&shadowNode->local, _mm_loadu_ps((const float*)&lightSrc->world));
            _mm_storeu_ps(&shadowNode->rotationMiddle, _mm_loadu_ps(&lightSrc->world.rotate.entry[1][1]));
            shadowNode->rotationLast = *(uint32_t*)&lightSrc->world.rotate.entry[2][2];

            FrustumData fd = *(const FrustumData*)((Struct_141587bc0_shadowNode_2*)shadowNode)->viewFrustum;
            float farDist = this->farDistance;  // src: GUESS (medium)
            if (farDist <= 0.0f) {
                farDist = this->light->radius.x;
            }
            fd.f[5] = farDist;
            fd.f[4] = this->nearDistance;
            NiCamera_SetViewFrustum(shadowNode, &fd);

            Opaque_141587bc0_updateArg* updateArg = nullptr;  // src: GUESS (low)
            NiAVObject_Update((NiAVObject*)shadowNode, (NiUpdateData*)&updateArg);
        }

        if (((Struct_141587bc0_data*)this->shadowMapDataList.data)->accumulator == nullptr) {
            TagScope scope(0x1D);
            ShadowObj* newShadowObj = new ShadowObj(0x63);  // src: GUESS (high)
            Struct_141587bc0_mapEntry* mapEntry = (Struct_141587bc0_mapEntry*)this->shadowMapDataList.data;  // src: GUESS (low)
            ShadowObj* oldShadowObj = (ShadowObj*)mapEntry->shadowObj;  // src: GUESS (high)
            if (oldShadowObj != newShadowObj) {
                if (newShadowObj) {
                    _InterlockedIncrement(&newShadowObj->refCount);
                }
                mapEntry->shadowObj = newShadowObj;
                if (oldShadowObj && _InterlockedExchangeAdd(&oldShadowObj->refCount, -1) == 1) {
                    ((NiRefObject*)oldShadowObj)->DeleteThis();
                }
            }
            ((Struct_141587bc0_unk48*)(((Struct_141587bc0_data*)this->shadowMapDataList.data)->accumulator))->renderMode = 0xD;
            ((Struct_141587bc0_unk48*)(((Struct_141587bc0_data*)this->shadowMapDataList.data)->accumulator))->unk12C = 0;
            ((Struct_141587bc0_unk48*)(((Struct_141587bc0_data*)this->shadowMapDataList.data)->accumulator))->unk12D = 1;
        }

        ((Struct_141587bc0_unk48*)(((Struct_141587bc0_data*)this->shadowMapDataList.data)->accumulator))->shadowSceneNode = g_pMainShadowSceneNode;
        ((Struct_141587bc0_data*)this->shadowMapDataList.data)->unkD4 = g_BSShadowFrustumLight_UpdateCamerasI_short;
        ((Struct_141587bc0_data*)this->shadowMapDataList.data)->unkD8 = g_BSShadowFrustumLight_UpdateCamerasI_short;

        bool cullVisible = this->FrustumFrustumIntersection((float*)viewCamera, (float*)((Struct_141587bc0_data*)this->shadowMapDataList.data)->shadowCamera);  // src: GUESS (medium)
        cullResult = 0xFF;
        if (cullVisible) {
            cullResult = 0;
        }
        this->frustrumCull = cullResult;

        float dimmer = this->lodDimmer;  // src: GUESS (medium)
        NiLight* lightFloats = this->light;  // src: GUESS (low)
        float deltaX = lightFloats->world.translate.x;
        float deltaY = lightFloats->world.translate.y;
        float deltaZ = lightFloats->world.translate.z;
        float lightRadius = lightFloats->radius.x;

        if (cullVisible) {
            deltaX -= viewCamera->world.translate.x;
            deltaY -= viewCamera->world.translate.y;
            deltaZ -= viewCamera->world.translate.z;
            if (*(uint8_t*)&this->lodFade != 0 &&
                (((deltaY * deltaY + deltaX * deltaX + deltaZ * deltaZ) - lightRadius * lightRadius) * viewCamera->lodAdjust) >= BSShadowLight_fFadeDistanceSquared) {
                dimmer = 0.0f;
                this->frustrumCull = 0xFF;
                cullResult = 0xFF;
            } else {
                dimmer = kFloat_1_copy10;
            }
        }
        this->lodDimmer = dimmer;
    }
    return cullResult != 0xFF;
}
