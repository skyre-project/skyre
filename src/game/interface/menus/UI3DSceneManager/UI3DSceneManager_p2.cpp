// UI3DSceneManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI3DSceneManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with UI3DSceneManager.cpp.
#include "types/NiNode.h"
#include "types/UI3DSceneManager.h"
#include <windows.h>
#include <stdint.h>
#include "types/NiCamera.h"
#include "types/NiAVObject.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "types/ShadowSceneNode.h"
#include "types/BSCullingProcess.h"
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names
#include "types/NiRefObject.h"
#include "types/BSShaderAccumulator.h"
#include <stddef.h>
#include "ref_release.h"
#include "types/Struct_14101e4e0.h"
#include "types/NiLight.h"
#include "types/BSLight.h"
#include "types/BSShadowLight.h"
#include "types/ImageSpaceManager.h"

namespace {
// Struct_1409894d0_scene: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1409894d0_scene {
    unsigned char _pad_0[0x174];
    unsigned char port[0x10];         // 174  src: GUESS (low) (field of NiCamera)
    unsigned int lodAdjust;                // 184  src: GUESS (low) (field of NiCamera)
};
}

namespace {
// Struct_1409894d0_scene_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409894d0_scene_b {
    unsigned char _pad_0[0x18];
    void* camera;  // 18  src: GUESS (low) (field of BSCullingProcess)
};
}

namespace {
// Struct_1409894d0_scene_c: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1409894d0_scene_c {
    unsigned char _pad_0[0x148];
    void* activeShadowSceneNode;  // 148  src: GUESS (low) (field of BSShaderAccumulator)
    unsigned char _pad_150[0x10];
    unsigned long long shadowLightNumber;  // 160  src: GUESS (low) (field of BSShaderAccumulator)
    unsigned char _pad_168[0x10];
    signed char useShadowMask;  // 178  src: GUESS (low) (field of BSShaderAccumulator)
};
}

namespace {
// Struct_1409899c0_ret: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1409899c0_ret {
    unsigned char _pad_0[0x148];
    signed char isBlurEnabled;  // 148  src: GUESS (low)
};
}
struct NiAVObject;
struct NiCamera;
struct NiUpdateData;
struct UI3DSceneManager;

// Opaque_14098b120_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14098b120_arg;

// Opaque_14098b120_zeroSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14098b120_zeroSlot;

namespace {
// Struct_14098ad10_menuObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098ad10_menuObject {
    unsigned char _pad_0[0x6C];
    float unk6C;                        // 6C
    float unk70;                        // 70
    float unk74;                        // 74
};
static_assert(sizeof(Struct_14098ad10_menuObject) == 0x78, "Struct_14098ad10_menuObject layout");
}
namespace {
struct IAllocatorFunctor {
    void* vt;
    void* p;
};
}
extern "C" char DAT_1417e16e8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" long long sub_14098be80(UI3DSceneManager* self, unsigned int idx);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" long long MenuLight_ClearLights(void* p);  // 14098bf90
extern "C" long long MenuLight_AddLights(void* p, int idx, long long extra);  // 14098c020
extern "C" char NiCamera_LookAtWorldPoint(NiCamera* self, void* arg, void* out);  // 140eefcd0
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
struct BSCullingProcess;
struct NiNode;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiCamera* NiCamera_ctor(void* self);  // 140eef9a0
extern "C" char* NiFrustum_ctor_f89d0(void* frustum, void* flag);  // 140ef89d0
extern "C" void NiCamera_SetViewFrustum(void* cam, void* frustum);  // 140eefae0
extern "C" BSCullingProcess* BSCullingProcess_ctor(BSCullingProcess* self, long long arg);  // 140fed6e0
extern "C" void* BSShaderAccumulator_ctor(void* self, int arg);  // 14151dea0
extern "C" ShadowSceneNode* ShadowSceneNode_ctor(void* self, int a, int b, int c, int d, int e, int f);  // 14150ba50
extern "C" unsigned long long BSShaderManager_SetShadowSceneNode(void* a, void* obj);  // 1414ec000
extern "C" NiNode* NiNode_Ctor(NiNode* self, unsigned short arg);  // 140ee1940
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_141914600[];
extern "C" float DAT_1420d6b88;
extern "C" float DAT_1420bbe30;
extern "C" float DAT_1420bbe18;
extern "C" unsigned DAT_1433363c4[2];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct Frustum {
    float v[6];
    char ortho;
};

struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};

struct RefObj {
    void** vtbl;
    volatile long rc;
};

inline void* allocMM(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_Instance_cbuffer, size, 0, false);
}

