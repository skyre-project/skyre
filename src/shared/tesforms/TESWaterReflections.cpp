// TESWaterReflections: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWaterReflections.h
#include "types/SceneGraph.h"
#include "types/NiSourceTexture.h"
#include "types/TESWorldSpace.h"
#include "types/TESWaterSystem.h"
#include "types/Sky.h"
#include "types/BSWaterShaderMaterial.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/TESWaterReflections.h"
#include <windows.h>
#include "types/PlayerCharacter.h"
#include "types/NiNode.h"
#include "types/BSCubeMapCamera.h"
#include "types/TES.h"
#include "types/ShadowSceneNode.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/BSCullingProcess.h"
#include "types/BSShaderAccumulator.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include "types/NiCamera.h"
#include "array_element.h"
#include "types/NiAVObject.h"

namespace {
}

namespace {
// Struct_1405282a0_this_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1405282a0_this_el {
    unsigned int sideIndex;                 // 00  src: GUESS (medium)
    float renderTime;                        // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140527fe0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140527fe0_self_2 {
    unsigned char _pad_0[0x58];
    long long unk58;  // 58
};
static_assert(sizeof(Struct_140527fe0_self_2) == 0x60, "Struct_140527fe0_self_2 layout");
}

namespace {
// Struct_1405282a0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405282a0_unk20 {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405282a0_unk20) == 0xF8, "Struct_1405282a0_unk20 layout");
}

namespace {
// Struct_1405282a0_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405282a0_n {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of BSCubeMapCamera)
};
static_assert(sizeof(Struct_1405282a0_n) == 0xC, "Struct_1405282a0_n layout");
}

namespace {
// Struct_1405282a0_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405282a0_r {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405282a0_r) == 0xF8, "Struct_1405282a0_r layout");
}

namespace {
// Struct_1405282a0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405282a0_elem {
    unsigned char _pad_0[0x20];
    char* geometry;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405282a0_elem) == 0x28, "Struct_1405282a0_elem layout");
}

namespace {
// Struct_140527fe0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140527fe0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0xC];
    int unk14;                          // 14
    int unk18;                          // 18
    int unk1C;                          // 1C
    int unk20;                          // 20
    unsigned char _pad_24[0x24];
    long long unk48;                    // 48
    long long unk50;                    // 50
    long long unk58;                    // 58
    long long unk60;                    // 60
    long long unk68;                    // 68
    long long unk70;                    // 70
    long long unk78;                    // 78
};
static_assert(sizeof(Struct_140527fe0_self) == 0x80, "Struct_140527fe0_self layout");
}
struct SceneGraph;

namespace {
// Struct_1405282a0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405282a0_inner {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405282a0_inner) == 0xF8, "Struct_1405282a0_inner layout");
}

