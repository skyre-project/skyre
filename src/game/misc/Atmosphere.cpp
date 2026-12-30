// Atmosphere: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Atmosphere.h
#include "types/NiObject.h"
#include "types/NiRefObject.h"
#include "types/NiObjectNET.h"
#include "types/Struct_140372ec0.h"
#include "types/BSFogProperty.h"
#include "types/NiNode.h"
#include "types/BSTriShape.h"
#include "types/Atmosphere.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiFogProperty.h"
#include "types/BSMultiBoundNode.h"
#include "types/BSSceneGraph.h"
#include "types/Sky.h"
#include <stdint.h>
#include "types/SceneGraph.h"
#include "global_names.h"  // global names

namespace {
// Struct_ModelHandle_mgr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ModelHandle_mgr_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_14040b4f0_ModelHandle_mgr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14040b4f0_ModelHandle_mgr {
    unsigned char _pad_0[0x228];
    unsigned int unk228;  // 228
};
static_assert(sizeof(Struct_14040b4f0_ModelHandle_mgr) == 0x22C, "Struct_14040b4f0_ModelHandle_mgr layout");
}

namespace {
// Struct_14040b4f0_ModelHandle_p: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14040b4f0_ModelHandle_p {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    unsigned char unk18[0x8];  // 18
};
static_assert(sizeof(Struct_14040b4f0_ModelHandle_p) == 0x20, "Struct_14040b4f0_ModelHandle_p layout");
}

namespace {
// Struct_14040b4f0_ModelHandle_q: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14040b4f0_ModelHandle_q {
    unsigned char _pad_0[0x10];
    char** unk10;  // 10
};
static_assert(sizeof(Struct_14040b4f0_ModelHandle_q) == 0x18, "Struct_14040b4f0_ModelHandle_q layout");
}

namespace {
// Struct_14040b950_fog: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040b950_fog {
    unsigned char _pad_0[0x74];
    int fogHeight;  // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040b950_fog) == 0x78, "Struct_14040b950_fog layout");
}

namespace {
// Struct_14040b950_sky: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040b950_sky {
    unsigned char _pad_0[0x17C];
    int waterFogColorBlue;  // 17C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040b950_sky) == 0x180, "Struct_14040b950_sky layout");
}

namespace {
// Struct_14040b740_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040b740_node {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x110];         // 08  src: SHAPE (embedded object: address only)
    void* unk118;                       // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14040b740_node) == 0x128, "Struct_14040b740_node layout");
}

namespace {
struct Struct_14040b740_rtti;
}

// Opaque_14040b740_asNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14040b740_asNode;

namespace {
// Struct_14040b740_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040b740_res {
    unsigned char _pad_0[0x28];
    Struct_14040b740_node* rootNode;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040b740_res) == 0x30, "Struct_14040b740_res layout");
}