inline void assignRef(void** slot, void* nv) {
    RefObj* old = (RefObj*)*slot;
    if (old != (RefObj*)nv) {
        if (nv)
            _InterlockedIncrement(&((RefObj*)nv)->rc);
        *slot = nv;
        if (old && _InterlockedExchangeAdd(&old->rc, -1) == 1)
            ((void (*)(void*))(*(const NiRefObject_vtbl**)old)->DeleteThis)(old);  // class: GUESS (confidence: high) (read, not recorded)
    }
}
}
namespace {
// Struct_1409899c0_DAT_143230a00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409899c0_DAT_143230a00 {
    unsigned char _pad_0[0x30];
    long long shadowSceneNode;  // 30  src: GUESS (low) (field of UI3DSceneManager)
};
static_assert(sizeof(Struct_1409899c0_DAT_143230a00) == 0x38, "Struct_1409899c0_DAT_143230a00 layout");
}
namespace {
// Struct_1409899c0_DAT_143230740: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409899c0_DAT_143230740 {
    unsigned char _pad_0[0x128];
    char* camera;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409899c0_DAT_143230740) == 0x130, "Struct_1409899c0_DAT_143230740 layout");
}
namespace {
// Struct_1409899c0_stateBlock_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409899c0_stateBlock_2 {
    unsigned char _pad_0[0x14];
    unsigned char colorRed[0x4];  // 14  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409899c0_stateBlock_2) == 0x18, "Struct_1409899c0_stateBlock_2 layout");
}
// Opaque_1409899c0_pendingJob: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409899c0_pendingJob;
namespace {
// Struct_1409899c0_stateBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409899c0_stateBlock {
    unsigned char _pad_0[0x1C];
    unsigned int colorBlue;                 // 1C  src: GUESS (low)
    unsigned int colorAlpha;                 // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1409899c0_stateBlock) == 0x28, "Struct_1409899c0_stateBlock layout");
}
namespace {
// Struct_1409899c0_stateEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409899c0_stateEntry {
    unsigned char _pad_0[0x28];
    long long unk28;                    // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_1409899c0_stateEntry) == 0x38, "Struct_1409899c0_stateEntry layout");
}
struct ScrapArray;
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void LocalMapCamera_dtor_495e0(void* self);  // 1402495e0
extern "C" void sub_14098a3c0(void* a1);
extern "C" void sub_14098a670(void* self, void* cam);
extern "C" void sub_14098bf50(void* self);
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" float BSGraphics_Renderer_UpdateViewPort(void* self, int width, unsigned int height, char a4);  // 141009960
extern "C" void BSGraphics_Renderer_ApplyState(long long self, char flag);  // 14100a050
extern "C" void BSGraphics_Renderer_SetClearColor(void* self, float a2, float a3, float a4, float a5);  // 14100a3f0
extern "C" float BSGraphics_Renderer_RestorePreviousClearColor(char* a);  // 14100a460
extern "C" long long BSGraphics_Renderer_SetPerFrameBuffers(char* self);  // 1410107b0
extern "C" unsigned BSGraphics_State_FlushDeferredState(char keepOnly400);  // 141010de0
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 1410155b0
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* self, unsigned int a2, unsigned int a3, unsigned int a4, char a5);  // 141015670
extern "C" int GetDepthStencilTarget_MAIN(void* a1);  // 141015790
extern "C" void BSGraphics_State_SetCameraData(void* self, void* key, unsigned int flags);  // 14101c660
extern "C" void UpdatePreviousFrameHistory(void* self);  // 14101ca60
extern "C" void sub_14101cb50(void* owner, void* a2, bool keyByte, char a4);
extern "C" bool UI_QPauseMenuDisabled(char* a);  // 1411696e0
extern "C" void ImageSpaceManager_RenderEffectPasses(char* a1, unsigned int a2, unsigned int a3, unsigned int a4);  // 1414edbf0
extern "C" __int64 ImageSpaceManager_RenderEffect_ee060(char* self, unsigned index, unsigned a3, unsigned a4, char* a5);  // 1414ee060
extern "C" void ImageSpaceManager_ResetToBaseData_eec10(char* self);  // 1414eec10
extern "C" void ImageSpaceManager_FinishApplyModifiers(char* a);  // 1414eed00
extern "C" char* ImageSpaceManager_GetDepthOfFieldParams(char* a1);  // 1414eedb0
extern "C" long long* ShadowSceneNode_ProcessQueuedLights(long long self, long long camera);  // 14150d410
extern "C" void sub_14150e330(long long self, long long light);
extern "C" long long BSGraphics_Renderer_SubmitAccumulator(long long camera, long long accumulator, unsigned int flags);  // 141515230
extern "C" long long BSGraphics_Renderer_StartAccumulating(long long camera, long long accumulator, unsigned flags);  // 1415152d0
extern "C" long long ShadowSceneNode_CollectLightingShaderGeometry(void* self, long long value);  // 141516b90
extern "C" void sub_141516bc0(void* arr, void* setBit);
extern "C" void sub_141520c90(char* a, char* b);
extern "C" void BSCullingProcess_CullingContext_ctor(void* self);  // 14152b6d0
extern "C" void BSCullingProcess_Process_2b740(void* self, unsigned int mode, unsigned int a3);  // 14152b740
extern "C" void ImageSpaceEffectHDR_ClearAdaptedLight();  // 14153d830
extern "C" unsigned sub_141544680(char* state, unsigned disabledResult, unsigned enabledResult);
extern "C" unsigned int sub_141544da0(char* self, unsigned int a2, unsigned int a3);
extern "C" unsigned int BSShaderPackageManager_FlushPendingShaders(char* a1);  // 141562bf0
extern "C" extern float DAT_1418de6c0;
extern "C" extern float DAT_1419843f4;
extern "C" extern unsigned int DAT_1420bbdd0;
extern "C" extern unsigned int DAT_1420cfc00;
extern "C" extern unsigned int DAT_1420cfc88;
extern "C" extern unsigned int DAT_1420cfc8c;
extern "C" extern unsigned int DAT_1420cfc90;
extern "C" extern unsigned int DAT_1420cfc94;
extern "C" extern unsigned int DAT_1420cfcb0;
extern "C" extern long long DAT_1420d68b8;
extern "C" extern unsigned char DAT_1420d6970;
extern "C" extern char* DAT_14219e5c0;
extern "C" extern char* DAT_143230740;
extern "C" extern char* DAT_1432309e0;
extern "C" extern char* DAT_143230a00;
extern "C" extern char DAT_143331f40[];
extern "C" extern unsigned char DAT_143331f75;
extern "C" extern unsigned int DAT_143335600[];
extern "C" extern char DAT_1433363a0[];
extern "C" extern unsigned char DAT_143336402;
extern "C" extern unsigned char DAT_143336405;
extern "C" extern float DAT_1433d3d34;
extern "C" extern float DAT_1433d3d38;
extern "C" extern char* DAT_1433d40a0;
extern "C" extern unsigned char DAT_1436939e9;
struct ScrapArray {
    void* vtbl;
    void** data;
    unsigned int cap;
    unsigned int pad14;
    char alloc[8];
    unsigned int size;
    unsigned int pad24;
};
namespace {

struct RefObj_1409899c0 {
    void** vtbl;
    volatile long refCount;
};

__forceinline void SetRef(RefObj_1409899c0*& dst, RefObj_1409899c0* src) {
    RefObj_1409899c0* old = dst;
    if (old != src) {
        if (src) {
            _InterlockedIncrement(&src->refCount);
        }
        dst = src;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }
}

struct SpinLockGuard {
    volatile long* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~SpinLockGuard() {
        volatile long* b = lock;
        if (b) {
            _mm_lfence();
            if (*b == (long)GetCurrentThreadId()) {
                if (b[1] == 1) {
                    *b = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&b[1], 0, 1);
                } else {
                    _InterlockedDecrement(&b[1]);
                }
            }
        }
    }
};