namespace {
// Struct_1405282a0_v25: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405282a0_v25 {
    unsigned char _pad_0[0x44];
    float colorScaleRed;                        // 44  src: GUESS (low)
    float colorScaleGreen;                        // 48  src: GUESS (low)
    float colorScaleBlue;                        // 4C  src: GUESS (low)
};
static_assert(sizeof(Struct_1405282a0_v25) == 0x50, "Struct_1405282a0_v25 layout");
}
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_1418e5e58[];
extern "C" long DAT_14331c620;
extern "C" char DAT_143204038;
extern "C" int BSTextureDB_Demand(char* param_1, long long* param_2, unsigned char param_3, char param_4, unsigned int param_5, unsigned char param_6, char param_7);  // 140fd39a0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void ReturnArgument_2e960(void*);  // 14052e960
extern "C" void EmptyFunction_2ee00(void*);  // 14052ee00
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" void* TESWorldSpace_GetTerrainManager(char* p);  // 14030db20
extern "C" __int64 BSCubeMapCamera_AddScene(BSCubeMapCamera* self, NiNode* obj);  // 14052f310
extern "C" char* Main_WorldRootCamera();  // 14065c480
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" void NiCamera_SetViewFrustum(void* self, void* data);  // 140eefae0
extern "C" void BSGraphics_Renderer_SetClearColor(char* self, float r, float g, float b, float a);  // 14100a3f0
extern "C" float BSGraphics_Renderer_RestorePreviousClearColor(char* a);  // 14100a460
extern "C" bool UI_GetMenuOpen_69530(char* self, void* p2);  // 141169530
extern "C" void* BSCubeMapCamera_ctor(void* mem);  // 141559730
extern "C" int sub_14052e530(const void* a, const void* b);
extern "C" __declspec(dllimport) void qsort(void* base, size_t num, size_t width, int(__cdecl* compare)(const void*, const void*));
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420b3868;
extern "C" unsigned char DAT_1420b3880;
extern "C" unsigned char DAT_1420b3898;
extern "C" unsigned char DAT_1420b38b0;
extern "C" unsigned char DAT_1420b38c8;
extern "C" float DAT_1420ccad8;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" float DAT_1420d68d4;
extern "C" float DAT_1420d694c;
extern "C" char* DAT_14219e5c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" TESWaterSystem* DAT_1421a05e8;  // class: TESWaterSystem (te: singleton (methods retail calls on it))
extern "C" NiNode* DAT_143203520;
extern "C" NiNode* DAT_143203538;
extern "C" __int64 DAT_143203540;
extern "C" TES* DAT_1432303b8;
extern "C" SceneGraph* DAT_143230740;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_143331f40[];
namespace {
struct HeapObj1C8 {
    char pad[0x1C8];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline HeapObj1C8() { BSCubeMapCamera_ctor(this); }
};

struct Block28 {
    __m128 v0;
    uint64_t v1;
    uint32_t v2;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140527fe0  name: TESWaterReflections::TESWaterReflections  // src: LE_MAP (??0TESWaterReflections@@QAE@ABVNiPlane@@GPBD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 5.0 above the next one)
// Constructs TESWaterReflections from params/out-ref; resolves a ref via sub_140fd39a0 and sets flags.
TESWaterReflections* TESWaterReflections::Construct_140527fe0(int* params /* src: GUESS (medium) */, int* outRef /* src: GUESS (medium) */, short initFlags /* src: GUESS (medium) */, char* source /* src: GUESS (medium) */) {
    SKD_FN(140527fe0);
    TESWaterReflections* self /* src: GUESS (high) */ = this;
    short flags;  // src: GUESS (medium)
    volatile long* newResolvedRef;  // src: GUESS (medium)
    BSWaterShaderMaterial* outRefObj;  // src: GUESS (medium) // self+0x40 holds the out-ref object
    volatile NiSourceTexture* oldRef;  // src: GUESS (medium)
    short masked;  // src: GUESS (low)
    short updated;  // src: GUESS (low)
    volatile long* releaseRef;  // src: GUESS (medium) // extra ref dropped after the update
    volatile long* resolvedRef;  // src: GUESS (medium)

    (*(void**)self) = NiRefObject_vftable;
    this->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    (*(void**)self) = TESWaterReflections_vftable;
    this->flags = initFlags;
    *(int*)&self->reflectPlane.normal.x = params[0];
    *(int*)&self->reflectPlane.normal.y = params[1];
    *(int*)&self->reflectPlane.normal.z = params[2];
    *(int*)&self->reflectPlane.constant = params[3];
    this->cubeMapCamera = nullptr;
    this->sorter = nullptr;
    this->cullingProcess = nullptr;
    (*(long long*)&self->reflectionUpdateTimer) = 0;
    EHVectorConstructorIterator(&(*(long long*)&self->cubeMapSides[0].idx), 8, 6, ReturnArgument_2e960, EmptyFunction_2ee00);  // src: GUESS (low) // array of 6 eight-byte entries
    *(int**)&this->waterMaterial = outRef;
    outRef[0x50] = *(int*)&self->reflectPlane.normal.x;
    outRef[0x51] = *(int*)&self->reflectPlane.normal.y;
    outRef[0x52] = *(int*)&self->reflectPlane.normal.z;
    outRef[0x53] = *(int*)&self->reflectPlane.constant;
    g_TESWaterReflections_ctor_flag = 0;
    *(char*)&this->activeThisFrame = 0;
    flags = this->flags;
    if ((flags & 2) != 0) {
        resolvedRef = 0;
        if (BSTextureDB_Demand(source, (long long*)&resolvedRef, 1, 1, 3, 0, 0) == 0) {
            newResolvedRef = resolvedRef;
            outRefObj = this->waterMaterial;
            oldRef = outRefObj->staticReflectionTexture;
            if ((volatile long*)oldRef != resolvedRef) {
                if (resolvedRef)
                    _InterlockedIncrement(resolvedRef + 2);
                *(volatile long**)&outRefObj->staticReflectionTexture = newResolvedRef;
                if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                    ((NiRefObject*)oldRef)->DeleteThis();
            }
            if (!this->waterMaterial->staticReflectionTexture) {
                masked = (short)this->flags & 0xFFFD;
                this->flags = masked;
                if ((masked & 8) != 0)
                    updated = masked | 0x400;
                else
                    updated = masked | 4;
                this->flags = updated;
            }
        }
        releaseRef = resolvedRef;
        if (resolvedRef && _InterlockedExchangeAdd(resolvedRef + 2, -1) == 1)
            ((NiRefObject*)releaseRef)->DeleteThis();
        flags = this->flags;
    }
    if ((flags & 4) != 0) {
        this->cubeMapSides[0].idx = 0;
        this->cubeMapSides[1].idx = 1;
        this->cubeMapSides[2].idx = 2;
        this->cubeMapSides[3].idx = 3;
        this->cubeMapSides[4].idx = 4;
        this->cubeMapSides[5].idx = 5;
    } else {
        (*(long long*)&self->cubeMapSides[0].idx) = 0;
        (((Struct_140527fe0_self_2*)self)->unk58) = 0;
        (*(long long*)&self->cubeMapSides[2].idx) = 0;
        (*(long long*)&self->cubeMapSides[3].idx) = 0;
        (*(long long*)&self->cubeMapSides[4].idx) = 0;
        (*(long long*)&self->cubeMapSides[5].idx) = 0;
    }
    return self;  // src: GUESS (low)
}

// sub_1405281e0  name: TESWaterReflections::~TESWaterReflections  // src: GUESS (confidence: medium) (resets vtable, releases owned refs with refcount checks, virtual call on slot 7, decrements a global)
void** TESWaterReflections::Destruct() {
    SKD_FN(1405281e0);
    void** slots = (void**)this;  // src: GUESS (low)
    // first store installs the base vtable pointer
    *slots = TESWaterReflections_vftable;
    BSCullingProcess* ownedNode = (BSCullingProcess*)slots[7];  // src: GUESS (low)
    if (ownedNode) {
        // release the owned node through its virtual slot 0xA8 and clear the pointer
        ownedNode->vecDelDtor_15(1);
        slots[7] = 0;
    }
    // destroy the 6-element array of 8-byte entries at slot 10
    CRT_EHVectorDestructorIterator(&slots[10], 8, 6, (void (*)(void*))EmptyFunction_2ee00);
    // refcounted release: the last reference (old count 1) triggers the object's free slot
    NiRefObject* refA = (NiRefObject*)slots[6];  // src: GUESS (low)
    if (refA && _InterlockedExchangeAdd((long*)&refA->_refCount, -1) == 1)
        refA->DeleteThis();
    NiRefObject* refB = (NiRefObject*)slots[5];  // src: GUESS (low)
    if (refB && _InterlockedExchangeAdd((long*)&refB->_refCount, -1) == 1)
        refB->DeleteThis();
    // reset to the base vtable and drop the global instance count
    *slots = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}

// sub_1405282a0  name: TESWaterReflections::Update  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1405282a0: updates and renders water/reflection cubemap passes, profiling and sorting 6 faces
char TESWaterReflections::Update() {
    SKD_FN(1405282a0);
    TESWaterReflections* const self_ = this;
    uint16_t flags = self_->flags;
    if ((flags & 0x800) != 0) {
        self_->flags = flags & 0xF7FE;
        *(char*)&self_->activeThisFrame = 0;
        return 0;
    }

    uint8_t hasBit2 = (uint8_t)(flags >> 2) & 1;
    if (hasBit2) {
        float t = self_->reflectionUpdateTimer;
        if (t < fCubeMapRefreshRate_Water) {
            self_->reflectionUpdateTimer = g_BSFadeNode_UpdateFadeAmount_float_2 + t;
            *(char*)&self_->activeThisFrame = 0;
            return 0;
        }
    } else if ((flags & 1) == 0) {
        *(char*)&self_->activeThisFrame = 0;
        return 0;
    }

    NiNode* node = (NiNode*)((Sky*)g_tes->sky)->root;  // src: GUESS (medium)
    uint32_t nodeFlags = node->flags;
    uint32_t oldBit11 = (nodeFlags >> 11) & 1;
    float oldF0 = node->worldBound.radius;
    node->flags = nodeFlags | 0x800;
    node->worldBound.radius = oldF0;

    if (hasBit2) {
        PlayerCharacter* playerChar = g_pPlayer;
        if (playerChar->Get3D2()) {
            PlayerCharacter* g778_2 = g_pPlayer;
            Struct_1405282a0_r* r = (Struct_1405282a0_r*)g778_2->Get3D2();
            r->flags |= 1u;
        }

        TESWaterSystem* g5e8 = TESWaterSystem_pInstance;
        uint8_t savedBA = g5e8->waterVisible;
        g5e8->waterVisible = 0;
        for (uint32_t i = 0; i < g5e8->waterObjects.size; ++i) {
            Struct_1405282a0_elem* elem = (Struct_1405282a0_elem*)((char**)(g5e8->waterObjects.data))[i];
            ((Struct_1405282a0_unk20*)elem->geometry)->flags |= 1u;
        }

        if (!self_->cubeMapCamera) {
            Struct_1405282a0_n* n = (Struct_1405282a0_n*)(new HeapObj1C8());
            BSCubeMapCamera* old = self_->cubeMapCamera;
            if (((char*)old) != (char*)n) {
                if (n) {
                    _InterlockedIncrement((volatile long*)&n->_refCount);
                }
                *(char**)&self_->cubeMapCamera = (char*)n;
                if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1) {
                    old->DeleteThis();
                }
            }
        }

        float* posPtr;
        unsigned tempPos[4];
        if ((self_->flags & 0x1000) != 0) {
            SceneGraph* sceneRoot = Main_spWorldRoot;
            if (sceneRoot->children.freeIdx > 0) {
                posPtr = (float*)&((NiAVObject*)(*(char**)sceneRoot->children.data))->local.translate.x;
            } else {
                posPtr = (float*)0x6C;
            }
        } else {
            posPtr = (float*)g_pPlayer->CalculateLOSLocation(tempPos, 1);
        }

        float pz = posPtr[2];
        float py = posPtr[1];
        float px = posPtr[0];
        float farPlane = *(float*)&((NiCamera*)(Main_WorldRootCamera()))->viewFrustum.fFar;
        BSCubeMapCamera* obj = self_->cubeMapCamera;
        obj->local.translate.x = px;
        obj->local.translate.y = py;
        obj->local.translate.z = pz;

        BSCubeMapCamera* obj2 = self_->cubeMapCamera;
        Block28 blk;
        blk.v0 = _mm_loadu_ps((const float*)&obj2->viewFrustum);
        blk.v1 = *(uint64_t*)&obj2->viewFrustum.fNear;
        blk.v2 = *(uint32_t*)&obj2->viewFrustum.bOrtho;
        *((float*)&blk.v1 + 1) = farPlane;
        NiCamera_SetViewFrustum(obj2, &blk);

        TESWorldSpace* spaceOwner = TESWaterSystem_pInstance->worldSpace;
        if (!spaceOwner) {
            spaceOwner = (TESWorldSpace*)TES_GetWorldSpace((char*)g_tes);
        }

        if ((self_->flags & 0x1000) != 0) {
            NiNode* sceneNode = (NiNode*)(__int64)((Sky*)g_tes->sky)->root;
            BSCubeMapCamera_AddScene(self_->cubeMapCamera, sceneNode);
        } else if (spaceOwner) {
            if (TESWorldSpace_GetTerrainManager((char*)spaceOwner)) {
                if (bReflectLODLand_Water) {
                    BSCubeMapCamera_AddScene(self_->cubeMapCamera, g_pNiNode_2);
                }
                if (bReflectLODObjects_Water) {
                    BSCubeMapCamera_AddScene(self_->cubeMapCamera, (NiNode*)BGSTerrainManager_spLODObjectRoot);
                }
                if (bReflectLODTrees_Water) {
                    BSCubeMapCamera_AddScene(self_->cubeMapCamera, NiPointer_NiNode_BGSTerrainManager_spTreeNode);
                }
            }
            if (bReflectSky_Water) {
                BSCubeMapCamera_AddScene(self_->cubeMapCamera, node);
            }
        }

        Sky* atmosphere = g_tes->sky;
        float scale = g_SetFramebufferRange_Execute_float;
        BSGraphics_Renderer_SetClearColor(
            BSGraphics_gRenderer,
            scale * atmosphere->skyColor[7].red,
            scale * atmosphere->skyColor[7].green,
            scale * atmosphere->skyColor[7].blue,
            0.0f);

        if ((*(uint8_t*)&this->flags & 0x10) != 0) {
            float* rawFloats = (float*)g_tes->sky;
            Struct_1405282a0_v25* fogStruct = (Struct_1405282a0_v25*)*(char**)&g_pMainShadowSceneNode->fogProperty;
            __m128 warmVec = _mm_set_ss(fogStruct->colorScaleRed * ((Sky*)rawFloats)->skyColor[3].red);
            __m128 shiftVecA = _mm_shuffle_ps(warmVec, warmVec, 0xE1);
            shiftVecA = _mm_move_ss(shiftVecA, _mm_set_ss(fogStruct->colorScaleGreen * ((Sky*)rawFloats)->skyColor[3].green));
            __m128 shiftVecB = _mm_shuffle_ps(shiftVecA, shiftVecA, 0xC6);
            shiftVecB = _mm_move_ss(shiftVecB, _mm_set_ss(fogStruct->colorScaleBlue * ((Sky*)rawFloats)->skyColor[3].blue));
            __m128 clearVec = _mm_shuffle_ps(shiftVecB, shiftVecB, 0x27);
            clearVec = _mm_move_ss(clearVec, _mm_set_ss(kFloat_1_copy10));
            _mm_storeu_ps((float*)&self_->cubeMapCamera->silhouetteColor, _mm_shuffle_ps(clearVec, clearVec, 0x39));
        }

        bool isFull = UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->mapMenu);
        uint32_t count = isFull ? 6u : 2u;
        for (uint32_t j = 0; j < count; ++j) {
            bool flag33 = false;
            uint32_t idx;
            if (isFull) {
                flag33 = (j == 5);
                idx = j;
            } else if (j != 0) {
                flag33 = true;
                idx = 5 - self_->currentCubeMapFace;
            } else {
                idx = self_->currentCubeMapFace;
            }

            uint32_t shift = *(uint32_t*)&ARRAY_ELEMENT(Struct_1405282a0_this_el, this->cubeMapSides, idx)->sideIndex;
            uint32_t mask = 1u << (shift & 0x1F);
            long long startTick = BSPrecisionTimer_GetTimer();

            uint16_t curFlags = self_->flags;
            bool skipSky = ((curFlags & 0x1000) == 0 && !bReflectSky_Water);
            bool withDepth = ((curFlags >> 4) & 1) != 0;
            BSCubeMapCamera* objPtr = self_->cubeMapCamera;
            objPtr->RenderCubemap(mask, withDepth, flag33, skipSky);

            long long endTick = BSPrecisionTimer_GetTimer();
            ARRAY_ELEMENT(Struct_1405282a0_this_el, this->cubeMapSides, idx)->renderTime = (float)(endTick - startTick) * BSPrecisionTimer_fFrequencyMSRecip;
        }

