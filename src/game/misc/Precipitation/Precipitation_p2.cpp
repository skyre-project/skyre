// Precipitation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Precipitation.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with Precipitation.cpp.
#include "types/NiRefObject.h"
#include "types/SceneGraph.h"
#include "types/NiCamera.h"
#include "types/NiNode.h"
#include "types/TESWaterSystem.h"
#include "types/NiAVObject.h"
#include "types/TESWeather.h"
#include "types/BGSShaderParticleGeometryData.h"
#include "types/Precipitation.h"
#include "types/Sky.h"
#include <stdint.h>
#include <intrin.h>
#include <math.h>
#include "types/BGSSaveLoadGame.h"
#include "types/BSGeometry.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "skd_ints.h"
#include "types/BSSceneGraph.h"

namespace {
// Struct_14040eed0_data_data: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14040eed0_data_data {
    unsigned char _pad_0[0x24];
    unsigned int particleType;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040eed0_data_data) == 0x28, "Struct_14040eed0_data_data layout");
}

namespace {
// Struct_14040eed0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040eed0_vt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14040eed0_vt) == 0x10, "Struct_14040eed0_vt layout");
}

namespace {
// Struct_14040f890_cam: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040f890_cam {
    unsigned char _pad_0[0x48];
    float rotation;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0xC];
    float rotationMiddle;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0xC];
    float rotationLast;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_14040f890_cam) == 0x6C, "Struct_14040f890_cam layout");
}

namespace {
// Struct_14040f890_refF: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040f890_refF {
    unsigned char _pad_0[0x7C];
    float forwardX;  // 7C  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    float forwardY;  // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x8];
    float forwardZ;  // 94  src: GUESS (medium)
    unsigned char _pad_98[0x8];
    float x;                        // A0  src: GUESS (medium)
    float y;                        // A4  src: GUESS (medium)
    float z;                        // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040f890_refF) == 0xAC, "Struct_14040f890_refF layout");
}

namespace {
// Struct_1404101d0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404101d0_this {
    unsigned char _pad_0[0x40];
    void* unk40;                        // 40
    void* unk48;                        // 48
};
static_assert(sizeof(Struct_1404101d0_this) == 0x50, "Struct_1404101d0_this layout");
}
struct SceneGraph;

// Opaque_14040f890_camHolder__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14040f890_camHolder__p;