struct ScrapRefArray {
    ScrapArray arr;
    __forceinline ScrapRefArray() {
        arr.vtbl = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        BSTArrayBase_ctor(arr.alloc);
    }
    __forceinline ~ScrapRefArray() {
        RefObj_1409899c0** p = (RefObj_1409899c0**)arr.data;
        if (p) {
            unsigned int n = arr.size;
            if (n) {
                for (unsigned int i = n; i != 0; --i, ++p) {
                    RefObj_1409899c0* obj = *p;
                    if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                        ((NiRefObject*)obj)->DeleteThis();
                    }
                }
            }
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

struct RenderPassCtx {
    RefObj_1409899c0* unk00;
    char pad08[8];
    RefObj_1409899c0* unk10;
    char pad18[0x28];
    RefObj_1409899c0* unk40;
    char pad48[0x28];
    __forceinline RenderPassCtx() {
        BSCullingProcess_CullingContext_ctor(this);
    }
    __forceinline ~RenderPassCtx() {
        LocalMapCamera_dtor_495e0(this);
    }
};

}
struct BSShadowLight;
struct ShadowSceneNode;
extern "C" int DAT_1433357f8;
extern "C" int DAT_1433357fc;
extern "C" void ShadowSceneNode_SetShadowAccumFlag(ShadowSceneNode* self, void* obj, unsigned int start, unsigned int count);  // 14150fe80
extern "C" void NiCamera_ScreenSpaceBoundBound(NiCamera* cam, void* sphere, void* minOut, void* maxOut, float eps);  // 140ef04b0
extern "C" BSShadowLight* ShadowSceneNode_GetShadowLight_0fee0(ShadowSceneNode* a, void* b);  // 14150fee0
// 14150fee0
namespace {
struct NiPoint3 {
    float x, y, z;
};
struct NiSphere {
    float x, y, z, r;
};
}
namespace {
// Struct_14098aa30_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14098aa30_self_h {
    unsigned char _pad_0[0x38];
    unsigned char menuObjects[0x8];  // 38  src: GUESS (low) (field of UI3DSceneManager)
};
}
namespace {
// Struct_14098aa30_guardPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098aa30_guardPtr {
    int unk00;                          // 00
    int unk04;                          // 04
};
static_assert(sizeof(Struct_14098aa30_guardPtr) == 0x8, "Struct_14098aa30_guardPtr layout");
}
namespace {
// Struct_14098af00_self_2: the part of an object this function uses; src: SHAPE (a view, used as UI3DSceneManager by the code it comes from or goes to, field names from there)
struct Struct_14098af00_self_2 {
    unsigned char _pad_0[0xF8];
    unsigned char viewFrustum[0x8];  // F8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14098af00_self_2) == 0x100, "Struct_14098af00_self_2 layout");
}
namespace {
// Struct_14098af00_node_2: the part of an object this function uses; src: SHAPE (a view, used as NiCamera by the code it comes from or goes to, field names from there)
struct Struct_14098af00_node_2 {
    unsigned char _pad_0[0x150];
    unsigned char viewFrustum[0x8];  // 150  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14098af00_node_2) == 0x158, "Struct_14098af00_node_2 layout");
}
namespace {
// Struct_14098af00_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14098af00_node {
    unsigned char _pad_0[0x48];
    unsigned char rotation[0x24];          // 48  src: GUESS (medium)
    unsigned int translateX;                 // 6C  src: GUESS (low)
    unsigned int translateY;                 // 70  src: GUESS (low)
    unsigned int translateZ;                 // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_14098af00_node) == 0x78, "Struct_14098af00_node layout");
}
namespace {
// Struct_14098af00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of UI3DSceneManager at the same offsets
struct Struct_14098af00_self {
    unsigned char _pad_0[0x20];
    void* camera;  // 20
    unsigned char _pad_28[0xA0];
    float savedTranslateX;                        // C8  src: GUESS (medium)
    float savedTranslateY;                        // CC  src: GUESS (medium)
    float savedTranslateZ;                        // D0  src: GUESS (medium)
    unsigned char savedRotation[0x8];           // D4  src: GUESS (medium)
    unsigned char savedRotationNext[0x8];           // DC  src: GUESS (medium)
    unsigned char savedRotationMiddle[0x8];           // E4  src: GUESS (medium)
    unsigned char savedRotationLater[0x8];           // EC  src: GUESS (medium)
    unsigned int savedRotationLast;                 // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_14098af00_self) == 0xF8, "Struct_14098af00_self layout");
}
namespace {
struct Block36 {
    uint32_t f[9];
};
struct Block28 {
    uint32_t f[7];
};
}
namespace {
// Struct_14098be80_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14098be80_self_h {
    unsigned char _pad_0[0x38];
    unsigned char menuObjects[0x8];  // 38  src: GUESS (low) (field of UI3DSceneManager)
};
}

// sub_14098ad10  name: UI3DSceneManager::PushLightScheme  // src: LE_MAP (?PushLightScheme@UI3DSceneManager@@QAEXW4INTERFACE_LIGHT_SCHEME@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Sets per-slot float defaults, registers index a2 in the BSTArray at a1+0x98, and records it at a1+0x90.
void UI3DSceneManager::PushLightScheme(int idx /* src: GUESS (high) */) {
    SKD_FN(14098ad10);
    UI3DSceneManager* const mgr = this;  // src: GUESS (high)
    s64 idxWide = idx;  // src: GUESS (medium)
    sub_14098be80(this, idx);
    NiNode* menuObject = mgr->menuObjects[idxWide];  // src: GUESS (medium)
    menuObject->local.translate.x = NiPoint3_ZERO;
    menuObject->local.translate.y = g_HighProcessData_ctor_float;
    menuObject->local.translate.z = g_HighProcessData_ctor_float_2;
    IAllocatorFunctor f;  // src: GUESS (low)
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.p = &this->lightSchemes;
    unsigned slot = BSTArrayBase_AddUninitialized(&this->lightSchemes.size, &f, mgr->lightSchemes.capacity, 4);  // src: GUESS (medium)
    if (slot != 0xFFFFFFFFu) {
        int* data = (int*)mgr->lightSchemes.data;  // src: GUESS (medium)
        data[slot] = idx;
    }
    this->currentlightScheme = idx;  // currentlightScheme slot
}

// sub_14098adc0  name: UI3DSceneManager::PopLightScheme  // src: FO4_PDB (?PopLightScheme@UI3DSceneManager@@QEAAXW4INTERFACE_LIGHT_SCHEME@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.1, gap 6.5)
// sub_14098adc0: remove value from int stack at +0x98/+0xA8, then dispatch cleanup callbacks for slots at +0x90.
long long UI3DSceneManager::PopLightScheme(int lightScheme /* src: GUESS (medium) */) {
    SKD_FN(14098adc0);
    UI3DSceneManager* const mgr = this;  // src: GUESS (high)
    unsigned int schemeCount = mgr->lightSchemes.size;  // src: GUESS (medium)
    long long extra = 0;  // src: GUESS (low)
    unsigned int activeScheme = 0;  // src: GUESS (medium)
    int* cursor = schemeCount ? (int*)mgr->lightSchemes.data + (schemeCount - 1) : (int*)0;  // src: GUESS (medium)
    for (;;) {
        int* sentinel = schemeCount ? (int*)mgr->lightSchemes.data - 1 : (int*)0;  // src: GUESS (medium)
        if (cursor == sentinel)
            break;
        if (*cursor == lightScheme) {
            char* schemeData = (char*)mgr->lightSchemes.data;  // src: GUESS (medium)
            long long index = ((char*)cursor - schemeData) >> 2;  // src: GUESS (medium)
            if (schemeCount == 1) {
                if (schemeData) {
                    mgr->lightSchemes.size = 0;
                }
            } else {
                // shift the tail down over the removed entry
                BSTArrayBase_MoveItems(&this->lightSchemes.size, schemeData, index, (int)index + 1, (int)schemeCount - (int)index - 1, 4);
                --mgr->lightSchemes.size;
                schemeCount = mgr->lightSchemes.size;
            }
            break;
        }
        cursor -= 1;
    }
    if (mgr->lightSchemes.size != 0)
        activeScheme = ((int*)mgr->lightSchemes.data)[schemeCount - 1];
    long long result = this->currentlightScheme;
    if ((unsigned int)result) {
        long long cleanupLight = ((long long*)mgr->menuLights.data)[(unsigned int)result];  // src: GUESS (medium)
        if (cleanupLight)
            result = MenuLight_ClearLights((void*)cleanupLight);
    }
    if (activeScheme) {
        long long activeLight = ((long long*)mgr->menuLights.data)[activeScheme];  // src: GUESS (medium)
        if (activeLight) {
            if (activeScheme == 4)
                extra = (long long)this->menuObjects[(int)this->currentlightScheme];
            result = MenuLight_AddLights((void*)activeLight, activeScheme, extra);
        }
    }
    this->currentlightScheme = activeScheme;
    return result;
}

// sub_14098b120  name: UI3DSceneManager::SetCameraLookAt  // src: FO4_PDB (order: between 1409894d0 and 14098b1d0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 95, here 80)
// sub_14098b120: if this->+0x20 is non-null, call sub_140eefcd0 with a {0, 1.0f} out-struct, then sub_140ee0930 with a zeroed slot.
void UI3DSceneManager::SetCameraLookAt(Opaque_14098b120_arg* arg /* src: GUESS (low) */) {
    SKD_FN(14098b120);
    NiCamera* camera = this->camera;
    if (camera) {
        struct {
            void* p;
            float f;
        } outStruct;  // src: GUESS (medium) out-struct {0, 1.0f}
        outStruct.f = 1.0f;
        outStruct.p = 0;
        NiCamera_LookAtWorldPoint(camera, arg, &outStruct);
        Opaque_14098b120_zeroSlot* zeroSlot = 0;  // src: GUESS (medium) zeroed argument for NiAVObject::Update
        NiAVObject_Update(this->camera, (NiUpdateData*)&zeroSlot);
    }
}

// sub_1409894d0  name: UI3DSceneManager::CreateUICamera  // src: LE_MAP (?CreateUICamera@UI3DSceneManager@@QAEXXZ, matched by call graph: the one unmatched caller of a matched callee)
// Scene/renderer setup: under alloc-tag 0x46 builds a camera (0x188, frustum from FOV/aspect), a 0x301F8 scene object, two 0x180 render targets sharing a 0x308 container, and eight 0x128 entries registered into the container; stores them into a1[1..4], a1[6], a1[7..14]. Returns the previous alloc tag.
unsigned UI3DSceneManager::CreateUICamera() {
    SKD_FN(1409894d0);
    void** scene /* src: GUESS (medium) */ = (void**)this;
    TagScope tag(0x46);
    unsigned oldTag = tag.old;
    void* block = allocMM(0x188);  // src: GUESS (low)
    NiCamera* cam = block ? NiCamera_ctor(block) : 0;  // src: GUESS (low)
    assignRef(&*(void**)&((UI3DSceneManager*)scene)->camera, cam);
    _mm_storeu_ps((float*)&((Struct_1409894d0_scene*)*(void**)&((UI3DSceneManager*)scene)->camera)->port[0], _mm_load_ps((float*)kVec4_0_1_1_0));
    float fovConst = fDefaultFOV_Display;  // src: GUESS (low)
    NiCamera* camObj = (NiCamera*)*(void**)&((UI3DSceneManager*)scene)->camera;  // src: GUESS (medium)
    if (camObj) {
        Frustum fr;
        NiFrustum_ctor_f89d0(&fr.v[0], 0);
        fr.v[5] = fUICameraFarDistance_Interface;
        fr.v[4] = fUICameraNearDistance_Interface;
        NiCamera* camera = (NiCamera*)*(void**)&((UI3DSceneManager*)scene)->camera;  // src: GUESS (medium)
        camera->maxFarNearRatio = fUICameraFarDistance_Interface / fUICameraNearDistance_Interface;
        float aspect = (float)g_BSGraphics_Renderer_Init_07b70_int_33[1] / (float)g_BSGraphics_Renderer_Init_07b70_int_33[0];  // src: GUESS (medium)
        float tanHalf = tanf(fovConst * 0.0026179939f);  // src: GUESS (medium)
        fr.v[0] = -(tanHalf * 0.75f);
        fr.v[1] = tanHalf * 0.75f;
        fr.v[3] = -((tanHalf * aspect) * 0.75f);
        fr.v[2] = (tanHalf * aspect) * 0.75f;
        fr.ortho = 0;
        NiCamera_SetViewFrustum(camera, &fr.v[0]);
        camObj = (NiCamera*)*(void**)&((UI3DSceneManager*)scene)->camera;
    }
    float up[3] = {0.0f, 0.0f, 1.0f};
    float dir[3] = {0.0f, -1.0f, 0.0f};
    NiCamera_LookAtWorldPoint(camObj, dir, up);
    NiCamera* camBytes = (NiCamera*)*(void**)&((UI3DSceneManager*)scene)->camera;  // src: GUESS (low)
    camBytes->minNearPlaneDist = 1.0f;
    u64 zeroTime = 0;  // src: GUESS (low)
    NiAVObject_Update(camBytes, (NiUpdateData*)&zeroTime);
    ((Struct_1409894d0_scene*)*(void**)&((UI3DSceneManager*)scene)->camera)->lodAdjust = 0;

    block = allocMM(0x301F8);
    *(void**)&((UI3DSceneManager*)scene)->cullingProcess = block ? BSCullingProcess_ctor((BSCullingProcess*)block, 0) : 0;  // src: GUESS (low)

    block = allocMM(0x180);
    assignRef(&*(void**)&((UI3DSceneManager*)scene)->shaderAccumulator, block ? BSShaderAccumulator_ctor(block, 0x63) : 0);  // src: GUESS (low)
    block = allocMM(0x180);
    assignRef(&*(void**)&((UI3DSceneManager*)scene)->sp3dInterfaceAccum, block ? BSShaderAccumulator_ctor(block, 0x63) : 0);  // src: GUESS (low)

    ((Struct_1409894d0_scene_b*)*(void**)&((UI3DSceneManager*)scene)->cullingProcess)->camera = *(void**)&((UI3DSceneManager*)scene)->camera;
    block = allocMM(0x308);
    ShadowSceneNode* container = block ? ShadowSceneNode_ctor(block, 8, 8, 4, 0, 0, 0) : 0;  // src: GUESS (medium)
    *(void**)&((UI3DSceneManager*)scene)->shadowSceneNode = container;
    container->sceneGraphIndex = 1;
    BSShaderManager_SetShadowSceneNode((void*)1, container);
    ((Struct_1409894d0_scene_c*)*(void**)&((UI3DSceneManager*)scene)->shaderAccumulator)->activeShadowSceneNode = *(void**)&((UI3DSceneManager*)scene)->shadowSceneNode;
    (*(void**)&((BSShaderAccumulator*)*(void**)&((UI3DSceneManager*)scene)->sp3dInterfaceAccum)->activeShadowSceneNode) = *(void**)&((UI3DSceneManager*)scene)->shadowSceneNode;
    (*(signed char*)&((BSShaderAccumulator*)*(void**)&((UI3DSceneManager*)scene)->sp3dInterfaceAccum)->drawDecals) = 0;
    (*(signed char*)&((BSShaderAccumulator*)*(void**)&((UI3DSceneManager*)scene)->sp3dInterfaceAccum)->drawBlendedDecals) = 0;
    ((BSShaderAccumulator*)*(void**)&((UI3DSceneManager*)scene)->sp3dInterfaceAccum)->renderMode = 0xC;
    void** slot = scene + 7;  // src: GUESS (medium)
    s64 remaining = 8;  // src: GUESS (high)
    do {
        block = allocMM(0x128);
        void* entry = block ? NiNode_Ctor((NiNode*)block, 0) : 0;  // src: GUESS (medium)
        ((NiNode*)*(void**)&((UI3DSceneManager*)scene)->shadowSceneNode)->AttachChild((NiAVObject*)entry, true);  // class: RECORDED (receiver seen in the original game)
        *slot++ = entry;
        --remaining;
    } while (remaining);
    ((Struct_1409894d0_scene_c*)*(void**)&((UI3DSceneManager*)scene)->shaderAccumulator)->useShadowMask = 0;
    ((Struct_1409894d0_scene_c*)*(void**)&((UI3DSceneManager*)scene)->shaderAccumulator)->shadowLightNumber = 0xFFFF;
    return oldTag;
}

// sub_1409899c0  name: UI3DSceneManager::DrawUIElements  // src: LE_MAP (?DrawUIElements@UI3DSceneManager@@QAEXW4INTERFACE_LIGHT_SCHEME@@PAVNiCamera@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_1409899c0: ImageSpace / shadow scene node render pass execution
void UI3DSceneManager::DrawUIElements(int requestedScheme /* src: GUESS (medium) */, NiCamera* renderCamera /* src: GUESS (medium) */, bool secondPass /* src: GUESS (medium) */) {
    SKD_FN(1409899c0);
    SpinLockGuard lockGuard((volatile unsigned long*)&this->lock);

    if ((int)this->currentlightScheme != requestedScheme && requestedScheme != 0) {
        return;
    }
    if (!UI_QPauseMenuDisabled(UI_pInstance)) {
        return;
    }

    ScrapRefArray scrapArr;
    ShadowSceneNode_CollectLightingShaderGeometry(this->shadowSceneNode, (long long)&scrapArr.arr);

    Struct_1409899c0_stateEntry* stateEntry = (Struct_1409899c0_stateEntry*)((char**)this->menuLights.data)[this->currentlightScheme];  // src: GUESS (medium)
    if (stateEntry) {
        if (stateEntry->unk30) {
            sub_14098bf50(stateEntry->unk30);
        }
        sub_14150e330(((Struct_1409899c0_DAT_143230a00*)UI3DSceneManager_pInstance)->shadowSceneNode, stateEntry->unk28);
    }

    long long cameraOut = 0;  // src: GUESS (low)
    ((void (*)(void** self, void* arg))NiAVObject_Update)(*(void***)&this->menuObjects[(int)this->currentlightScheme], &cameraOut);

    int targetIdx = GetDepthStencilTarget_MAIN(BSGraphics_gRenderTargetManager);  // src: GUESS (medium)
    BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, targetIdx, 0, 0, 0);
    g_UI3DSceneManager_DrawUIElements_flag_2 = 0;
    BSShaderPackageManager_FlushPendingShaders(g_BSShaderManager_Free_ptr);
    BSGraphics_Renderer_SetPerFrameBuffers(BSGraphics_gRenderer);