        ++self_->currentCubeMapFace;
        BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer);

        PlayerCharacter* g778_3 = g_pPlayer;
        if (g778_3->Is3rdPersonVisible()) {
            PlayerCharacter* g778_4 = g_pPlayer;
            if (g778_4->Get3D2()) {
                PlayerCharacter* g778_5 = g_pPlayer;
                Struct_1405282a0_r* r = (Struct_1405282a0_r*)g778_5->Get3D2();
                r->flags &= ~1u;
            }
        }

        TESWaterSystem* g5e8_2 = TESWaterSystem_pInstance;
        *(uint8_t*)&g5e8_2->waterVisible = savedBA;
        for (uint32_t k = 0; k < g5e8_2->waterObjects.size; ++k) {
            Struct_1405282a0_elem* elem = (Struct_1405282a0_elem*)((char**)(*(char**)&g5e8_2->waterObjects.data))[k];
            Struct_1405282a0_inner* inner = (Struct_1405282a0_inner*)elem->geometry;
            if (savedBA) {
                inner->flags &= ~1u;
            } else {
                inner->flags |= 1u;
            }
        }

        if (self_->currentCubeMapFace >= 3u) {
            self_->flags &= ~1u;
            *(uint64_t*)&this->reflectionUpdateTimer = 0;
            qsort((char*)&this->cubeMapSides[0].idx, 6, 8, sub_14052e530);
        }
    }

    *(char*)&self_->activeThisFrame = 1;
    NiNode* nodeAfter = (NiNode*)((Sky*)g_tes->sky)->root;  // src: GUESS (medium)
    if ((uint8_t)oldBit11) {
        nodeAfter->flags |= 0x800u;
        nodeAfter->worldBound.radius = 1.0f;
    } else {
        nodeAfter->flags &= ~0x800u;
    }
    return *(char*)&self_->activeThisFrame;
}