namespace {
// Struct_14040eed0_subData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040eed0_subData {
    unsigned char _pad_0[0x28];
    unsigned int cubeSize;                 // 28  src: GUESS (medium)
    float particleDensity;                        // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_14040eed0_subData) == 0x30, "Struct_14040eed0_subData layout");
}
extern "C" void UpdateParticles_10500(NiAVObject* self, float a2, float a3, float a4);  // 140410500
extern "C" void TESWaterSystem_ToggleWaterRipples(TESWaterSystem* self, bool enable, float value);  // 14052daa0
extern "C" void Precipitation_UpdateRainOcclusionData(Precipitation* self, BGSShaderParticleGeometryData* geometryData);  // 14040fed0
extern "C" float DAT_141839e5c;
extern "C" float DAT_141839e58;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_141b5bdf8;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1417ed698;
extern "C" char DAT_1417ed6c0[];
extern "C" bool DAT_14209e550;
extern "C" bool DAT_14209e551;
extern "C" float DAT_14209e560;
extern "C" TESWaterSystem* DAT_1421a05e8;
extern "C" float DAT_1431e0b98;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" NiNode* DAT_143230760;
namespace {
struct RefObj {
    Struct_14040eed0_vt* vt;
    volatile long refCount;
};
}
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])
namespace {

struct NiPoint3 {
    float x;
    float y;
    float z;
};

struct NiPlane {
    float x;
    float y;
    float z;
    float d;
};

struct NiAVObject_14040f890 {
    void** vtbl;
    volatile long refCount;
};

struct NiFrustum {
    float l;
    float r;
    float t;
    float b;
    float n;
    float f;
    char o;
};

struct PtrGuard {
    NiAVObject_14040f890* p;
    __forceinline ~PtrGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct ParamGuard {
    NiAVObject_14040f890** pp;
    __forceinline ~ParamGuard() {
        NiAVObject_14040f890* p = *pp;
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

}
extern "C" void NiAVObject_Update(NiAVObject_14040f890* self, void* arg);  // 140ee0930
extern "C" void NiCamera_SetViewFrustum(char* self, const char* src);  // 140eefae0
extern "C" NiPlane* NiPlane_ctor_f74a0(NiPlane* self, const NiPoint3* normal, const NiPoint3* point);  // 140ef74a0
extern "C" char* NiFrustum_ctor_f89d0(char* a, char* b);  // 140ef89d0
extern "C" float DAT_1431e0d68[3];
extern "C" float DAT_1420ced58;
extern "C" float DAT_1420ced5c;
extern "C" float DAT_1420ced60;
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
extern "C" SceneGraph* DAT_143230740;
extern "C" NiPoint3 DAT_14331c458;
struct Sky;
namespace {
// Struct_14040f470_actorData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040f470_actorData {
    unsigned char _pad_0[0x28];
    unsigned int unk28;                 // 28
    float scale;                        // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_14040f470_actorData) == 0x30, "Struct_14040f470_actorData layout");
}
namespace {
// Struct_14040f470_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040f470_outRef {
    void* geometry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040f470_outRef) == 0x8, "Struct_14040f470_outRef layout");
}
typedef void* (*Fn0)();
extern "C" Sky* Sky_GetInstance(void*, void*);  // 1401c7d00
extern "C" long long BGSShaderParticleGeometryData_CreateShaderGeometry(BGSShaderParticleGeometryData*, float, float, void*);  // 14029f4e0
namespace {
// Struct_14040fed0_DAT_1431e0d68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040fed0_DAT_1431e0d68 {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040fed0_DAT_1431e0d68) == 0xC, "Struct_14040fed0_DAT_1431e0d68 layout");
}
extern "C" void BGSShaderParticleGeometryData_GetWindVector(float s, float x, void* out);  // 1402a07b0
extern "C" float DAT_141b5bdb0;
namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};
}
struct BSGraphics__State;
struct BSShaderAccumulator;
struct NiCamera;
namespace {
// Struct_14040ea30_rbx_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040ea30_rbx_ptr {
    unsigned char _pad_0[0xED0];
    float maskRowX;  // ED0  src: GUESS (medium)
    unsigned char _pad_ED4[0xC];
    float maskRowY;  // EE0  src: GUESS (medium)
    unsigned char _pad_EE4[0xC];
    float maskRowZ;  // EF0  src: GUESS (medium)
    unsigned char _pad_EF4[0xC];
    float maskRowW;  // F00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040ea30_rbx_ptr) == 0xF04, "Struct_14040ea30_rbx_ptr layout");
}
namespace {
// Struct_14040ea30_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040ea30_data {
    unsigned char _pad_0[0x24];
    unsigned int particleType;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040ea30_data) == 0x28, "Struct_14040ea30_data layout");
}
namespace {
// Struct_14040ea30_shaderProperty: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040ea30_shaderProperty {
    unsigned char _pad_0[0x190];
    Struct_14040ea30_rbx_ptr* particleData;  // 190  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040ea30_shaderProperty) == 0x198, "Struct_14040ea30_shaderProperty layout");
}
namespace {
// Struct_14040ea30_camRaw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040ea30_camRaw {
    unsigned char _pad_0[0xA0];
    float positionX;                        // A0  src: GUESS (medium)
    float positionY;                        // A4  src: GUESS (medium)
    float positionZ;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_14040ea30_camRaw) == 0xB0, "Struct_14040ea30_camRaw layout");
}
namespace {
struct Mat4Out {
    __m128 r0;
    __m128 r1;
    __m128 r2;
    __m128 r3;
};
}
extern "C" Mat4Out __vectorcall DirectX_XMMatrixMultiplyTranspose(Mat4Out a, const __m128* m);  // 140410600
extern "C" void BSGraphics_Renderer_Lock(void* a);  // 141009cf0
extern "C" void BSGraphics_Renderer_Unlock(void* a);  // 141009d10
extern "C" void BSGraphics_Renderer_ApplyState(void* self, char flag);  // 14100a050
extern "C" void BSGraphics_Renderer_SetClearColor(void* a, float b, float c, float d, float e);  // 14100a3f0
extern "C" float BSGraphics_Renderer_RestorePreviousClearColor(void* a);  // 14100a460
extern "C" long long BSGraphics_Renderer_ClearDepthStencil(void* a, unsigned int b);  // 14100a530
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* unused, unsigned slot, void* a3, void* a4, char flush);  // 141015670
extern "C" void BSGraphics_State_SetCameraData(BSGraphics__State* self, NiCamera* key, unsigned int flags);  // 14101c660
extern "C" long long BSGraphics_Renderer_SubmitAccumulator(NiCamera* camera, BSShaderAccumulator* accumulator, unsigned int flags);  // 141515230
extern "C" void NiBackToFrontAccumulator_ClearItemsList(void* self);  // 141520990
extern "C" long long BSShaderAccumulator_RenderFirstPersonView_End(void* self, bool forced);  // 1415212d0
extern "C" __m128 DAT_141b54650;
extern "C" __m128 DAT_141b547d0;
extern "C" __m128 DAT_141b54950;
extern "C" __m128 DAT_141b54d20;
extern "C" __m128 DAT_1420d0030;
extern "C" char DAT_143331f40[];
extern "C" char DAT_143335600[];
extern "C" char DAT_1433363a0[];
namespace {
struct RefObj_14040ea30 {
    void** vtbl;
    volatile long refCount;
};

struct RefPtr {
    RefObj_14040ea30* p;
    __forceinline RefPtr(RefObj_14040ea30* obj) : p(obj) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct LockGuard {
    char* p;
    __forceinline LockGuard(char* a) : p(a) {
        BSGraphics_Renderer_Lock(a);
    }
    __forceinline ~LockGuard() {
        BSGraphics_Renderer_Unlock(p);
    }
};
}

// sub_14040eed0  name: Precipitation::Update  // src: LE_MAP (?Update@Precipitation@@AAEXM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14040eed0: updates weather/sky sound and image space transition state
void Precipitation::Update(float deltaTime /* src: GUESS (low) */) {
    SKD_FN(14040eed0);
    Sky* sky = Sky::GetInstance();  // src: GUESS (medium) (Sky::GetInstance)
    bool isMode3Flag4 = (sky->mode == 3) && ((*(uint8_t*)&sky->flags & 4) != 0);  // src: GUESS (medium)

    TESWeather* wCurr = sky->currentWeather;  // src: GUESS (medium)
    TESWeather* wPrev = sky->lastWeather;  // src: GUESS (medium)
    BGSShaderParticleGeometryData* currSub = (BGSShaderParticleGeometryData*)(wCurr ? (char*)wCurr->precipitationData : nullptr);  // src: GUESS (medium)
    float pct = sky->currentWeatherPct;  // src: GUESS (medium)

    float currFade = wCurr ? ((float)*(uint8_t*)&wCurr->data.precipitationBeginFadeIn * kFloat_0p003917648) : 0.0f;  // src: GUESS (medium)
    float prevFade = wPrev ? (((float)*(uint8_t*)&wPrev->data.precipitationEndFadeOut * kFloat_0p003917647) + kFloat_0p001) : kFloat_0p001;  // src: GUESS (medium)

    bool flag340 = ((pSaveLoadGame->globalFlags >> 1) & 1) != 0;  // src: GUESS (medium)
    g_Precipitation_flag = g_Precipitation_flag || flag340;

    BGSShaderParticleGeometryData* prevSub = (BGSShaderParticleGeometryData*)(wPrev ? (char*)wPrev->precipitationData : nullptr);  // src: GUESS (medium)

    bool prevType0 = prevSub && (((Struct_14040eed0_data_data*)prevSub->data.data)->particleType == 0);  // src: GUESS (medium)
    bool prevType1 = prevSub && (((Struct_14040eed0_data_data*)prevSub->data.data)->particleType == 1);  // src: GUESS (medium)
    bool currType0 = currSub && (((Struct_14040eed0_data_data*)currSub->data.data)->particleType == 0);  // src: GUESS (medium)
    bool currType1 = currSub && (((Struct_14040eed0_data_data*)currSub->data.data)->particleType == 1);  // src: GUESS (medium)

    TESWaterSystem* mgr = TESWaterSystem_pInstance;  // src: GUESS (medium)
    float one = kFloat_1_copy10;  // src: GUESS (low)

    if (currType0 != prevType0 && (pct < one || !mgr->showProcedualWater)) {
        float fadeStart, f2;  // src: GUESS (low)
        if (currType0) {
            fadeStart = currFade;
            f2 = pct;
        } else {
            fadeStart = one - prevFade;
            f2 = one - pct;
        }
        float adj = fadeStart + kFloat_0p2_copy3;  // src: GUESS (low)
        float val = (f2 - adj) / (one - adj);  // src: GUESS (low)
        val = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(val), _mm_setzero_ps()));
        val = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(val), _mm_set_ss(one)));
        if (val > 0.0f) {
            TESWaterSystem_ToggleWaterRipples(mgr, true, val);
        }
    } else {
        if (mgr->showProcedualWater && !currType0 && !prevType0) {
            TESWaterSystem_ToggleWaterRipples(mgr, false, 0.0f);
        }
    }

    if (pct >= one) {
        RefObj* lastPrecipRef = (RefObj*)this->lastPrecip;  // src: GUESS (medium)
        if (lastPrecipRef) {
            if (Main_spWeatherRoot) {
                Main_spWeatherRoot->DetachChild2((NiAVObject*)lastPrecipRef);
            }
            RefObj* old78 = (RefObj*)this->lastPrecip;  // src: GUESS (medium)
            if (old78) {
                this->lastPrecip = nullptr;
                if (_InterlockedExchangeAdd(&old78->refCount, -1) == 1) {
                    ((NiRefObject*)old78)->DeleteThis();
                }
            }
        }
    }

    if (((*(uint8_t*)&sky->flags & 3) != 0 || flag340) && wCurr) {
        RefObj** slot70 = (RefObj**)&this->currentPrecip;  // src: GUESS (medium)
        RefObj* currentPrecipRef = *slot70;  // src: GUESS (medium)
        RefObj* lastPrecipRef = (RefObj*)this->lastPrecip;  // src: GUESS (medium)
        if (lastPrecipRef != currentPrecipRef) {
            if (currentPrecipRef) {
                _InterlockedIncrement(&currentPrecipRef->refCount);
            }
            *(RefObj**)&this->lastPrecip = currentPrecipRef;
            if (lastPrecipRef && _InterlockedExchangeAdd(&lastPrecipRef->refCount, -1) == 1) {
                ((NiRefObject*)lastPrecipRef)->DeleteThis();
            }
        }
        if (currSub) {
            uint32_t prev84 = *(uint32_t*)&this->currentParticleDensity;  // src: GUESS (medium)
            this->lastCubeSize = Precipitation_fCurrentCubeSize;
            *(uint32_t*)&this->lastParticleDensity = prev84;
            Struct_14040eed0_subData* subData = (Struct_14040eed0_subData*)*(char**)&currSub->data.data;  // src: GUESS (medium)
            Precipitation_fCurrentCubeSize = subData->cubeSize;
            float particleDensity = subData->particleDensity;  // src: GUESS (medium)
            this->currentParticleDensity = particleDensity;
            float absV2c = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(particleDensity), *(__m128*)kMask_AllA));  // src: GUESS (low)
            if (absV2c <= kFloat_0p0001) {
                this->currentParticleDensity = 1.0f;
            }
            float windHeading = Sky::GetInstance()->windAngle;  // src: GUESS (medium)
            Sky* sky2 = Sky::GetInstance();  // src: GUESS (medium)
            currSub->CreateShaderGeometry(fPrecipWindMult * sky2->windSpeed, windHeading, (void**)slot70);
            if (Main_spWeatherRoot) {
                Main_spWeatherRoot->AttachChild((NiAVObject*)(*slot70), true);
            }
        } else {
            RefObj* cur70 = *slot70;  // src: GUESS (medium)
            if (cur70) {
                if (cur70 != (RefObj*)this->lastPrecip && Main_spWeatherRoot) {
                    Main_spWeatherRoot->DetachChild2((NiAVObject*)cur70);
                }
                RefObj* old70 = *slot70;  // src: GUESS (medium)
                if (old70) {
                    *slot70 = nullptr;
                    if (_InterlockedExchangeAdd(&old70->refCount, -1) == 1) {
                        ((NiRefObject*)old70)->DeleteThis();
                    }
                }
            }
        }
    }

    if (Precipitation_bRainOcclusion) {
        if (currType0 || currType1) {
            Precipitation_UpdateRainOcclusionData(this, currSub);
        } else if (prevType0 || prevType1) {
            Precipitation_UpdateRainOcclusionData(this, prevSub);
        }
    }

    float currentIntensity = 0.0f;  // src: GUESS (low)
    if (!isMode3Flag4 && pct > currFade) {
        currentIntensity = ((pct - currFade) * this->currentParticleDensity) / (one - currFade);
    }
    UpdateParticles_10500(this->currentPrecip, currentIntensity, deltaTime, Precipitation_fCurrentCubeSize);

    float lastIntensity = 0.0f;  // src: GUESS (low)
    if (!isMode3Flag4 && pct < prevFade) {
        lastIntensity = (one - (pct / prevFade)) * this->lastParticleDensity;
    }
    UpdateParticles_10500(this->lastPrecip, lastIntensity, deltaTime, this->lastCubeSize);
}