    if (!renderCamera) {
        renderCamera = this->camera;
        if (!renderCamera) {
            renderCamera = (NiCamera*)((Struct_1409899c0_DAT_143230740*)Main_spWorldRoot)->camera;
        }
    }

    BSShaderAccumulator* ctxA = this->shaderAccumulator;  // src: GUESS (low)
    ctxA->eyePosition.x = renderCamera->world.translate.x;
    ctxA->eyePosition.y = renderCamera->world.translate.y;
    ctxA->eyePosition.z = renderCamera->world.translate.z;

    BSShaderAccumulator* ctxB = this->sp3dInterfaceAccum;  // src: GUESS (low)
    ctxB->eyePosition.x = renderCamera->world.translate.x;
    ctxB->eyePosition.y = renderCamera->world.translate.y;
    ctxB->eyePosition.z = renderCamera->world.translate.z;

    bool wantSecond = secondPass;  // src: GUESS (low)
    bool isMode4 = ((int)this->currentlightScheme == 4 && wantSecond);  // src: GUESS (medium)
    this->shaderAccumulator->useShadowMask[0] = isMode4;

    float savedD34 = BSShaderManager_fLightLODStartFadeSquared;  // src: GUESS (medium)
    float savedD38 = BSShaderManager_fLightLODEndSquared;  // src: GUESS (medium)
    BSShaderManager_fLightLODStartFadeSquared = kFloat_1000000;
    BSShaderManager_fLightLODEndSquared = kFloat_2250000;