namespace {
// Struct_14040b740_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040b740_rtti {
    unsigned char _pad_0[0x8];
    Struct_14040b740_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040b740_rtti) == 0x10, "Struct_14040b740_rtti layout");
}
extern "C" char DAT_1418684d8[];
namespace {
__forceinline void rel_ref(void* ref /* src: GUESS (high) */) {
    if (ref && _InterlockedExchangeAdd((volatile long*)((char*)ref + 8), -1) == 1)
        ((NiRefObject*)ref)->DeleteThis();
}
}
extern "C" int BSModelDB_Demand_c8fe0(char* param_1, long long param_2, long long param_3);  // 140fc8fe0
extern "C" void sub_1414ec020(char* a, __int64 aw2);
extern "C" char DAT_14331c6a8[];
extern "C" char* DAT_14219dee8;
namespace {
struct ModelHandle {
    Struct_14040b740_res* ptr;
    __forceinline ModelHandle() : ptr(nullptr) {}
    __forceinline ~ModelHandle() {
        char* p = (char*)ptr;
        if (!p) return;
        char* mgr = BSResource_EntryDB_BSModelDB_D_pInstance;
        long v = (volatile long)((Struct_14040b4f0_ModelHandle_p*)p)->unk0C;
        for (;;) {
            long old = v;
            if (v == 0x30000001) {
                v = _InterlockedCompareExchange((volatile long*)&((Struct_14040b4f0_ModelHandle_p*)p)->unk0C, 0x40000000, v);
                if (v == old) {
                    unsigned int idx = (*(unsigned int*)&((Struct_14040b4f0_ModelHandle_mgr*)mgr)->unk228 + 1) & 1;
                    char* q = (char*)&((Struct_ModelHandle_mgr_el*)mgr)[((unsigned long long)(idx + 0x15) * 3)];
                    if (_InterlockedCompareExchange((volatile long*)q, 1, 0) != 0) {
                        do {
                            Sleep(0);
                        } while (_InterlockedCompareExchange((volatile long*)q, 1, 0) != 0);
                    }
                    _mm_mfence();
                    **(char***)&((Struct_14040b4f0_ModelHandle_q*)q)->unk10 = p;
                    *(char**)&((Struct_14040b4f0_ModelHandle_q*)q)->unk10 = (char*)((Struct_14040b4f0_ModelHandle_p*)p)->unk18;
                    *(volatile long*)q = 0;
                    _mm_mfence();
                    break;
                }
            } else {
                v = _InterlockedCompareExchange((volatile long*)&((Struct_14040b4f0_ModelHandle_p*)p)->unk0C, v - 1, v);
                if (v == old) break;
            }
        }
    }
};

struct LoadParams {
    unsigned int a;
    unsigned int b;
    unsigned int c;
};
}
extern "C" void SkyObject_Update();  // 14041a2f0
extern "C" char* BSShaderManager_GetFogProperty(char* a);  // 1414ec040
extern "C" void NiCamera_SetViewFrustum(void* self, void* a2);  // 140eefae0
extern "C" int32_t DAT_14323042c;
extern "C" SceneGraph* DAT_143230740;
extern "C" __m128 DAT_143436610;
extern "C" __m128 DAT_143436620;
extern "C" __m128 DAT_143436630;
namespace {
struct StackBuf {
    __m128 v;
    union {
        uint64_t u64;
        float f[2];
    } tail;
    int32_t extra;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14040b4f0  name: Atmosphere::Atmosphere  // src: LE_MAP (??0Atmosphere@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Atmosphere ctor: base ctor, vftable, zero and release four refcounted members at +0x10..+0x28, set flag at +0x30.
Atmosphere* Atmosphere::Construct() {
    SKD_FN(14040b4f0);
    try {
        this->SkyObject::Construct();
        (*(void**)this) = Atmosphere_vftable;
        this->atmosphere = nullptr;
        this->fog = nullptr;
        this->skyQuadNode = nullptr;
        this->skyQuad = nullptr;
        long minusOne = -1;  // src: GUESS (high)
        // Release each refcounted member: clear the slot, then drop one reference.
        BSTriShape* atmosphereRef = this->atmosphere;  // src: GUESS (medium)
        if (atmosphereRef) {
            this->atmosphere = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)atmosphereRef + 2, minusOne) == 1)
                atmosphereRef->DeleteThis();
        }
        BSTriShape* skyQuadRef = this->skyQuad;  // src: GUESS (medium)
        if (skyQuadRef) {
            this->skyQuad = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)skyQuadRef + 2, minusOne) == 1)
                skyQuadRef->DeleteThis();
        }
        NiNode* skyQuadNodeRef = this->skyQuadNode;  // src: GUESS (medium)
        if (skyQuadNodeRef) {
            this->skyQuadNode = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)skyQuadNodeRef + 2, minusOne) == 1)
                skyQuadNodeRef->DeleteThis();
        }
        BSFogProperty* fogRef = this->fog;  // src: GUESS (medium)
        if (fogRef) {
            this->fog = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)fogRef + 2, minusOne) == 1)
                fogRef->DeleteThis();
        }
        this->updateFogDistance = true;
        return this;
    } catch (...) {
        throw;
    }
}