// sub_14040f3c0  name: Precipitation::FlushAll  // src: FO4_PDB (Precipitation::FlushAll, Diaphora partial match (Same rare MD Index, ratio 0.844), agrees with candidate rank 1)
// sub_14040f3c0 -- for the two held refs at +0x78 / +0x70: notify the global manager (vfunc 0x1c0), then null and release them
void Precipitation::FlushAll() {
    SKD_FN(14040f3c0);
    BSGeometry* ref = this->lastPrecip;  // src: GUESS (medium) held ref being released
    if (ref != 0) {
        if (Main_spWeatherRoot) Main_spWeatherRoot->DetachChild2((NiAVObject*)ref);
        char* held = (char*)this->lastPrecip;  // src: GUESS (medium) re-read before clearing
        if (held) {
            this->lastPrecip = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)held)->_refCount, -1) == 1) ((NiRefObject*)held)->DeleteThis();
        }
    }
    ref = this->currentPrecip;
    if (ref != 0) {
        if (Main_spWeatherRoot) Main_spWeatherRoot->DetachChild2((NiAVObject*)ref);
        char* held = (char*)this->currentPrecip;  // src: GUESS (medium) re-read before clearing
        if (held) {
            this->currentPrecip = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)held)->_refCount, -1) == 1) ((NiRefObject*)held)->DeleteThis();
        }
    }
}