    ShadowSceneNode_ProcessQueuedLights(g_pShadowSceneNode, (long long)this->cullingProcess);
    g_TESWaterSystem_UpdateWaterSystem_flag = 1;

    unsigned char prevFlag00 = g_ToggleEarlyZ_Execute_flag;  // src: GUESS (low)
    if (requestedScheme == 1) {
        prevFlag00 = 1;
    }
    g_ToggleEarlyZ_Execute_flag = prevFlag00;

    // shadow path is only taken when the scene node's flag is set
    bool shadowEnabled = (((Struct_14101e4e0*)((*(char**)&((ImageSpaceManager*)ImageSpaceManager_pInstance)->BSImagespaceShaderISTemporalAA)))->isEnabled != 0 && requestedScheme != 6 && requestedScheme != 3);  // src: GUESS (low)
    sub_14101cb50(g_BSGraphics_ShadowSampleSet, renderCamera, shadowEnabled, 1);
    UpdatePreviousFrameHistory(g_BSGraphics_ShadowSampleSet);
    unsigned int shadowFlags = shadowEnabled;  // src: GUESS (low)
    unsigned int passFlags = shadowFlags | 0x200u;  // src: GUESS (low)
    BSGraphics_State_SetCameraData(g_BSGraphics_ShadowSampleSet, renderCamera, passFlags);