// sub_14040b5d0  name: Atmosphere::~Atmosphere  // src: FO4_PDB (order: between 14040b4f0 and 14040b950; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 237, here 306)
void Atmosphere::Destruct() {
    SKD_FN(14040b5d0);
    (*(void**)this) = Atmosphere_vftable;

    NiObjectNET* ref = (NiObjectNET*)this->fog;  // src: GUESS (medium)
    if (ref) {
        this->fog = 0;
        rel_ref(ref);
    }
    ref = this->atmosphere;
    if (ref) {
        this->atmosphere = 0;
        rel_ref(ref);
    }
    ref = this->skyQuad;
    if (ref) {
        this->skyQuad = 0;
        rel_ref(ref);
    }
    ref = this->skyQuadNode;
    if (ref) {
        this->skyQuadNode = 0;
        rel_ref(ref);
    }
    ref = this->skyQuad;
    rel_ref(ref);
    ref = this->skyQuadNode;
    rel_ref(ref);
    ref = (NiObjectNET*)this->fog;
    rel_ref(ref);
    ref = this->atmosphere;
    rel_ref(ref);

    this->SkyObject::Destruct();
}

// sub_14040b740  name: Atmosphere::Initialize  // src: LE_MAP (?Initialize@Atmosphere@@UAEXPAVNiNode@@PAVBSFogProperty@@@Z, matched by vtable slot 0x4 of Atmosphere)
// sub_14040b740: loads Meshes\Sky\Atmosphere.nif and attaches geometry/shader
void Atmosphere::Initialize(BSMultiBoundNode* skyParam /* src: GUESS (low) */, NiFogProperty* newFog /* src: GUESS (high) */) {
    SKD_FN(14040b740);
    this->SkyObject::Init(skyParam);
    ModelHandle h;  // src: GUESS (medium) — holds the loaded NIF resource
    LoadParams params;  // src: GUESS (medium) — load flags for the NIF request
    params.a = 0;
    params.b = 3;
    params.c = 0x1010001;
    if (BSModelDB_Demand_c8fe0("Meshes\\Sky\\Atmosphere.nif", (long long)&h.ptr, (long long)&params) == 0) {
        Struct_14040b740_res* res = h.ptr;  // src: GUESS (medium) — loaded model root
        NiObject* node = (NiObject*)res->rootNode;  // src: GUESS (medium) — first scene child
        if (node) {
            Opaque_14040b740_asNode* asNode = (Opaque_14040b740_asNode*)((NiNode*)node)->AsNode();  // src: GUESS (confidence: medium) (read off the code: vcall NiNode)
            if (asNode) {
                if ((((NiNode*)node)->children.freeIdx) <= 0)
                    goto done_mesh;
                node = (NiObject*)*(char**)(((NiNode*)node)->children.data);
            } else {
                Struct_14040b740_rtti* rtti = (Struct_14040b740_rtti*)node->GetRTTI();  // src: GUESS (low) — RTTI walk
                if (!rtti)
                    goto done_mesh;
                while ((char*)rtti != BSTriShape_ms_RTTI) {
                    rtti = rtti->next;
                    if (!rtti)
                        goto done_mesh;
                }
            }
            if (node) {
                BSTriShape* old = this->atmosphere;  // src: GUESS (medium) — previous sky quad
                if (((char*)old) != (char*)node) {
                    _InterlockedIncrement((volatile long*)&(*(unsigned char(*)[272])(&((NiNode*)node)->_refCount)));
                    *(char**)&this->atmosphere = (char*)node;
                    if (old) {
                        if (_InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1) {
                            old->DeleteThis();
                        }
                    }
                }
                this->atmosphere->flags |= 2u;
                NiNode* parent = this->root;  // src: GUESS (low) — parent node of the atmosphere
                parent->AttachChild(this->atmosphere, true);
            }
        }
    }
done_mesh:
    BSFogProperty* oldFog = this->fog;  // src: GUESS (high) — previous fog property
    if (((char*)oldFog) != (char*)newFog) {
        if (newFog)
            _InterlockedIncrement((volatile long*)&newFog->_refCount);
        *(char**)&this->fog = (char*)newFog;
        if (oldFog) {
            if (_InterlockedExchangeAdd((volatile long*)&oldFog->_refCount, -1) == 1) {
                oldFog->DeleteThis();
            }
        }
    }
    sub_1414ec020(nullptr, (__int64)newFog);
}