// sub_14052f1b0  name: TESWaterReflections::Dtor  // src: COMMONLIB (CommonLibSSE-po3)
TESWaterReflections* TESWaterReflections::Dtor(char flags /* src: GUESS (high) */) {
    SKD_FN(14052f1b0);
    (*(void**)(this)) = TESWaterReflections_vftable;
    BSCullingProcess* cullingProcess = this->cullingProcess;
    if (cullingProcess) {
        ((void (*)(void*, int))(*(const BSCullingProcess_vtbl**)(cullingProcess))->__vecDelDtor)(cullingProcess, 1);
        this->cullingProcess = 0;
    }
    CRT_EHVectorDestructorIterator(this->cubeMapSides, 8, 6, EmptyFunction_2ee00);
    // release sorter reference (refcount at +8)
    BSShaderAccumulator* sorterObj = this->sorter;  // src: GUESS (medium)
    if (sorterObj && _InterlockedExchangeAdd((volatile long*)sorterObj + 2, -1) == 1)
        sorterObj->DeleteThis();
    // release cube map camera reference (refcount at +8)
    BSCubeMapCamera* cameraObj = this->cubeMapCamera;  // src: GUESS (medium)
    if (cameraObj && _InterlockedExchangeAdd((volatile long*)cameraObj + 2, -1) == 1)
        cameraObj->DeleteThis();
    (*(void**)(this)) = NiRefObject_vftable;
    _InterlockedDecrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    if (flags & 1)
        operator_delete_sized(this, 0x88);
    return this;
}