    if (requestedScheme != 0) {
        if ((int)this->currentlightScheme == 4 && iLoadingMenuShadowLightFlags_Display_ != 0) {
            sub_14098a670(this, renderCamera);
        }
        if (wantSecond) {
            {
                RenderPassCtx ctx1;
                SetRef(ctx1.unk00, (RefObj_1409899c0*)this->sp3dInterfaceAccum);
                SetRef(ctx1.unk10, (RefObj_1409899c0*)renderCamera);
                SetRef(ctx1.unk40, *(RefObj_1409899c0**)&this->menuObjects[(int)this->currentlightScheme]);
                BSCullingProcess_Process_2b740(&ctx1, 0, 0);

                g_UI3DSceneManager_DrawUIElements_flag = 1;
                int idx1 = GetDepthStencilTarget_MAIN(BSGraphics_gRenderTargetManager);
                BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, idx1, 0, 0, 0);
                unsigned int viewportParam = BSGraphics_gRenderTargetManager[4 * (long long)GetDepthStencilTarget_MAIN(BSGraphics_gRenderTargetManager) + 0x32D];  // src: GUESS (low)
                int idx2 = GetDepthStencilTarget_MAIN(BSGraphics_gRenderTargetManager);
                BSGraphics_Renderer_UpdateViewPort(BSGraphics_gRenderer, BSGraphics_gRenderTargetManager[4 * (long long)idx2 + 0x32C], viewportParam, 0);

                unsigned int stateBits = g_BSGraphics_RenderLocalMap_pStateCache;  // src: GUESS (low)
                if (g_BSGraphics_RenderLocalMap_index != 3) {
                    g_BSGraphics_RenderLocalMap_index = 3;
                    if (g_BSWaterShader_SetupGeometry_int == 3) {
                        stateBits &= ~4u;
                    } else {
                        stateBits |= 4u;
                    }
                    g_BSGraphics_RenderLocalMap_pStateCache = stateBits;
                }
                if (g_BSGraphics_RenderLocalMap_int != 0) {
                    g_BSGraphics_RenderLocalMap_int = 0;
                    g_BSGraphics_RenderLocalMap_pStateCache = stateBits | 0x80u;
                }
                BSGraphics_Renderer_StartAccumulating((long long)renderCamera, (long long)this->sp3dInterfaceAccum, shadowFlags | 0x20u);
                if (g_BSGraphics_RenderLocalMap_int != 1) {
                    g_BSGraphics_RenderLocalMap_int = 1;
                    g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
                }
                g_UI3DSceneManager_DrawUIElements_flag = 0;
                sub_14098a3c0(this);
            }
            wantSecond = secondPass;
        }
        {
            RenderPassCtx ctx2;
            SetRef(ctx2.unk00, (RefObj_1409899c0*)this->shaderAccumulator);
            SetRef(ctx2.unk10, (RefObj_1409899c0*)renderCamera);
            SetRef(ctx2.unk40, *(RefObj_1409899c0**)&this->menuObjects[(int)this->currentlightScheme]);
            BSCullingProcess_Process_2b740(&ctx2, 0, 0);
        }
    }

    if (g_UI3DSceneManager_DrawUIElements_int != 2 || g_UI3DSceneManager_DrawUIElements_int_2 != 0xFF) {
        g_UI3DSceneManager_DrawUIElements_int = 2;
        g_UI3DSceneManager_DrawUIElements_int_2 = 0xFF;
        g_BSGraphics_RenderLocalMap_pStateCache |= 8u;
    }

    unsigned int renderResult = 1;  // src: GUESS (low)
    if (shadowEnabled && ((unsigned int)(requestedScheme - 1) <= 1u || requestedScheme == 7)) {
        BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, 0.0f, 0.0f, 0.0f, 0.0f);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 1, 7, 0, 1);
        BSGraphics_Renderer_ApplyState((long long)BSGraphics_gRenderer, 0);
        BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer);
    }

    if (requestedScheme != 0) {
        g_UI3DSceneManager_DrawUIElements_flag_3 = 1;
        if (requestedScheme == 4) {
            unsigned int mode = wantSecond ? 3u : 0u;
            int idx3 = GetDepthStencilTarget_MAIN(BSGraphics_gRenderTargetManager);
            BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, idx3, mode, 0, 0);
            BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, 0.0f, 0.0f, 0.0f, 0.0f);
            BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 1, 0, 1);
        }
        BSGraphics_Renderer_SubmitAccumulator((long long)renderCamera, (long long)this->shaderAccumulator, passFlags);
        if (requestedScheme == 4) {
            BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer);
        }
        g_UI3DSceneManager_DrawUIElements_flag_3 = 0;
    }

    unsigned char restoredFlag = g_ToggleEarlyZ_Execute_flag;  // src: GUESS (low)
    if (requestedScheme == 1) {
        restoredFlag = 0;
    }
    g_ToggleEarlyZ_Execute_flag = restoredFlag;

    sub_141520c90((char*)this->shaderAccumulator, (char*)5);
    g_TESWaterSystem_UpdateWaterSystem_flag = 0;

    unsigned int sel0 = 0xFFFFFFFF;  // src: GUESS (low)
    if (shadowEnabled) {
        BSGraphics_State_FlushDeferredState(0);
        if (g_UI3DSceneManager_DrawUIElements_int != 0x1C || g_UI3DSceneManager_DrawUIElements_int_2 != 0xFF) {
            g_UI3DSceneManager_DrawUIElements_int = 0x1C;
            g_UI3DSceneManager_DrawUIElements_int_2 = 0xFF;
            g_BSGraphics_RenderLocalMap_pStateCache |= 8u;
        }
        Struct_1409899c0_stateBlock* stateBlock = (Struct_1409899c0_stateBlock*)((ImageSpaceManager*)ImageSpaceManager_pInstance)->BSImagespaceShaderISSimpleColor;  // src: GUESS (medium)
        *(unsigned long long*)((Struct_1409899c0_stateBlock_2*)stateBlock)->colorRed = 0x3F800000ULL;
        stateBlock->colorBlue = 0;
        stateBlock->colorAlpha = 0x3F800000;
        sub_141544680((char*)stateBlock, 0xFFFFFFFF, 0x55);
        if (g_UI3DSceneManager_DrawUIElements_int != 0 || g_UI3DSceneManager_DrawUIElements_int_2 != 0xFF) {
            g_UI3DSceneManager_DrawUIElements_int = 0;
            g_UI3DSceneManager_DrawUIElements_int_2 = 0xFF;
            g_BSGraphics_RenderLocalMap_pStateCache |= 8u;
        }
    }

    Opaque_1409899c0_pendingJob* pendingJob = (Opaque_1409899c0_pendingJob*)((ImageSpaceManager*)ImageSpaceManager_pInstance)->overrideBaseData;  // src: GUESS (low)
    char savedFlag148 = ((Struct_1409899c0_ret*)(ImageSpaceManager_GetDepthOfFieldParams(ImageSpaceManager_pInstance)))->isBlurEnabled;  // src: GUESS (low)
    ((Struct_1409899c0_ret*)(ImageSpaceManager_GetDepthOfFieldParams(ImageSpaceManager_pInstance)))->isBlurEnabled = 0;
    if (pendingJob) {
        ImageSpaceManager_ResetToBaseData_eec10(ImageSpaceManager_pInstance);
        ImageSpaceManager_FinishApplyModifiers(ImageSpaceManager_pInstance);
        ImageSpaceEffectHDR_ClearAdaptedLight();
        ImageSpaceManager_RenderEffectPasses(ImageSpaceManager_pInstance, 1, 0, 0);
        renderResult = 0;
    } else if (shadowEnabled && requestedScheme != 4) {
        ((Struct_14101e4e0*)((*(char**)&((ImageSpaceManager*)ImageSpaceManager_pInstance)->BSImagespaceShaderISTemporalAA)))->renderMode = 2;
    }
    ((Struct_1409899c0_ret*)(ImageSpaceManager_GetDepthOfFieldParams(ImageSpaceManager_pInstance)))->isBlurEnabled = savedFlag148;

    if (shadowEnabled) {
        unsigned int sel1 = 0xFFFFFFFF;  // src: GUESS (low)
        if (requestedScheme >= 0) {
            if (requestedScheme <= 2) {
                sel0 = 0;
                sel1 = 0x29;
            } else if (requestedScheme == 4) {
                sel0 = pendingJob ? 0x29u : 1u;
                sel1 = 0;
            } else if (requestedScheme == 5) {
                sel0 = renderResult;
                sel1 = 0x29;
            } else if (requestedScheme == 7) {
                sel0 = 0;
                sel1 = 0x29;
            }
        }
        if (!pendingJob) {
            renderResult = sub_141544da0((*(char**)&((ImageSpaceManager*)ImageSpaceManager_pInstance)->BSImagespaceShaderISTemporalAA), sel0, sel1);
            BSGraphics_State_FlushDeferredState(0);
        }
        if (renderResult) {
            ImageSpaceManager_RenderEffect_ee060(ImageSpaceManager_pInstance, 0x22, renderResult, 0, nullptr);
        }
    } else {
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 1, -1, 3, 1);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 2, -1, 3, 1);
    }

    int idx4 = GetDepthStencilTarget_MAIN(BSGraphics_gRenderTargetManager);
    BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, idx4, 0, 0, 0);
    BSGraphics_Renderer_ApplyState((long long)BSGraphics_gRenderer, 0);
    BSShaderManager_fLightLODStartFadeSquared = savedD34;
    BSShaderManager_fLightLODEndSquared = savedD38;
    g_UI3DSceneManager_DrawUIElements_flag_2 = 1;
    sub_141516bc0(&scrapArr.arr, nullptr);
}