// sub_14040f890  name: Precipitation::UpdateProjection  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: low) (named from their use)
// Updates directional shadow/orthographic camera transform and frustum planes
void Precipitation::UpdateProjection(Opaque_14040f890_camHolder__p* camHolder__p) {
    SKD_FN(14040f890);
    NiAVObject_14040f890** camHolder /* src: GUESS (medium) */ = (NiAVObject_14040f890**)camHolder__p;
    (void)((void*)this);
    ParamGuard paramGuard{camHolder};

    NiPoint3 dir;
    float dx = g_Precipitation_float[0];
    dir.x = dx;
    float dy = g_Precipitation_float[1];
    dir.y = dy;
    float dz = g_Precipitation_float[2];
    dir.z = dz;

    float upX = NiPoint3_UNIT_Y;
    float upY = g_BSCubeMapCamera_SetFace_float_4;
    float upZ = g_BSCubeMapCamera_SetFace_float_5;

    if (fabsf(dy) + fabsf(dx) + fabsf(dz) < 0.001f) {
        dz = -g_BSCubeMapCamera_SetFace_float_8;
        dy = -g_BSCubeMapCamera_SetFace_float_7;
        dx = -g_BSCubeMapCamera_SetFace_float_6;
        dir.x = dx;
        dir.y = dy;
        dir.z = dz;
    }

    float rx = upY * dx - upX * dy;
    float ry = upX * dz - upZ * dx;
    float rz = upZ * dy - upY * dz;
    float rLen = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(rz * rz + ry * ry + rx * rx)));

    float nrx, nry, nrz;
    if (rLen > 0.000001f) {
        float inv = 1.0f / rLen;
        nrz = inv * rx;
        nry = inv * ry;
        nrx = inv * rz;
    } else {
        nrx = 0.0f;
        nry = 0.0f;
        nrz = 0.0f;
    }

    NiPoint3 rightVec;
    rightVec.x = nrx;
    rightVec.y = nry;
    rightVec.z = nrz;

    float ux = nrx * dy - nry * dx;
    float uy = nrz * dx - nrx * dz;
    float uz = nry * dz - nrz * dy;
    float uLen = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(uz * uz + uy * uy + ux * ux)));

    float nux, nuy, nuz;
    if (uLen > 0.000001f) {
        float inv = 1.0f / uLen;
        nuz = ux * inv;
        nuy = uy * inv;
        nux = uz * inv;
    } else {
        nux = 0.0f;
        nuy = 0.0f;
        nuz = 0.0f;
    }

    NiPoint3 upVec;
    upVec.x = nux;
    upVec.y = nuy;
    upVec.z = nuz;

    float* cam = (float*)*camHolder;
    __m128 matrixPartA = _mm_set_ss(dx);
    matrixPartA = _mm_shuffle_ps(matrixPartA, matrixPartA, 0x93);
    matrixPartA = _mm_move_ss(matrixPartA, _mm_set_ss(dy));
    matrixPartA = _mm_shuffle_ps(matrixPartA, matrixPartA, 0x36);
    matrixPartA = _mm_move_ss(matrixPartA, _mm_set_ss(nux));
    matrixPartA = _mm_shuffle_ps(matrixPartA, matrixPartA, 0xC6);
    matrixPartA = _mm_move_ss(matrixPartA, _mm_set_ss(nrx));
    matrixPartA = _mm_shuffle_ps(matrixPartA, matrixPartA, 0xC9);
    _mm_storeu_ps(&((Struct_14040f890_cam*)cam)->rotation, matrixPartA);

    __m128 matrixPartB = _mm_set_ss(dz);
    matrixPartB = _mm_shuffle_ps(matrixPartB, matrixPartB, 0x00);
    matrixPartB = _mm_move_ss(matrixPartB, _mm_set_ss(nuy));
    matrixPartB = _mm_shuffle_ps(matrixPartB, matrixPartB, 0x93);
    matrixPartB = _mm_move_ss(matrixPartB, _mm_set_ss(nuz));
    matrixPartB = _mm_shuffle_ps(matrixPartB, matrixPartB, 0x36);
    matrixPartB = _mm_move_ss(matrixPartB, _mm_set_ss(nry));
    matrixPartB = _mm_shuffle_ps(matrixPartB, matrixPartB, 0xE1);
    _mm_storeu_ps(&((Struct_14040f890_cam*)cam)->rotationMiddle, matrixPartB);
    ((Struct_14040f890_cam*)cam)->rotationLast = nrz;

    float step = Precipitation_fCurrentCubeSize * 0.0078125f;

    NiPlane planeDir;
    NiPlane planeUp;
    NiPlane planeRight;
    NiPlane_ctor_f74a0(&planeDir, &dir, &NiPoint3_ZERO);
    NiPlane_ctor_f74a0(&planeUp, &upVec, &NiPoint3_ZERO);
    NiPlane_ctor_f74a0(&planeRight, &rightVec, &NiPoint3_ZERO);

    NiAVObject_14040f890* refObj = (NiAVObject_14040f890*)Main_spWorldRoot->camera;
    PtrGuard refGuard{refObj};
    if (refObj) {
        _InterlockedIncrement(&refObj->refCount);
    }

    float scale = Precipitation_fCurrentCubeSize;
    float* refF = (float*)refObj;
    NiCamera* camF = (NiCamera*)*camHolder;  // src: GUESS (confidence: medium) (read off the code: camF -> NiCamera)
    float negScale = -scale;

    float offZ = negScale * camF->world.rotate.entry[2][0];
    float offY = negScale * camF->world.rotate.entry[1][0];
    float offX = negScale * camF->world.rotate.entry[0][0];

    float posZ = (scale * ((Struct_14040f890_refF*)refF)->forwardZ * 0.5f + ((Struct_14040f890_refF*)refF)->z) + (offZ + offZ);
    float posY = (scale * ((Struct_14040f890_refF*)refF)->forwardY * 0.5f + ((Struct_14040f890_refF*)refF)->y) + (offY + offY);
    float posX = (scale * ((Struct_14040f890_refF*)refF)->forwardX * 0.5f + ((Struct_14040f890_refF*)refF)->x) + (offX + offX);

    float distRight = (posX * planeRight.x + posY * planeRight.y + posZ * planeRight.z) - planeRight.d;
    float distUp = (posX * planeUp.x + posY * planeUp.y + posZ * planeUp.z) - planeUp.d;
    float invStep = 1.0f / step;
    float distDir = ((posX * planeDir.x + posY * planeDir.y + posZ * planeDir.z) - planeDir.d) * invStep;

    float flDir = (float)(int)distDir;
    if (distDir - flDir < 0.0f) {
        flDir -= 1.0f;
    }
    float snapDir = flDir * step;

    float scUp = distUp * invStep;
    float flUp = (float)(int)scUp;
    if (scUp - flUp < 0.0f) {
        flUp -= 1.0f;
    }
    float snapUp = flUp * step;

    float scRight = distRight * invStep;
    float flRight = (float)(int)scRight;
    if (scRight - flRight < 0.0f) {
        flRight -= 1.0f;
    }
    float snapRight = flRight * step;

    float finalZ = (snapDir * dir.z + upVec.z * snapUp) + rightVec.z * snapRight;
    float finalY = (snapDir * dir.y + upVec.y * snapUp) + rightVec.y * snapRight;
    float finalX = (upVec.x * snapUp + snapDir * dir.x) + rightVec.x * snapRight;

    camF->local.translate.x = finalX;
    camF->local.translate.y = finalY;
    camF->local.translate.z = finalZ;

    uint64_t updateCtx = 0;
    camF->UpdateWorldData((NiUpdateData*)&updateCtx);

    NiFrustum frustum;
    NiFrustum_ctor_f89d0((char*)&frustum, nullptr);
    frustum.o = 1;
    float halfScale = Precipitation_fCurrentCubeSize * 0.5f;
    frustum.l = -halfScale;
    frustum.r = halfScale;
    frustum.t = halfScale;
    frustum.b = -halfScale;
    frustum.n = 1.0f;
    float farHalf = Precipitation_fCurrentCubeSize * 2.0f;
    frustum.f = farHalf + farHalf;

    NiCamera_SetViewFrustum((char*)*camHolder, (const char*)&frustum);
    NiAVObject_Update(*camHolder, &updateCtx);
}