// sub_14040b950  name: Atmosphere::Update  // src: COMMONLIB (vtable slot 0x3: virtual void Update(Sky* a_sky, float a_arg2) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_14040b950 (rva 0x40b950)
void Atmosphere::Update(Sky* sky, float arg2) {
    SKD_FN(14040b950);
    if (!sky)
        return;

    BSFogProperty* cur = this->fog;
    if (BSShaderManager_GetFogProperty(nullptr) != (char*)cur)
        ((void(__fastcall*)(char*, char*))sub_1414ec020)(nullptr, (char*)this->fog);

    ((void(__fastcall*)(char*, char*, float))SkyObject_Update)((char*)this, (char*)sky, arg2);

    StackBuf buf;

    if ((uint32_t)(sky->mode - 2) <= 1) {
        if (!this->atmosphere)
            return;

        // Builds three colour vectors from the sky colour table into the global slots.
        float red = sky->skyColor[8].red;
        float green = sky->skyColor[8].green;
        float blue = sky->skyColor[8].blue;
        buf.v.m128_i32[3] = 0x3F800000;
        __m128 colorVector = buf.v;
        colorVector = _mm_move_ss(colorVector, _mm_set_ss(red));
        __m128 greenLane = _mm_shuffle_ps(colorVector, colorVector, 0xE1);
        greenLane = _mm_move_ss(greenLane, _mm_set_ss(green));
        __m128 blueLane = _mm_shuffle_ps(greenLane, greenLane, 0xC6);
        blueLane = _mm_move_ss(blueLane, _mm_set_ss(blue));
        __m128 firstShaderVector = _mm_shuffle_ps(blueLane, blueLane, 0xC9);
        g_BSSkyShader_vector = firstShaderVector;

        float reloadedRed = sky->skyColor[7].red;
        float reloadedGreen = sky->skyColor[7].green;
        float reloadedBlue = sky->skyColor[7].blue;
        buf.v = firstShaderVector;
        buf.v.m128_i32[3] = 0x3F800000;
        __m128 redLane = buf.v;
        redLane = _mm_move_ss(redLane, _mm_set_ss(reloadedRed));
        __m128 secondGreenLane = _mm_shuffle_ps(redLane, redLane, 0xE1);
        secondGreenLane = _mm_move_ss(secondGreenLane, _mm_set_ss(reloadedGreen));
        __m128 secondBlueLane = _mm_shuffle_ps(secondGreenLane, secondGreenLane, 0xC6);
        secondBlueLane = _mm_move_ss(secondBlueLane, _mm_set_ss(reloadedBlue));
        __m128 secondShaderVector = _mm_shuffle_ps(secondBlueLane, secondBlueLane, 0xC9);
        g_BSSkyShader_vector_2 = secondShaderVector;

        float skyRed = sky->skyColor[0].red;
        float skyGreen = sky->skyColor[0].green;
        float skyBlue = sky->skyColor[0].blue;
        buf.v = secondShaderVector;
        buf.v.m128_i32[3] = 0x3F800000;
        __m128 skyRedLane = buf.v;
        skyRedLane = _mm_move_ss(skyRedLane, _mm_set_ss(skyRed));
        __m128 skyGreenLane = _mm_shuffle_ps(skyRedLane, skyRedLane, 0xE1);
        skyGreenLane = _mm_move_ss(skyGreenLane, _mm_set_ss(skyGreen));
        __m128 colorLanes = _mm_shuffle_ps(skyGreenLane, skyGreenLane, 0xC6);
        colorLanes = _mm_move_ss(colorLanes, _mm_set_ss(skyBlue));
        __m128 thirdShaderVector = _mm_shuffle_ps(colorLanes, colorLanes, 0xC9);
        buf.v = thirdShaderVector;
        g_BSSkyShader_vector_3 = thirdShaderVector;
    }

    BSFogProperty* fog = this->fog;  // src: GUESS (medium) (cached fog property pointer)
    if (fog) {
        uint16_t unk30 = fog->flags;
        uint16_t clearedFlags = unk30 & 0xFFFE;
        uint16_t newFlags = unk30 | 1;
        if (sky->fogFar <= sky->fogNear)
            newFlags = clearedFlags;
        fog->flags = newFlags;

        if (*(uint8_t*)&this->updateFogDistance) {
            BSFogProperty* p = this->fog;
            int32_t nearDistanceBits = *(int32_t*)&sky->fogNear;
            p->farDistance = sky->fogFar;
            *(int32_t*)&p->nearDistance = nearDistanceBits;
            this->fog->power = sky->fogPower;
            this->fog->clamp = sky->fogClamp;
        }

        BSFogProperty* reloadedFog = this->fog;
        *(uint64_t*)&reloadedFog->nearColor.red = *(uint64_t*)&sky->skyColor[1].red;
        reloadedFog->nearColor.blue = sky->skyColor[1].blue;

        BSFogProperty* fogProperty = this->fog;
        *(uint64_t*)&fogProperty->farColor.red = *(uint64_t*)&sky->skyColor[12].red;
        fogProperty->farColor.blue = sky->skyColor[12].blue;

        ((Struct_14040b950_fog*)this->fog)->fogHeight = sky->fogHeight;

        BSFogProperty* waterFog = this->fog;
        int32_t waterFogDistance = sky->waterFogFar;
        waterFog->startWaterDistance = sky->unk1A0;
        waterFog->endWaterDistance = waterFogDistance;

        BSFogProperty* waterColorFog = this->fog;
        waterColorFog->waterColorR = *(uint64_t*)&sky->waterFogColorR;
        *(int32_t*)&waterColorFog->waterColorB = ((Struct_14040b950_sky*)sky)->waterFogColorBlue;
    }

    if (*(uint8_t*)&this->updateFogDistance) {
        BSSceneGraph* mgr = Main_spWorldRoot;
        float mgrDistance = mgr->GetFarDistance();  // src: GUESS (medium) (virtual float getter result)
        Struct_140372ec0* cam = (Struct_140372ec0*)*(char**)&Main_spWorldRoot->camera;
        if (cam && !Main_iSceneIsComplex) {
            uint64_t unk160 = cam->unk160;
            __m128 frustumVector = *(__m128*)&cam->unk150;
            buf.extra = cam->unk168;
            __m128 tmp = _mm_castsi128_ps(_mm_cvtsi64_si128(unk160));
            float fFar = _mm_shuffle_ps(tmp, tmp, 0x55).m128_f32[0];
            buf.v = frustumVector;
            buf.tail.u64 = unk160;
            if (mgrDistance != fFar) {
                buf.tail.f[1] = mgrDistance;
                cam->unk170 = mgrDistance / buf.tail.f[0];
                NiCamera_SetViewFrustum(cam, &buf);
            }
        }
    }
}

// sub_14040bc50  name: Atmosphere::~Atmosphere  // src: COMMONLIB (vtable slot 0x0: virtual ~Atmosphere())
// sub_14040bc50: scalar deleting destructor wrapper (dtor, then optional sized free of 0x38 bytes)
Atmosphere* Atmosphere::DeletingDtor(unsigned int flags) {
    SKD_FN(14040bc50);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}