// sub_14098a670  name: UI3DSceneManager::UpdateShadowLights  // src: GUESS (confidence: low) (loops over shadow lights, sets screen-space scissor rects on each, flushes via SetRenderTarget)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14098a670: updates active shadow/light nodes, computes screen-space scissor bounds, and flushes list
char* UI3DSceneManager::UpdateShadowLights(float* cam /* src: GUESS (medium) */) {
    SKD_FN(14098a670);  // src: GUESS (confidence: medium) (read off the code: this -> UI3DSceneManager)
    ShadowSceneNode* mgr = (ShadowSceneNode*)g_pShadowSceneNode;  // src: GUESS (medium)
    int count1 = 0;  // src: GUESS (medium)
    unsigned int count2 = 0;  // src: GUESS (medium)
    unsigned int accumFlags = 0;  // src: GUESS (medium)

    mgr->InvalidateShadowAccumFlags();
    ((void (*)(void* unused, unsigned int slot, int v, int mode, char flush))BSGraphics_Renderer_SetRenderTarget)(BSGraphics_gRenderTargetManager, 0, -1, 3, 1);

    for (unsigned int i = 0; i < *(unsigned short*)&mgr->activeShadowLights.size; ++i) {  // src: GUESS (medium)
        BSShadowLight* node = mgr->GetShadowLight(i);  // src: GUESS (medium)
        if (node) {
            if (count2 < 4 && node->UpdateCamera((NiCamera*)cam)) {
                mgr->UpdateQueuedLight(node);
                ShadowSceneNode_SetShadowAccumFlag(mgr, node, accumFlags, 1);

                float* subObj = (float*)node->light;  // src: GUESS (medium)
                node->maskIndex = count1++;

                float dx = ((NiLight*)subObj)->world.translate.x - ((NiCamera*)cam)->world.translate.x;  // src: GUESS (medium)
                float dy = ((NiLight*)subObj)->world.translate.y - ((NiCamera*)cam)->world.translate.y;  // src: GUESS (medium)
                float dz = ((NiLight*)subObj)->world.translate.z - ((NiCamera*)cam)->world.translate.z;  // src: GUESS (medium)
                float radius = ((NiLight*)subObj)->radius.x;  // src: GUESS (medium)

                NiPoint3 minPt;  // src: GUESS (medium)
                *(uint64_t*)&minPt.x = 0;
                *(uint32_t*)&minPt.z = 0;

                NiPoint3 maxPt;  // src: GUESS (medium)
                *(uint64_t*)&maxPt.x = 0;
                *(uint32_t*)&maxPt.z = 0;

                float distSq = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium)
                float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium)

                float minX;  // src: GUESS (medium)
                float minY;  // src: GUESS (medium)
                float maxX;  // src: GUESS (medium)
                float maxY;  // src: GUESS (medium)
                if (dist < radius + ((NiCamera*)cam)->viewFrustum.fNear) {
                    minPt.y = -1.0f;
                    minY = -1.0f;
                    minPt.x = -1.0f;
                    minX = -1.0f;
                    maxPt.y = 1.0f;
                    maxY = 1.0f;
                    maxPt.x = 1.0f;
                    maxX = 1.0f;
                } else {
                    float invDist = 1.0f / dist;  // src: GUESS (medium)
                    NiSphere sph;  // src: GUESS (medium)
                    sph.x = ((NiLight*)subObj)->world.translate.x - (dx * radius) * invDist;
                    sph.y = ((NiLight*)subObj)->world.translate.y - (dy * radius) * invDist;
                    sph.z = ((NiLight*)subObj)->world.translate.z - (dz * radius) * invDist;
                    sph.r = radius;

                    NiCamera_ScreenSpaceBoundBound((NiCamera*)cam, &sph.x, &minPt.x, &maxPt.x, 0.00001f);
                    minY = minPt.y;
                    minX = minPt.x;
                    maxY = maxPt.y;
                    maxX = maxPt.x;
                }

                int h = g_BSGraphics_Renderer_UpdateShadowLights_int_2;  // src: GUESS (medium)
                int w = g_BSGraphics_Renderer_UpdateShadowLights_int;  // src: GUESS (medium)
                float fh = h;  // src: GUESS (medium)
                node->projectedBoundingBox.unk0C = (0.5f - maxY * 0.5f) * fh;
                node->projectedBoundingBox.unk08 = (0.5f - minY * 0.5f) * fh;

                float fw = w;  // src: GUESS (medium)
                node->projectedBoundingBox.unk00 = ((minX + 1.0f) * 0.5f) * fw;
                node->projectedBoundingBox.unk04 = ((maxX + 1.0f) * 0.5f) * fw;

                // per-node scene accumulation index taken from this's array
                uintptr_t sceneObject = (uintptr_t)this->menuObjects[(int)this->currentlightScheme];  // src: GUESS (low)
                ((void (*)(char*, unsigned int*, unsigned int, uintptr_t))(*(BSShadowLight_vtbl**)(node))->Accumulate)(
                    (char*)node, &accumFlags, count2++, sceneObject);
            } else {
                node->ReturnShadowmaps();
            }
        }
    }

    unsigned int iter = 0;  // src: GUESS (medium)
    BSShadowLight* res = ShadowSceneNode_GetShadowLight_0fee0(mgr, 0);  // src: GUESS (medium) [retyped res -> BSShadowLight: GUESS (confidence: medium), read off the code]
    while (res) {
        res->Render(&iter);
        res = ShadowSceneNode_GetShadowLight_0fee0(mgr, (char*)(uintptr_t)iter);
    }
    return (char*)res;
}