// sub_1404101d0  name: Precipitation::ReleaseReferences  // src: GUESS (confidence: medium) (releases three refcounted members at +0x40/+0x48/+0x50, called from the destructor)
long long Precipitation::ReleaseReferences() {
    SKD_FN(1404101d0);
    volatile LONG* ref40 = *(volatile LONG**)&((Struct_1404101d0_this*)this)->unk40;  // src: GUESS (low)
    long long result = 0;
    if (ref40) {
        ((Struct_1404101d0_this*)this)->unk40 = 0;
        result = (unsigned)_InterlockedExchangeAdd(ref40 + 2, -1);
        if ((int)result == 1)
            result = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)ref40)->DeleteThis)(ref40);
    }
    void* ref50 = this->occlusionData.camera;  // src: GUESS (low)
    if (ref50)
        result = (*(long long (**)(void*, int))(*(char**)ref50 + 0xa8))(ref50, 1);
    volatile LONG* ref48 = *(volatile LONG**)&((Struct_1404101d0_this*)this)->unk48;  // src: GUESS (low)
    if (ref48) {
        result = (unsigned)_InterlockedExchangeAdd(ref48 + 2, -1);
        if ((int)result == 1)
            result = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)ref48)->DeleteThis)(ref48);
    }
    volatile LONG* ref40b = *(volatile LONG**)&((Struct_1404101d0_this*)this)->unk40;  // src: GUESS (low)
    if (ref40b) {
        if (_InterlockedExchangeAdd(ref40b + 2, -1) == 1)
            return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)ref40b)->DeleteThis)(ref40b);
    }
    return result;
}

// sub_14040f470  name: Precipitation::CreatePrecip  // src: LE_MAP (?CreatePrecip@Precipitation@@CAXAAV?$NiPointer@VNiGeometry@@@@ABVBGSShaderParticleGeometryData@@AAM2@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (name key); FO4 side agrees: Diaphora SE-FO4 run 2)
// sub_14040f470: fill float out-params from actor record, call helpers, dispatch vtable slot 0x1a8 on global
// static
long long Precipitation::CreatePrecip(void* outRef__p, BGSShaderParticleGeometryData* actorRef /* src: GUESS (medium) */, float* outValue /* src: GUESS (medium) */, float* outScale /* src: GUESS (medium) */) {
    SKD_FN(14040f470);
    Struct_14040f470_outRef* outRef /* src: GUESS (low) */ = (Struct_14040f470_outRef*)outRef__p;
    Struct_14040f470_actorData* actorData = (Struct_14040f470_actorData*)*(char**)&actorRef->data.data;  // src: GUESS (low)
    *outValue = actorData->unk28;
    float rawScale = actorData->scale;  // src: GUESS (medium)
    *outScale = rawScale;
    // Near-zero scale falls back to 1.0 so the division-free path stays valid.
    if (fabsf(rawScale) <= kFloat_0p0001)
        *outScale = 1.0f;
    // Sky::GetInstance
    Sky* skyHorizon = (Sky*)((Fn0)Sky_GetInstance)();  // src: GUESS (medium)
    float horizonParam = skyHorizon->windAngle;  // src: GUESS (low)
    // Sky::GetInstance
    Sky* skyScale = (Sky*)((Fn0)Sky_GetInstance)();  // src: GUESS (medium)
    float scale = fPrecipWindMult * skyScale->windSpeed;  // src: GUESS (low)
    // BGSShaderParticleGeometryData::CreateShaderGeometry
    s64 helperResult = BGSShaderParticleGeometryData_CreateShaderGeometry(actorRef, scale, horizonParam, outRef);  // src: GUESS (low)
    NiNode* manager = (NiNode*)(*(void**)&Main_spWeatherRoot);  // src: GUESS (medium)
    if (manager) {
        return ((long long (*)(void*, void*, bool))(*(const NiNode_vtbl**)(manager))->AttachChild)(manager, outRef->geometry, true);
    }
    return helperResult;  // src: GUESS (low)
}