namespace {
// Holds the recursive spin lock for a scope; released only by the owning thread.
struct SpinLockGuard_14098aa30 {
    Struct_14098aa30_guardPtr* lock;
    __forceinline explicit SpinLockGuard_14098aa30(void* l) throw(...) { BSAutoLock_BSSpinLock_ctor((void**)&lock, (volatile unsigned long*)l); }
    __forceinline ~SpinLockGuard_14098aa30() {
        Struct_14098aa30_guardPtr* held = lock;
        if (held) {
            _mm_lfence();
            const DWORD thread = GetCurrentThreadId();
            // lock+0 holds the owner thread id, lock+4 the recursion count
            if (held->unk00 == (int)thread) {
                if (held->unk04 == 1) {
                    held->unk00 = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&held->unk04, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&held->unk04);
                }
            }
        }
    }
};
}

// sub_14098aa30  name: UI3DSceneManager::AdvanceSlotMovie  // src: GUESS (confidence: medium) (called by AdvanceMovie; locks self+0x28, dispatches vfunc+0x1A8 on slot object at self+0x38+slot*8, )
// Guarded virtual dispatch on slot (self->+0x90) with recursive-lock release by owner thread.
// body: MUDCRAB (skyrim/interface/UI3DSceneManager_98aa30.cpp)
void UI3DSceneManager::AdvanceSlotMovie(NiNode* flags /* src: GUESS (low) */) {
    SKD_FN(14098aa30);
    const int slotIndex = (int)this->currentlightScheme;  // src: GUESS (medium)
    SpinLockGuard_14098aa30 guard(&this->lock);
    if ((unsigned int)(slotIndex - 1) <= 6) {
        char* slotObj = ((char**)((Struct_14098aa30_self_h*)this)->menuObjects)[slotIndex];  // src: GUESS (medium)
        ((void (*)(void*, NiNode*, bool))(*(const NiNode_vtbl**)slotObj)->AttachChild)(slotObj, flags, true);
    }
}

// sub_14098af00  name: UI3DSceneManager::SyncTransformFromNode  // src: GUESS (confidence: low) (copies node+0x6C..0x150 transform and state into self, else writes identity matrix)
// Copies transform and 28-byte state from node at +0x20, or resets translation and 3x3 matrix to identity.
void UI3DSceneManager::SyncTransformFromNode() {
    SKD_FN(14098af00);
    Struct_14098af00_self* self = (Struct_14098af00_self*)this;
    Struct_14098af00_node* node = (Struct_14098af00_node*)self->camera;  // src: GUESS (medium) (scene node pointer at +0x20)
    if (node) {
        // Copy the node's cached transform block and its 28-byte state.
        *(uint32_t*)&self->savedTranslateX = node->translateX;
        *(uint32_t*)&self->savedTranslateY = node->translateY;
        *(uint32_t*)&self->savedTranslateZ = node->translateZ;
        *(Block36*)&self->savedRotation = *(Block36*)&node->rotation;  // src: GUESS (confidence: low) (read off the code: member Struct_14098af00_node)
        *(Block28*)((Struct_14098af00_self_2*)self)->viewFrustum = *(Block28*)((Struct_14098af00_node_2*)node)->viewFrustum;
    } else {
        // No node: reset to identity (translation from constants, 3x3 matrix = 1.0 diagonal).
        self->savedTranslateX = NiPoint3_ZERO;
        self->savedTranslateY = g_HighProcessData_ctor_float;
        self->savedTranslateZ = g_HighProcessData_ctor_float_2;
        *(uint64_t*)&self->savedRotation = 0x3F800000ULL;
        (*(uint64_t*)&self->savedRotationNext) = 0;
        *(uint64_t*)&self->savedRotationMiddle = 0x3F800000ULL;
        (*(uint64_t*)&self->savedRotationLater) = 0;
        self->savedRotationLast = 0x3F800000U;
    }
}

// sub_14098be80  name: UI3DSceneManager::ProcessSlotEntry  // src: GUESS (confidence: low) (indexes a slot table at +0x78 by count at +0x90, then dispatches the slot to helper calls)
// sub_14098be80: dispatch helper over a1's slot table (+0x78), using count at +0x90
__int64 UI3DSceneManager::ProcessSlotEntry(unsigned int slotIndex /* src: GUESS (medium) */) {
    SKD_FN(14098be80);
    UI3DSceneManager* self = this;  // src: GUESS (medium)
    __int64 result = self->currentlightScheme;  // src: GUESS (medium)
    if ((unsigned int)result) {
        size_t countIdx = (unsigned int)result;  // src: GUESS (medium)
        result = (long long)self->menuLights.data;
        void* entry = ((void**)result)[countIdx];  // src: GUESS (low)
        if (entry)
            result = ((long long (*)(void* p /* src: GUESS (low) */))MenuLight_ClearLights)(entry);
    }
    if (slotIndex) {
        result = (long long)self->menuLights.data;
        void* entry = ((void**)result)[(unsigned __int64)slotIndex];  // src: GUESS (low)
        if (entry) {
            if (slotIndex == 4)
                return ((__int64 (*)(void* p /* src: GUESS (low) */, unsigned int n /* src: GUESS (low) */, __int64 extra /* src: GUESS (low) */))MenuLight_AddLights)(entry, 4, ((__int64*)((Struct_14098be80_self_h*)self)->menuObjects)[(__int64)(int)self->currentlightScheme]);
            return ((__int64 (*)(void* p /* src: GUESS (low) */, unsigned int n /* src: GUESS (low) */, __int64 extra /* src: GUESS (low) */))MenuLight_AddLights)(entry, slotIndex, 0);
        }
    }
    return result;
}