// sub_14040fed0  name: Precipitation::UpdateRainOcclusionData  // src: FO4_PDB (?UpdateRainOcclusionData@Precipitation@@AEAAXPEBVBGSShaderParticleGeometryData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 20.0, gap 19.7)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14040fed0: computes and normalizes a 3D direction vector into DAT_1431e0d68
void Precipitation::UpdateRainOcclusionData(BGSShaderParticleGeometryData* geometryData /* src: GUESS (medium) */) {
    SKD_FN(14040fed0);
    (void)((void*)this);
    Vec3 v = {0.0f, 0.0f, 0.0f};

    Sky* skyForSpeed = Sky::GetInstance();
    float s = fPrecipWindMult * skyForSpeed->windSpeed;

    Sky* skyForAngle = Sky::GetInstance();
    float* ptr = (float*)geometryData->data.data;
    float x = skyForAngle->windAngle;
    float zOff = *ptr;
    BGSShaderParticleGeometryData_GetWindVector(s, x, &v);

    float vx = v.x;
    float vy = v.y;
    float vz = v.z - zOff;
    float lenSq = (vy * vy + vx * vx) + vz * vz;
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));

    if (len > kFloat_1em6_copy2) {
        float invLen = kFloat_1_copy10 / len;
        ((Struct_14040fed0_DAT_1431e0d68*)((char*)g_Precipitation_float))->x = vx * invLen;
        ((Struct_14040fed0_DAT_1431e0d68*)((char*)g_Precipitation_float))->y = vy * invLen;
        ((Struct_14040fed0_DAT_1431e0d68*)((char*)g_Precipitation_float))->z = vz * invLen;
    } else {
        *(uint64_t*)&((Struct_14040fed0_DAT_1431e0d68*)((char*)g_Precipitation_float))->x = 0;
        *(uint32_t*)&((Struct_14040fed0_DAT_1431e0d68*)((char*)g_Precipitation_float))->z = 0;
    }
}

// sub_14040ea30  name: Precipitation::UpdateOcclusionMask  // src: GUESS (confidence: medium) (Sky singleton precip block; calls Precipitation::SetupMask/UpdateProjection; renders camera-relative)
// sub_14040ea30: updates shadow/render state and camera-relative matrix or resets state via sub_14040f890
// static
void Precipitation::UpdateOcclusionMask() {
    SKD_FN(14040ea30);
    Sky* mgr = Sky::GetInstance();
    Precipitation* precipData = mgr->precip;  // src: GUESS (medium) precip block indexed as void* slots

    TESWeather* currentWeather = mgr->currentWeather;
    Struct_14040ea30_rbx_ptr* rbx_ptr = nullptr;  // src: GUESS (low) matrix destination block (stores at +0xED0..+0xF00)
    BGSShaderParticleGeometryData* currentWeatherData = (BGSShaderParticleGeometryData*)(currentWeather ? (char*)currentWeather->precipitationData : nullptr);  // src: GUESS (low) weather sub-record at +0x8C8

    TESWeather* lastWeather = mgr->lastWeather;
    BGSShaderParticleGeometryData* lastWeatherData = (BGSShaderParticleGeometryData*)(lastWeather ? (char*)lastWeather->precipitationData : nullptr);  // src: GUESS (low) weather sub-record at +0x8C8

    bool cond = (currentWeatherData && ((Struct_14040ea30_data*)currentWeatherData->data.data)->particleType < 2u) ||
                (lastWeatherData && ((Struct_14040ea30_data*)lastWeatherData->data.data)->particleType <= 1u);
    if (cond) {
        BSGeometry* sceneNode = precipData->currentPrecip;  // src: GUESS (low) scene node candidate
        if (!sceneNode) {
            sceneNode = precipData->lastPrecip;
        }
        if (sceneNode) {
            rbx_ptr = ((Struct_14040ea30_shaderProperty*)sceneNode->shaderProperty)->particleData;
        }
    }

    if ((*(char*)&Precipitation_bRainOcclusion)) {
        if (rbx_ptr) {
            precipData->SetupMask();
            BSGraphics_Renderer_Lock(BSGraphics_gRenderer);
            BSGraphics_State_SetCameraData((BSGraphics__State*)g_BSGraphics_ShadowSampleSet, (NiCamera*)(precipData->occlusionData).camera, 0);

            RefPtr camGuard((RefObj_14040ea30*)Main_spWorldRoot->camera);  // src: GUESS (low)
            Struct_14040ea30_camRaw* camRaw = (Struct_14040ea30_camRaw*)camGuard.p;  // src: GUESS (medium) raw camera object for position deltas
            NiAVObject* cameraNode = (NiAVObject*)(precipData->occlusionData).camera;  // src: GUESS (medium) node compared against camera

            __m128 xmm4 = _mm_set_ss(camRaw->positionZ - cameraNode->world.translate.z);
            __m128 xmm6 = _mm_set_ss(camRaw->positionY - cameraNode->world.translate.y);
            __m128 xmm3 = _mm_set_ss(camRaw->positionX - cameraNode->world.translate.x);
            __m128 xmm5 = _mm_set_ss(kFloat_1_copy10);

            __m128 row0 = kVec4_1_0_0_0_copy3;
            __m128 row1 = kVec4_0_1_0_0_copy2;
            __m128 row2 = kVec4_0_0_1_0_copy2;
            __m128 row3 = _mm_unpacklo_ps(_mm_unpacklo_ps(xmm3, xmm4), _mm_unpacklo_ps(xmm6, xmm5));

            Mat4Out rows = {row0, row1, row2, row3};
            Mat4Out res = DirectX_XMMatrixMultiplyTranspose(rows, &g_BSGraphics_UpdatePerFrameConstants_vector_4);
            _mm_storeu_ps(&rbx_ptr->maskRowX, res.r0);
            _mm_storeu_ps(&rbx_ptr->maskRowY, res.r1);
            _mm_storeu_ps(&rbx_ptr->maskRowZ, res.r2);
            _mm_storeu_ps(&rbx_ptr->maskRowW, res.r3);

            BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, 10, nullptr, nullptr, 0);
            BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, -1, 3, 1);
            BSGraphics_Renderer_SubmitAccumulator((NiCamera*)(precipData->occlusionData).camera, (BSShaderAccumulator*)(precipData->occlusionData).accumulator, 0);
            BSShaderAccumulator_RenderFirstPersonView_End((precipData->occlusionData).accumulator, false);
            NiBackToFrontAccumulator_ClearItemsList((precipData->occlusionData).accumulator);
            BSGraphics_Renderer_Unlock(BSGraphics_gRenderer);
        }
    } else {
        if ((*(char*)&g_Precipitation_flag)) {
            {
                LockGuard lock(BSGraphics_gRenderer);
                float one = kFloat_1_copy10;
                BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, one, one, one, one);
                BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, -1, 3, 1);
                BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, 10, nullptr, nullptr, 0);
                BSGraphics_Renderer_ClearDepthStencil(BSGraphics_gRenderer, 3);
                BSGraphics_Renderer_ApplyState(BSGraphics_gRenderer, 0);
                BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer);
            }
            (*(char*)&g_Precipitation_flag) = 0;
            if (rbx_ptr) {
                __m128 zero = kVec4_Zero_copy4;
                _mm_storeu_ps(&rbx_ptr->maskRowX, zero);
                _mm_storeu_ps(&rbx_ptr->maskRowY, zero);
                _mm_storeu_ps(&rbx_ptr->maskRowZ, zero);
                _mm_storeu_ps(&rbx_ptr->maskRowW, zero);
            }
        }
        RefObj_14040ea30* node = (RefObj_14040ea30*)(precipData->occlusionData).camera;
        RefObj_14040ea30* tmp = node;
        if (node) {
            _InterlockedIncrement(&node->refCount);
        }
        tmp = node;
        precipData->UpdateProjection((Opaque_14040f890_camHolder__p*)&tmp);
    }
}
