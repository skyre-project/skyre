// TES: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TES.h
#include "types/TES__SystemEventAdapter.h"
#include "types/TESWorldSpace.h"
#include "types/Sky.h"
#include "types/PlayerCharacter.h"
#include "types/Main.h"
#include "types/InterfaceStrings.h"
#include "types/BSTempNodeManager.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include "types/SystemEventAdapter.h"
#include "types/TESDataHandler.h"
#include "types/MemoryManager.h"
#include "types/LoadedAreaBound.h"
#include "types/TES.h"
#include "types/IOManager.h"
#include "types/GridCellArray.h"
#include "types/NiNode.h"
#include "lock_free_queue_pop_push.h"
#include "mem_tag_ref_field_new_base.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectLAND.h"
#include "cell_grid_coord.h"
#include "types/TESLandTexture.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/BSPortalGraph.h"
#include "types/BSPortalGraphEntry.h"
#include "types/BSCullingProcess.h"
#include "types/ShadowSceneNode.h"
#include <intrin.h>
#include <windows.h>
#include "types/BSWin32SystemUtility.h"
#include "types/BGSTerrainManager.h"
#include "types/BGSLocation.h"
#include "global_names.h"  // global names
#include "types/BSSystemUtility.h"

namespace {
// Struct_14019ef60_unk80: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14019ef60_unk80 {
    unsigned char _pad_0[0x38];
    void* sunLight;  // 38  src: GUESS (low)
};
}

namespace {
// Struct_1401aa380_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401aa380_a0 {
    unsigned char _pad_0[0x10];
    char* cellGrid;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14019ef60_apSky: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14019ef60_apSky {
    unsigned char _pad_0[0x80];
    char* sun;  // 80  src: GUESS (low) (field of Sky)
};
static_assert(sizeof(Struct_14019ef60_apSky) == 0x88, "Struct_14019ef60_apSky layout");
}

namespace {
// Struct_1401a9df0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401a9df0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401a9df0_entry_2) == 0x10, "Struct_1401a9df0_entry_2 layout");
}

namespace {
// Struct_14019ef60_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019ef60_base {
    unsigned char _pad_0[0x10];
    unsigned char firstArray[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondAllocator[0x10];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondArray[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char thirdAllocator[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char thirdArray[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14019ef60_base) == 0x48, "Struct_14019ef60_base layout");
}

namespace {
// Struct_1401a9df0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a9df0_node {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char shape[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401a9df0_node) == 0x18, "Struct_1401a9df0_node layout");
}

namespace {
// Struct_14019ef60_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019ef60_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14019ef60_self) == 0x10, "Struct_14019ef60_self layout");
}

namespace {
// Struct_1401a9df0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401a9df0_entry {
    unsigned char _pad_0[0x150];
    char* accumNode;  // 150  src: GUESS (low)
};
static_assert(sizeof(Struct_1401a9df0_entry) == 0x158, "Struct_1401a9df0_entry layout");
}
struct BGSDynamicPersistenceManager;

namespace {
// Struct_1401a6130_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a6130_e {
    unsigned int cellKey;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* cell;                        // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401a6130_e) == 0x18, "Struct_1401a6130_e layout");
}

namespace {
struct Struct_1401a9df0_accumNode;
struct Struct_1401a9df0_owner;
}

// Opaque_14019ef60_c100: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14019ef60_c100;

// Opaque_14019ef60_oldArr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14019ef60_oldArr;

// Opaque_14019ef60_res: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14019ef60_res;

// Opaque_1401a19f0_cell: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401a19f0_cell;

// Opaque_1401a6130_world: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401a6130_world;

namespace {
// Struct_14019ef60_old78: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019ef60_old78 {
    void* cell;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14019ef60_old78) == 0x8, "Struct_14019ef60_old78 layout");
}

namespace {
// Struct_1401a9df0_accumNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a9df0_accumNode {
    Struct_1401a9df0_accumNode* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_1401a9df0_owner* owner;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1401a9df0_accumNode) == 0x18, "Struct_1401a9df0_accumNode layout");
}

namespace {
// Struct_1401a9df0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a9df0_owner {
    unsigned char _pad_0[0x40];
    int unk40;  // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1401a9df0_owner) == 0x48, "Struct_1401a9df0_owner layout");
}
extern "C" {
void BSTArrayHeapAllocator_ctor(void*);
void BSTArrayBase_ctor(void*);
extern char vtbl_1417f3ea0[];
extern char vtbl_1417f3eb0[];
extern char vtbl_1417f3ec8[];
extern char vtbl_1417f3e88[];
extern char vtbl_1417f3ee0[];
void* BSWin32SystemUtility_func();
void BSTEventSource_AddEventSink(void*, void*);
void sub_140ec7d80(void*);
extern "C" char TESObjectREFR_FilteredAddObject(char* a1, char* a2);  // 1402e9000
void TESObjectREFR_TransChangeCallback();
extern "C" void sub_1401aa030(char* a, char* b);  // 1402e9000
void BGSGrassManager_UpdateGrassRadius(void*);
void sub_1402a17c0();
void* ModelLoader_ctor(void*);
void* TESDataHandler_ctor(void*);
void BGSSaveLoadGame_Create();
void BGSSaveLoadManager_Create();
void* Atmosphere_GetFog(void*);

extern void* DAT_1421a05a0;
extern void* DAT_1421a05f8;
extern int DAT_14331c600;
extern void* DAT_1420d16b0;
extern unsigned char DAT_142077828, DAT_1420d1769, DAT_1420779a8, DAT_14332defc;
extern float DAT_1420778d0, DAT_14333651c, DAT_1420778b8, DAT_1420d1754, DAT_142077840, DAT_1420d1758,
    fMaxPickTimeVATS_HAVOK, g_TES_ctor_float_3, fMoveLimitMass_HAVOK, g_TES_ctor_float_4, fCharacterControllerMultipleStepSpeed, bhkCharacterController_fMultipleStepSpeedSquared,
    fPhysicsDamage1Mass, g_TES_ctor_float_15, fLODFadeOutMultItems_LOD, g_TES_ctor_float_6, fLODFadeOutMultActors_LOD, g_TES_ctor_float_7,
    fLODFadeOutMultObjects_LOD, g_BSFadeNode_float, g_TES_ctor_float_5, g_TES_ctor_float_8, g_TES_ctor_float_9, g_TES_ctor_float_12,
    fLODFadeOutMultSkyCell_LOD, g_TES_ctor_float_13, g_TES_ctor_float_10, g_TES_ctor_float_11, fFadeOutThreshold_LOD, BSFadeNode_fFadeOutAlphaThreshold,
    fFadeInThreshold_LOD, BSFadeNode_fFadeInAlphaThreshold, fFadeInTime_LOD, BSFadeNode_fFadeInTime, fFadeOutTime_LOD, BSFadeNode_fFadeOutTime,
    DAT_1420778e8, DAT_1420d6688;
extern unsigned DAT_1420778a0, DAT_1420d1760;
extern void* DAT_143337738;
extern void* DAT_14332df40;
extern void* DAT_14331f570;
extern void* DAT_14219e5e8;
extern void* DAT_14219ded8;
extern char DAT_1421a27d0[];
extern char DAT_1421a2890[];
extern unsigned DAT_142077750, DAT_142077768, DAT_142079eb0, DAT_14219e800;
}
extern "C" void TESDataHandler_UnloadCell_bbc80(void*, void*);  // 1401bbc80
extern "C" void TESWorldSpace_FreeLoadedWorldData(void*);  // 14030d780
extern "C" void* DAT_14219ded8;
extern "C" unsigned DAT_142077750, DAT_142077768;
extern "C" bool TESWorldSpace_TestFlagsBit4(void*);  // 14030dd40
extern "C" {
char TESObjectCELL_GetWaterHeight(void*, void*, float*);
float TESObjectCELL_GetExteriorWaterHeight(void*);
void* TESWorldSpace_GetCellFromWorldCoord(void*, void* pos);  // retail forwards rdx = pos (2026-11-12)
void TESObjectCELL_GetDataXandY(void*, int*, int*);
void BSReadWriteLock_LockForRead(void*);
void BSReadWriteLock_UnlockForRead(void*);
unsigned* BSCRC32_CRC_4Bytes(unsigned*, unsigned);
extern char DAT_1431df4d0[];
extern char* DAT_1432303b8;
}
extern "C" __declspec(thread) char h10_tlsFlag5d8;
// module TLS byte at +0x5d8
// scoped lock on the world cell table
struct TableLock {
    void* l;
    explicit TableLock(void* p) {
        BSReadWriteLock_LockForRead(p);
        l = p;
    }
    ~TableLock() { BSReadWriteLock_UnlockForRead(l); }
};
extern "C" unsigned DAT_142079eb0;
extern "C" void** GridCellArray_Get(void* grid, int x, int y);  // 140227120
extern "C" void* TESObjectCELL_Pick(TESObjectCELL* cell, void* arg);  // 1402beb40
extern "C" ShadowSceneNode* DAT_1420d68b0;
namespace {
struct RefGuard_1401a9df0 {
    char* p;
    __forceinline ~RefGuard_1401a9df0() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
extern "C" char DAT_1431a57b8[];
extern "C" BGSDynamicPersistenceManager* DAT_14219e5b8;
extern "C" char DAT_14219e5f6;
extern "C" void SettlePhysicsWorld(TESObjectCELL* self, TESObjectCELL* visitRoot, char* cellGrid);  // 1401b5930
extern "C" void ExteriorCellLoader_CancelAllCellLoads(void* obj);  // 1402a2020
extern "C" void BGSDynamicPersistenceManager_Pause(void* p);  // 1402050e0
extern "C" void BGSDynamicPersistenceManager_Resume(void* p);  // 140205410
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct BGSSaveLoadManager;
struct ImageSpaceManager;
struct UIMessageQueue;
extern "C" void QueueUIMessage(int, void*, u8);  // 14098e0d0
extern "C" void Sky_StopPlayingAllWeatherSounds(void*);  // 140417af0
extern "C" void sub_14055a300();
extern "C" void Rumble_DisableRumble();  // 140ceea80
extern "C" void SubtitleManager_KillSubtitles(void*);  // 140984290
extern "C" void UI_CloseAllMenus(void*);  // 14116b3b0
extern "C" void UI_ProcessMessages(void*);  // 141169d20
extern "C" void TES_SetLoadingFreezeWorker(int);  // 14060e9c0
extern "C" extern "C" void ImageSpaceManager_SetUnderwaterBaseData(void*, unsigned long long);  // 1414eeb10
extern "C" void AppResourceCaching_Pause();  // 14063bf40
extern "C" void* TESWorldSpace_GetTerrainManager(void*);  // 14030db20
extern "C" char sub_140516c20(void*);
extern "C" void BGSTerrainManager_FinishAllLoads(void*);  // 140516ef0
extern "C" void TESObjectCELL_SkipVisibleDistantFadeForLoadedCells();  // 1402c5d10
extern "C" void UIMessageQueue_AddMessage(void*, void*, int, int);  // 1401b47f0
extern "C" char UI_GetMenuOpen_69530(void*, void*);  // 141169530
extern "C" extern "C" long long UIMessageQueue_HasMessage(void*, void*, int);  // 14116e0d0
extern "C" void ShowFaderMenu(int, int, float, int, float);  // 14098dd00
extern "C" void sub_140965950();
extern "C" char BSSystemUtility_CallVirtualSlot8(void*);  // 1415993d0
extern "C" void HUDMenu_ReinitializeHUD();  // 1409361f0
extern "C" void SendUIMessage_6eb60(void*, int, bool);  // 14116eb60
extern "C" void sub_14055a2f0();
extern "C" void BGSSaveLoadManager_ProcessPendingRequests(void*);  // 140625b90
extern "C" extern char DAT_14219e5f7, DAT_14219e5f6, DAT_143203340, DAT_143258202, DAT_1420b58d8;
extern "C" extern char* DAT_143230778;
extern "C" extern char* DAT_143230530;
extern "C" extern void* DAT_1421a05b0;
extern "C" extern void* DAT_14219e5c0;
extern "C" extern ImageSpaceManager* DAT_1433d40a0;
extern "C" extern UIMessageQueue* DAT_1421a05c0;
extern "C" extern char* DAT_1421a05c8;
extern "C" extern BGSSaveLoadManager* DAT_143223e60;
extern "C" extern float DAT_142077960, DAT_142077978;

// sub_14019ef60  name: TES::TES  // src: LE_MAP (??0TES@@QAE@PADPAVNiNode@@1PAVSky@@1@Z, LE matcher callerprop pair, its LE name = the FO4 name (name key); FO4 side agrees: none (LE pair already landed))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14019ef60 -- TES (world/cell manager) constructor. Initialises the three sub-objects
// (lock/array pairs), the multiple-inheritance vtables, zeroes the member block, builds the
// system-event adapter, loads the grid-size dependent globals and allocates the cell-grid
// arrays + temp-node manager + grass/LOD helper objects, restoring the TLS alloc tag after each.
TES* TES::Construct(void* apPathname /* name src: FO4_PDB */, NiNode* apRoot /* name src: FO4_PDB */, NiNode* apLODLandRoot /* name src: FO4_PDB */, char* apSkyArg /* name src: FO4_PDB */, void* apLODWaterRoot /* name src: FO4_PDB */) {
    Struct_14019ef60_apSky* apSky = (Struct_14019ef60_apSky*)apSkyArg;
    SKD_FN(14019ef60);
    TES* self = this;
    Struct_14019ef60_base* base = (Struct_14019ef60_base*)((Struct_14019ef60_self*)self)->unk08;
    g_pTES = base ? ((char*)self) : 0;
    BSTArrayHeapAllocator_ctor(base);
    BSTArrayBase_ctor(&base->firstArray);
    BSTArrayHeapAllocator_ctor(&base->secondAllocator);
    BSTArrayBase_ctor(&base->secondArray);
    BSTArrayHeapAllocator_ctor(&base->thirdAllocator);
    BSTArrayBase_ctor(&base->thirdArray);
    *(u64*)&self->lock.owningThread = 0;
    self->notifying = 0;
    *(void**)self = vtbl_1417f3ea0;
    *(void**)&static_cast<BSTEventSinkT<BSResource__ArchiveStreamOpenedEvent>&>(*self) = vtbl_1417f3eb0;
    *(void**)&static_cast<BSTEventSinkT<PositionPlayerEvent>&>(*self) = vtbl_1417f3ec8;
    self->gridDistantA = 0;
    self->gridCells = 0;
    self->objRoot = 0;
    self->lodLandRoot = 0;
    self->objLODWaterRoot = 0;
    self->tempNodeManager = 0;
    self->objLight = 0;
    self->objFog = 0;
    *(u64*)&self->currentGridX = 0;
    *(u64*)&self->currentQueuedX = 0;
    self->interiorCell = 0;
    self->interiorBuffer = 0;
    self->exteriorBuffer = 0;
    self->tempInteriorBufferSize = 0;
    self->tempExteriorBufferSize = 0;
    *(u64*)&self->saveGridX = 0;
    self->pfnTACCallbackFunc = 0;
    self->TACCallbackData = 0;
    self->TACRegionFilter = 0;
    self->sky = 0;
    self->activeImageSpaceModifiers.item = 0;
    self->activeImageSpaceModifiers.next = 0;
    self->totalToLoad = 0;
    self->loaded = 0;
    self->cellCaptureStartTime = 0;
    self->unk128 = 0;
    *(u64*)&self->landBorderMode = 0;
    *(u64*)&self->fadeWhenLoading = 0;
    self->allowUnusedPurge = 0;
    *(u64*)&self->gridBufferDistanceX = 0;
    self->worldSpace = 0;
    self->deadCount.item = 0;
    self->deadCount.next = 0;
    self->preloadedAddonNodes = 0;
    self->bloodDecalPreload1 = 0;
    self->preloadedForms = 0;
    self->preloadedDefaultModels = 0;
    *(u64*)&self->unk284 = 0;
    ((u16*)&self->particleCacheHead)[2] = 0x100;
    self->systemEventAdapter.__vftable = 0;
    SystemEventAdapter* adapter = (SystemEventAdapter*)&self->systemEventAdapter.unk08;
    *(void**)adapter = vtbl_1417f3e88;
    ((TES__SystemEventAdapter*)adapter)->unk08 = 0;
    // BSWin32SystemUtility::func (sub_141598ef0) supplies the system-event object
    BSTEventSource_AddEventSink((char*)&((BSSystemUtility*)(BSWin32SystemUtility_func()))->sinks.data, adapter);
    self->placeableWaterCount = 0;
    self->navMeshInfoMap = 0;
    self->loadedAreaBound = 0;

    unsigned* tls = &h10_tlsAllocTag;
    unsigned savedOuter = *tls;
    *tls = 0x59;
    sub_140ec7d80(&static_cast<BSTEventSinkT<BSResource__ArchiveStreamOpenedEvent>&>(*self));
    g_TES_ctor_int_3 = 1;
    g_bhkWorld_ptr = (void*)TESObjectREFR_FilteredAddObject;
    g_TES_ctor_flag = bAddBipedWhenKeyframed_HAVOK;
    g_TES_ctor_float_14 = fDebrisMaxVelocity;
    g_TES_ctor_float = fDebrisMinExtent;
    g_TES_ctor_float_2 = fMaxPickTime_HAVOK;
    g_TES_ctor_float_3 = fMaxPickTimeVATS_HAVOK;
    g_TES_ctor_int = iEntityBatchRemoveRate_HAVOK;
    g_TES_ctor_float_4 = fMoveLimitMass_HAVOK;
    bhkCharacterController_fMultipleStepSpeedSquared = fCharacterControllerMultipleStepSpeed * fCharacterControllerMultipleStepSpeed;
    g_TES_ctor_float_15 = fPhysicsDamage1Mass;
    g_TES_ctor_float_6 = fLODFadeOutMultItems_LOD;
    g_TES_ctor_float_7 = fLODFadeOutMultActors_LOD;
    g_BSFadeNode_float = fLODFadeOutMultObjects_LOD;
    g_TES_ctor_float_5 = fLODFadeOutMultObjects_LOD;
    g_TES_ctor_float_8 = fLODFadeOutMultObjects_LOD;
    g_TES_ctor_float_9 = fLODFadeOutMultObjects_LOD;
    g_TES_ctor_float_12 = fLODFadeOutMultObjects_LOD;
    g_TES_ctor_float_13 = fLODFadeOutMultSkyCell_LOD;
    BGSGrassManager_UpdateGrassRadius(BGSGrassManager_pInstance);
    g_TES_ctor_float_10 = 0.0f;
    g_TES_ctor_float_11 = -1.0f;
    BSFadeNode_fFadeOutAlphaThreshold = fFadeOutThreshold_LOD;
    BSFadeNode_fFadeInAlphaThreshold = fFadeInThreshold_LOD;
    BSFadeNode_fFadeInTime = fFadeInTime_LOD;
    BSFadeNode_fFadeOutTime = fFadeOutTime_LOD;
    g_BSFadeNode_float_3 = fDistanceMultiplier_LOD;
    g_TES_ctor_flag_2 = bQueueWarnings_General;
    g_TES_ctor_ptr = (void*)TESObjectREFR_TransChangeCallback;

    Struct_14019ef60_old78* old78 = (Struct_14019ef60_old78*)self->gridCells;
    if (old78) ((PolymorphicObject*)old78)->DeletingDtor(1);
    GridCellArray* m = (GridCellArray*)MMAlloc(0x30);
    GridCellArray* gridArray = 0;
    if (m) gridArray = m->Construct();
    *(void**)&self->gridCells = gridArray;
    gridArray->Init(true);

    unsigned savedMid = *tls;
    *tls = 0xc;
    sub_1402a17c0();
    IOManager* tm = (IOManager*)MMAlloc(0x128);
    IOManager* tmo = 0;
    if (tm) tmo = tm->Construct();
    pIOManager = tmo;
    if (ModelLoader_pInstance == 0) ModelLoader_pInstance = ModelLoader_ctor(g_ModelLoader);
    *tls = savedMid;
    if (g_pTESDataHandler == 0) g_pTESDataHandler = TESDataHandler_ctor(g_TESDataHandler);
    ((TESDataHandler*)g_pTESDataHandler)->BuildFileList((const char*)apPathname);
    BGSSaveLoadGame_Create();
    BGSSaveLoadManager_Create();

    if (g_TES_int == 0) g_TES_int = 1;
    *(u64*)&self->interiorBuffer = (u64)MMAlloc(arrBytes8((u64)(i64)(int)g_TES_int));
    Opaque_14019ef60_oldArr* oldArr = (Opaque_14019ef60_oldArr*)(void*)self->exteriorBuffer;
    if (oldArr) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::Deallocate (sub_140cde6a0) frees the previous array
        MemoryManager_Instance_cbuffer.Deallocate(oldArr, 0);
    }
    unsigned want = (uGridsToLoad_General + 2) * uGridsToLoad_General + 1;
    if (g_TES_index < want) g_TES_index = want;
    *(u64*)&self->exteriorBuffer = (u64)MMAlloc(arrBytes8((u64)(i64)(int)g_TES_index));
    for (unsigned i = 0; i < g_TES_index; ++i) (self->exteriorBuffer)[i] = 0;
    for (unsigned i = 0; i < g_TES_int; ++i) (self->interiorBuffer)[i] = 0;
    self->tempInteriorBufferSize = 0;
    self->tempExteriorBufferSize = 0;
    *(int*)&self->currentGridX = 0x7fffffff;
    *(int*)&self->currentGridY = 0x7fffffff;
    *(int*)&self->currentQueuedX = 0x7fffffff;
    *(int*)&self->currentQueuedY = 0x7fffffff;
    *(int*)&self->saveGridX = 0x7fffffff;
    *(int*)&self->saveGridY = 0x7fffffff;
    *(void**)&self->objRoot = apRoot;

    unsigned savedTag3 = *tls;
    *tls = 0x5a;
    NiNode* tn = (NiNode*)MMAlloc(0x130);
    if (tn) {
        tn->Ctor(0);
        *(void**)tn = vtbl_1417f3ee0;
    }
    *(u64*)&self->tempNodeManager = (u64)tn;
    Struct_14019ef60_old78* owner = (Struct_14019ef60_old78*)self->objRoot;
    if (owner) ((NiNode*)owner)->AttachChild((NiAVObject*)tn, true);  // class: RECORDED (receiver seen in the original game)
    *tls = savedTag3;

    *(void**)&self->lodLandRoot = apLODLandRoot;
    *(void**)&self->objLODWaterRoot = apLODWaterRoot;
    *(char**)&self->sky = (char*)apSky;
    RefObj* rp = 0;
    if (apSky != 0 && *(char**)&apSky->sun != 0) {
        rp = *(RefObj**)&((Struct_14019ef60_unk80*)(*(char**)&apSky->sun))->sunLight;
        if (rp) rcAcquire(rp);
    }
    *(RefObj**)&self->objLight = rp;
    if (rp && _InterlockedExchangeAdd(&rp->rc, -1) == 1) ((NiRefObject*)rp)->DeleteThis();  // retail slot 1 (DeleteThis)

    Opaque_14019ef60_c100* skyObject = (Opaque_14019ef60_c100*)(char*)self->sky;
    Opaque_14019ef60_res* res = 0;
    if (skyObject != 0 && (void*)((Sky*)skyObject)->atmosphere != 0) res = (Opaque_14019ef60_res*)Atmosphere_GetFog((void*)((Sky*)skyObject)->atmosphere);
    *(u64*)&self->objFog = (u64)res;
    self->worldSpace = 0;
    self->systemEventAdapter.__vftable = 0;
    self->fadeWhenLoading = 1;
    unsigned sq = uGridsToLoad_General * uGridsToLoad_General;
    if (g_TES_ctor_int_2 < sq) g_TES_ctor_int_2 = sq;
    self->landBorderMode = 0;
    *(u16*)&self->runningCellTests = 0;
    self->allowUnusedPurge = 1;
    self->navMeshInfoMap = 0;
    BSRangeNode_pVisibilityChangedCB = (void*)sub_1401aa030;

    LoadedAreaBound* g = (LoadedAreaBound*)MMAlloc(0xa0);
    RefObj* go = 0;
    if (g) go = (RefObj*)g->Construct(20.0f, 600.0f, 1000.0f, 0.3f);
    RefObj* oldg = *(RefObj**)&self->loadedAreaBound;
    if (oldg != go) {
        if (go) rcAcquire(go);
        *(RefObj**)&self->loadedAreaBound = go;
        if (oldg && _InterlockedExchangeAdd(&oldg->rc, -1) == 1)
            ((NiRefObject*)oldg)->DeleteThis();
    }
    self->TACRegionFilter = 0;
    *tls = savedOuter;
    return self;
}

// sub_1401a19f0  name: TES::ClearOldestBufferedCell  // src: FO4_PDB (order: between 1401a0630 and 1401a1da0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 831, here 660)
// sub_1401a19f0 -- pick one loaded cell to evict (preferring non-attached, non-protected cells
// from the tail of the slot arrays), free it via the cell manager, and drop the world pointer
// once no cell remains. Returns 1 when a cell was freed, 0 otherwise.
unsigned long long TES::ClearOldestBufferedCell() {
    SKD_FN(1401a19f0);
    TES* self = this;
    TESObjectCELL* evictCell;  // src: GUESS (medium)
    int slotIdx;  // src: GUESS (medium)
    int gridSide;  // src: GUESS (low)
    unsigned lowBound;  // src: GUESS (low)
    unsigned slot;  // src: GUESS (low)
    i64* slots;  // src: GUESS (medium)
    i64* slotPtr;  // src: GUESS (medium)
    u64 i;  // src: GUESS (low)
    if (*(u64*)((char*)self + 0xc0) == 0) {
        slotIdx = g_TES_int - 1;
        if (-1 < slotIdx) {
            slots = *(i64**)((char*)self + 0xc8);
            i64 cellIdx = slotIdx;  // src: GUESS (medium)
            do {
                Opaque_1401a19f0_cell* cell = (Opaque_1401a19f0_cell*)slots[cellIdx];  // src: GUESS (medium)
                if (cell != 0 && ((*(unsigned*)((char*)cell + 0x10) >> 0x15 & 1) == 0)) {
                    evictCell = (TESObjectCELL*)slots[slotIdx];
                    slots[slotIdx] = 0;
                    if (evictCell != 0) goto release;
                    break;
                }
                slotIdx = slotIdx - 1;
                cellIdx = cellIdx - 1;
            } while (-1 < cellIdx);
        }
        self->SortExteriorBuffer();
        gridSide = *(int*)((char*)(*(char**)((char*)self + 0x78)) + 0x10);
        lowBound = gridSide * gridSide;
        slot = g_TES_index - 1;
        if (lowBound <= slot) {
            slots = *(i64**)((char*)self + 0xd0);
            slotPtr = &slots[(i64)(int)slot];
            do {
                if (*slotPtr != 0 && ((*(unsigned*)((char*)((char*)*slotPtr) + 0x10) >> 0x15 & 1) == 0)) {
                    evictCell = (TESObjectCELL*)slots[(i64)(int)slot];
                    if (evictCell != 0 && 5 < *(u8*)((char*)evictCell + 0x44) && *(u8*)((char*)evictCell + 0x44) < 8) return 0;
                    slots[(i64)(int)slot] = 0;
                    goto afterPick;
                }
                slot = slot - 1;
                --slotPtr;
            } while (lowBound <= slot);
        }
        return 0;
    } else {
        slot = g_TES_index - 1;
        gridSide = *(int*)((char*)(*(char**)((char*)self + 0x78)) + 0x10);
        lowBound = gridSide * gridSide;
        if (lowBound <= slot) {
            slots = *(i64**)((char*)self + 0xd0);
            slotPtr = &slots[(i64)(int)slot];
            do {
                evictCell = (TESObjectCELL*)*slotPtr;
                if (evictCell != 0 &&
                    (*(u8*)((char*)evictCell + 0x44) < 6 || 7 < *(u8*)((char*)evictCell + 0x44)) &&
                    ((*(unsigned*)((char*)evictCell + 0x10) >> 0x15 & 1) == 0)) {
                    evictCell = (TESObjectCELL*)slots[(i64)(int)slot];
                    slots[(i64)(int)slot] = 0;
                    if (evictCell != 0) goto release;
                    break;
                }
                slot = slot - 1;
                --slotPtr;
            } while (lowBound <= slot);
        }
        slotIdx = g_TES_int - 1;
        if (-1 < slotIdx) {
            slots = *(i64**)((char*)self + 0xc8);
            slotPtr = &slots[(i64)slotIdx];
            do {
                evictCell = (TESObjectCELL*)*slotPtr;
                if (evictCell != 0 && (u64)evictCell != *(u64*)((char*)self + 0xc0) &&
                    ((*(unsigned*)((char*)evictCell + 0x10) >> 0x15 & 1) == 0)) {
                    evictCell = (TESObjectCELL*)slots[slotIdx];
                    slots[slotIdx] = 0;
                    if (evictCell != 0) goto release;
                    break;
                }
                --slotPtr;
                slotIdx = slotIdx - 1;
            } while (-1 < slotIdx);
        }
        if (lowBound != 0) {
            i = 0;
            for (;;) {
                evictCell = (TESObjectCELL*)(*(i64**)((char*)self + 0xd0))[i];
                if (evictCell != 0 && (*(u8*)((char*)evictCell + 0x44) < 6 || 7 < *(u8*)((char*)evictCell + 0x44)) &&
                    ((*(unsigned*)((char*)evictCell + 0x10) >> 0x15 & 1) == 0))
                    break;
                unsigned nextI = (int)i + 1;  // src: GUESS (low)
                i = nextI;
                if (lowBound <= nextI) return 0;
            }
            (*(i64**)((char*)self + 0xd0))[i] = 0;
            if (g_pTESDataHandler != 0) {
                Struct_14019ef60_old78* manager = (Struct_14019ef60_old78*)(*(void***)((char*)self + 0x78));  // src: GUESS (medium)
                ((void (*)(void*))((void**)manager->cell)[1])(manager);
            }
        afterPick:
            if (evictCell == 0) return 0;
        release:
            TESDataHandler_UnloadCell_bbc80(g_pTESDataHandler, evictCell);
            if (0 < (int)g_TES_index) {
                slotPtr = *(i64**)((char*)self + 0xd0);
                u64 remaining = g_TES_index;  // src: GUESS (low)
                unsigned liveCount = 0;  // src: GUESS (low)
                do {
                    i64 entry = *slotPtr;  // src: GUESS (low)
                    ++slotPtr;
                    unsigned newLive = liveCount + 1;  // src: GUESS (low)
                    if (entry == 0) newLive = liveCount;
                    --remaining;
                    liveCount = newLive;
                } while (remaining != 0);
                if (liveCount != 0) return 1;
            }
            if (*(u64*)((char*)self + 0x148) != 0) {
                TESWorldSpace_FreeLoadedWorldData(*(void**)((char*)self + 0x148));
                *(u64*)((char*)self + 0x148) = 0;
            }
            return 1;
        }
    }
    return 0;
}

// sub_1401a3c60  name: TES::GetCellForPoint  // src: LE_MAP (?GetCellForPoint@TES@@QAEPAVTESObjectCELL@@VNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: TES::GetCell)
// sub_1401a3c60 -- cached/looked-up cell for world position (x,y): floor(x)>>12, floor(y)>>12; only types 6..7 accepted
TESObjectCELL* TES::GetCellForPoint(float* pos) {
    SKD_FN(1401a3c60);
    TESObjectCELL* cell = this->interiorCell;  // src: GUESS (low)
    if (cell == 0) {
        float x = pos[0];
        float fx = (float)(int)x;
        if (x - fx < 0.0f) fx = fx - 1.0f;
        int cx = (int)fx >> 12;
        float y = pos[1];
        float fy = (float)(int)y;
        if (y - fy < 0.0f) fy = fy - 1.0f;
        int cy = (int)fy >> 12;
        cell = this->GetGridCellCell(cx, cy);  // src: GUESS (low)
        // only cell types 6..7 (cellState byte) are usable here
        if (cell == 0 || cell->cellState < 6 || cell->cellState > 7) cell = 0;
    }
    return cell;  // src: GUESS (low)
}

// sub_1401a53d0  name: TES::GetLandHeight  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401a53d0 -- resolve the worldspace cell under a position and query it (sub_1402b04b0);
// *out is pre-set to -2048.0f (0xc5000000) as the "no result" value.
bool TES::GetLandHeight(float* pos, unsigned* out) {
    SKD_FN(1401a53d0);
    float posX = pos[0];  // src: GUESS (medium)
    int gridX = cellCoord(posX);  // src: GUESS (medium)
    float posY = pos[1];  // src: GUESS (medium)
    int gridY = cellCoord(posY);  // src: GUESS (medium)
    gridX = cellFix(posX, gridX);
    gridY = cellFix(posY, gridY);
    *out = 0xc5000000;
    TESObjectCELL* worldCell = this->GetGridCellCell(gridX >> 12, gridY >> 12);  // src: GUESS (medium)  // GetLoadedCellAtGridCoords result
    if (worldCell != 0) {
        u8 cellState = (u8)worldCell->cellState;  // src: GUESS (low)
        if (2 < cellState && (cellState < 6 || cellState < 8) && (*(u8*)&worldCell->cellFlags & 1) == 0 && *(u64*)&worldCell->worldSpace != 0) {
            bool busy = TESWorldSpace_TestFlagsBit4((void*)worldCell->worldSpace);  // src: GUESS (low)  // retail 0x1401a54b3: rcx = cell+0x128
            if (!busy) {
                TESObjectLAND* landCell = worldCell->GetLand();  // src: GUESS (high)  // TESObjectCELL::GetLand
                return landCell->GetLandHeight(pos, (float*)out);
            }
        }
    }
    return false;
}

// sub_1401a59d0  name: TES::GetLandMaterialType  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401a59d0: l = sub_1401a5860(); if non-null, sub_1402b7260(l) (tail).
unsigned int TES::GetLandMaterialType(void* landParams /* src: GUESS (low) */) {
    SKD_FN(1401a59d0);
    TESLandTexture* landTexture = (TESLandTexture*)this->GetLandTexture((float*)landParams);  // src: GUESS (medium) // GetLandTexture result
    if (landTexture != 0) {
        return landTexture->GetHavokMaterialType();
    }
    return 0;
}

// sub_1401a6130  name: TES::GetWaterHeight  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401a6130 -- ground height under a position for the loaded world: ask the given cell (or
// the attached world / current cell); when the cell cannot answer, probe the 3x3 neighbouring
// cells under the world cell-table lock. Returns the height (-FLT_MAX = none).
float TES::GetWaterHeight(void* pos, char* cell) {
    SKD_FN(1401a6130);
    unsigned ftmp = 0xff7fffff;
    float ret = *(float*)&ftmp;
    float cellHeight;
    if (cell == 0) {
        if (*(u64*)&this->worldSpace == 0) goto probe;
        if (*(u64*)&this->interiorCell != 0) {
            TESObjectCELL_GetWaterHeight((void*)this->interiorCell, pos, &cellHeight);
            return cellHeight;
        }
        cell = (char*)TESWorldSpace_GetCellFromWorldCoord((void*)this->worldSpace, pos);
        if (cell == 0) return this->worldSpace->lodWaterHeight;
    } else {
        if (TESObjectCELL_GetWaterHeight(cell, pos, &cellHeight) != 0) return cellHeight;
        if ((*(u8*)&((TESObjectCELL*)cell)->cellFlags & 1) != 0) return ret;
    }
    ret = TESObjectCELL_GetExteriorWaterHeight(cell);
probe:
    if (*(u64*)&this->worldSpace != 0) {
        int gx, gy;
        if (cell == 0) {
            gx = (int)((TES*)g_tes)->currentGridX;
            gy = (int)((TES*)g_tes)->currentGridY;
        } else {
            TESObjectCELL_GetDataXandY(cell, &gx, &gy);
            gx = gx & 0xffff;
            gy = gy & 0xffff;
        }
        float neighborHeight = 0.0f;
        unsigned firstX = gx - 1;
        int xEnd = (short)gx + 2;
        int xi = (short)firstX;
        if (xi < xEnd) {
            unsigned firstY = gy - 1;
            short ysave = firstY;
            int yEnd = (short)gy + 2;
            do {
                unsigned ys = (short)firstY;
                if ((int)ys < yEnd) {
                    do {
                        Opaque_1401a6130_world* world = (Opaque_1401a6130_world*)(char*)this->worldSpace;
                        unsigned key = (ys & 0xffff) | (xi << 16);
                        TESObjectCELL* found = 0;  // src: GUESS (confidence: medium) (read off the code: found -> TESObjectCELL)
                        {
                            TableLock lk(CellMapLock);
                            unsigned h[4];
                            BSCRC32_CRC_4Bytes(h, key);
                            if (*(u64*)&((TESWorldSpace*)world)->cellMap.entries != 0) {
                                Struct_1401a6130_e* e = &((Struct_1401a6130_e*)(((TESWorldSpace*)world)->cellMap.entries))[(u64)(((unsigned)((TESWorldSpace*)world)->cellMap.capacity - 1) & h[0])];
                                bool end = (u64)e->next == 0;
                                while (!end) {
                                    if (e->cellKey == key) {
                                        found = (TESObjectCELL*)e->cell;
                                        break;
                                    }
                                    e = (Struct_1401a6130_e*)e->next;
                                    end = &e->cellKey == ((TESWorldSpace*)world)->cellMap.sentinel;
                                }
                            }
                        }
                        if (found != 0 &&
                            (((found->formFlags >> 3) & 1) != 0 || h10_tlsFlag5d8 != 0) &&
                            (char*)found != cell && found->GetWaterHeight((const float*)pos, &neighborHeight) != 0)
                            return neighborHeight;
                        ys = (unsigned short)((short)ys + 1);
                    } while ((short)ys < yEnd);
                    firstY = (unsigned short)ysave;
                }
                firstX = (unsigned short)((short)firstX + 1);
                xi = (short)firstX;
            } while (xi < xEnd);
        }
    }
    return ret;
}

// sub_1401a6f80  name: TES::Pick  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401a6f80 -- pick this->+0xc0 cell or the centre-grid slot, then tail-call sub_1402beb40(cell, arg).
void* TES::Pick(void* arg /* src: GUESS (low) */) {
    SKD_FN(1401a6f80);
    TESObjectCELL* cell = this->interiorCell;  // src: GUESS (medium) (interior cell at +0xc0)
    if (!cell) {
        // Fall back to the centre slot of the exterior grid.
        unsigned centre = uGridsToLoad_General >> 1;  // src: GUESS (medium) (grid centre index)
        Struct_14019ef60_old78* slot = (Struct_14019ef60_old78*)GridCellArray_Get(this->gridCells, centre, centre);  // src: GUESS (medium)
        cell = (TESObjectCELL*)slot->cell;
        if (!cell) return 0;
    }
    return TESObjectCELL_Pick(cell, arg);
}

// sub_1401a9df0  name: TES::ResetAllMultiBoundNodes  // src: FO4_PDB (order: between 1401a8650 and 1401aabb0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 265, here 272)
void TES::ResetAllMultiBoundNodes(BSCullingProcess* cullProcess /* src: GUESS (medium) */, char* unusedA3 /* src: GUESS (low) */, bool allowRefWalk /* src: GUESS (low) */) {
    SKD_FN(1401a9df0);
    (void)((char*)this);
    (void)unusedA3;
    cullProcess->portalGraphEntry->ResetRoomAccumList();
    BSPortalGraph* portalGraph = g_pMainShadowSceneNode->portalGraph;  // src: GUESS (medium)
    if (portalGraph) {
        Struct_1401a9df0_node* node = (Struct_1401a9df0_node*)(*(char**)&portalGraph->occlusionShapes.head);  // src: GUESS (medium)
        if (node) {
            do {
                char** slot = (char**)&node->shape;  // src: GUESS (medium)
                node = (Struct_1401a9df0_node*)node->next;
                if (*slot)
                    *(int*)(*slot + 0x40) = 0;
            } while (node);
        }
        BSPortalGraph* portalGraphReload = g_pMainShadowSceneNode->portalGraph;  // src: GUESS (medium)
        for (unsigned index = 0; index < portalGraphReload->rooms.size; ++index) {  // src: GUESS (medium)
            if (!allowRefWalk)
                break;
            Struct_1401a9df0_entry* entry = (Struct_1401a9df0_entry*)((char**)portalGraphReload->rooms.data)[index];  // src: GUESS (medium)
            if (entry) {
                _InterlockedIncrement((volatile long*)((Struct_1401a9df0_entry_2*)entry)->refCount);
                RefGuard_1401a9df0 guard{(char*)entry};  // src: GUESS (medium)
                ((NiAVObject*)entry)->UpdateWorldBound();
                Struct_1401a9df0_accumNode* accumNode = (Struct_1401a9df0_accumNode*)entry->accumNode;  // src: GUESS (medium)
                while (accumNode) {
                    Struct_1401a9df0_owner* owner = accumNode->owner;  // src: GUESS (medium)
                    accumNode = accumNode->next;
                    if (owner)
                        owner->unk40 = 0;
                }
            }
        }
    }
}

// sub_1401aa380  name: TES::ProcessEvent  // src: LE_MAP (?ProcessEvent@TES@@UAE?AW4NotifyControl@BSEvent@@ABUPositionPlayerEvent@@PAV?$BSTEventSource@UPositionPlayerEvent@@@@@Z, matched by vtable slot 0x1 of TES (+0x68))
// sub_1401aa380: state-3 dispatch on *a2; cleanup when 0, otherwise gated update of helper calls.
BSEventNotifyControl TES::ProcessEvent(PositionPlayerEvent* state /* src: GUESS (high) */) {
    SKD_FN(1401aa380);
    if (*((int*)state) == 0) {
        ExteriorCellLoader_CancelAllCellLoads(*(void**)pExteriorCellLoader);  // retail: rcx = [0x1431a57b8] (was no argument: it locked garbage and spun)
        BGSDynamicPersistenceManager_Pause(BGSDynamicPersistenceManager_pInstance);
        return BSEventNotifyControl::kContinue;
    }
    if (*((int*)state) != 3)
        return BSEventNotifyControl::kContinue;
    BGSDynamicPersistenceManager_Resume(BGSDynamicPersistenceManager_pInstance);
    if (!TES_bLoadingMenuOpen)
        return BSEventNotifyControl::kContinue;
    TESObjectCELL* cell = *(TESObjectCELL**)&this->notifying;  // src: GUESS (medium)
    TES* tes = (TES*)(((char*)this) - 0x68);  // src: GUESS (medium) (a1 sits 0x68 into TES)
    TESObjectCELL* origCell = cell;  // src: GUESS (low) (value before the lookup fallback)
    if (!cell) {
        // no cached cell: look it up from the current grid, unless the grid is unset
        if (tes->currentGridX == 0x7fffffff || tes->currentGridY == 0x7fffffff)
            cell = 0;
        else
            cell = ((TESObjectCELL * (*)(TES * self, int x, int y)) TES_GetGridCellCell)(tes, tes->currentGridX, tes->currentGridY);
    }
    SettlePhysicsWorld(cell, origCell, ((Struct_1401aa380_a0*)this)->cellGrid);
    return BSEventNotifyControl::kContinue;
}

// sub_1401b4660  name: TES::~TES  // src: COMMONLIB (vtable slot 0x0: ~TES() override)
// sub_1401b4660: call sub_14019f8d0(self); if (flag & 1) sized-free(self, 0x2c0); return self
TES* TES::DeletingDtor(unsigned int flag) {
    SKD_FN(1401b4660);
    this->Destruct_14019f8d0();
    if (flag & 1)
        operator_delete_sized(this, 0x2c0);
    return this;
}

// sub_1401a6540  name: TES::ShowLoadingMenu  // src: LE_MAP (?ShowLoadingMenu@TES@@SA_N_NPAVBGSLocation@@00@Z, grow rv6 G1)
// sub_1401a6540 -- enter/leave the "loading freeze" (pause world updates while cells stream in).
// freeze != 0: guard re-entry, pause systems, snapshot UI/audio state, set DAT_14219e5f6.
// freeze == 0: resume systems, restore input maps / UI, sleep-pump twice and clear the flag.
u64 TES::ShowLoadingMenu(BGSLocation* arg, unsigned char messageFlags /* src: GUESS (low) */, char flag4) {
    SKD_FN(1401a6540);
    char freeze = (char)this;
    unsigned* tagSlot;  // src: GUESS (medium) thread-local tag slot (h10_tlsAllocTag)
    unsigned savedTag;  // src: GUESS (medium) previous tag value, restored after the call
    if (freeze != 0) {
        if (TES_bLoadingMenuDisabled != 0) return 0;
        if (TES_bLoadingMenuOpen != 0) {
            ((void (*)(int))QueueUIMessage)(0);
            return 0;
        }
        if (g_tes != 0) {
            if ((char)((TES*)g_tes)->runningCellTests != 0) return 0;
            if ((char)((TES*)g_tes)->runningCellTests2 != 0) return 0;
        }
        BGSTerrainManager_bLoadScreen = 1;
        if (g_tes != 0 && *(u64*)&((TES*)g_tes)->sky != 0) Sky_StopPlayingAllWeatherSounds((void*)*(u64*)&((TES*)g_tes)->sky);
        sub_14055a300();
        Rumble_DisableRumble();
        SubtitleManager_KillSubtitles(SubtitleManager_pInstance);
        tagSlot = &h10_tlsAllocTag;
        savedTag = *tagSlot;
        *tagSlot = 0x46;
        UI_CloseAllMenus(UI_pInstance);
        QueueUIMessage(1, arg, messageFlags);
        *tagSlot = savedTag;
        UI_ProcessMessages(UI_pInstance);
        if (flag4 != 0) QueueUIMessage(0, arg, messageFlags);
        TES_SetLoadingFreezeWorker(1);
        TES_bLoadingMenuOpen = 1;
        ImageSpaceManager_SetUnderwaterBaseData(ImageSpaceManager_pInstance, 0);
        AppResourceCaching_Pause();
        return 1;
    }
    if (g_tes != 0) {
        if (*(u64*)&((TES*)g_tes)->worldSpace != 0 && *(u64*)&((TES*)g_tes)->interiorCell == 0 && arg != 0) {
            BGSTerrainManager* streamTarget = (BGSTerrainManager*)TESWorldSpace_GetTerrainManager((void*)*(u64*)&((TES*)g_tes)->worldSpace);  // src: GUESS (low) object resolved from 0x148
            if (sub_140516c20(streamTarget) != 0) BGSTerrainManager_FinishAllLoads(streamTarget);
            unsigned unfreezeEvent = 1;  // src: GUESS (low) event payload passed by pointer
            streamTarget->Update((float*)&((PlayerCharacter*)g_pPlayer)->data.location, &unfreezeEvent);
        }
        if (g_tes != 0 && (char)((TES*)g_tes)->runningCellTests == 0 && (char)((TES*)g_tes)->runningCellTests2 == 0)
            TESObjectCELL_SkipVisibleDistantFadeForLoadedCells();
    }
    BGSTerrainManager_bLoadScreen = 0;
    tagSlot = &h10_tlsAllocTag;
    savedTag = *tagSlot;
    *tagSlot = 0x46;
    UIMessageQueue_AddMessage(g_pUIMessageQueue, (char*)&((InterfaceStrings*)g_pInterfaceStrings)->loadingMenu, 3, 0);
    if (g_tes == 0) goto recheck;
    if ((char)((TES*)g_tes)->runningCellTests == 0) {
        if ((char)((TES*)g_tes)->runningCellTests2 == 0) {
            if (UI_GetMenuOpen_69530(UI_pInstance, (char*)&((InterfaceStrings*)g_pInterfaceStrings)->mainMenu) == 0 &&
                UIMessageQueue_HasMessage(g_pUIMessageQueue, (char*)&((InterfaceStrings*)g_pInterfaceStrings)->mainMenu, 1) == 0) {
                if (UI_GetMenuOpen_69530(UI_pInstance, (char*)&((InterfaceStrings*)g_pInterfaceStrings)->faderMenu) == 0) {
                    if (g_TES_ShowLoadingMenu_flag != 0) g_TES_ShowLoadingMenu_flag = 0;
                } else if (g_TES_ShowLoadingMenu_flag == 0) {
                    ShowFaderMenu(0, 1, fFadeToBlackFadeSeconds_Interface, 0, fMinSecondsForLoadFadeIn_Interface);
                } else {
                    g_TES_ShowLoadingMenu_flag = 0;
                }
                sub_140965950();
                if ((char)((TES*)g_tes)->unk2A0 == 0) {
                    BSWin32SystemUtility* sysUtil = (BSWin32SystemUtility*)BSWin32SystemUtility_func();  // src: GUESS (low) BSWin32SystemUtility instance
                    if (BSSystemUtility_CallVirtualSlot8(sysUtil) == 0) ((Main*)appMain)->resetGame = 1;
                } else if (bPauseWhenConstrained_General != 0) {
                    ((Main*)appMain)->freezeNextFrame = 1;
                }
            }
            HUDMenu_ReinitializeHUD();
            UIMessageQueue_AddMessage(g_pUIMessageQueue, (char*)&((InterfaceStrings*)g_pInterfaceStrings)->messageBoxMenu, 1, 0);
            UIMessageQueue_AddMessage(g_pUIMessageQueue, (char*)&((InterfaceStrings*)g_pInterfaceStrings)->mainMenu, 0xb, 0);
            goto done;
        }
        goto recheck;
    }
    goto apply;
recheck:
    if ((char)((TES*)g_tes)->runningCellTests == 0 && (char)((TES*)g_tes)->runningCellTests2 == 0) goto done;
apply:
    UIMessageQueue_AddMessage(g_pUIMessageQueue, (char*)&((InterfaceStrings*)g_pInterfaceStrings)->faderMenu, 3, 0);
    SendUIMessage_6eb60((char*)&((InterfaceStrings*)g_pInterfaceStrings)->mistMenu, 3, true);
done:
    *tagSlot = savedTag;
    sub_14055a2f0();
    UI_ProcessMessages(UI_pInstance);
    int sleepPasses = 2;  // src: GUESS (high) two sleep-pump iterations
    do {
        Sleep(0x1e);
        --sleepPasses;
    } while (sleepPasses != 0);
    BGSSaveLoadManager_ProcessPendingRequests(pSaveLoadManager);
    TES_SetLoadingFreezeWorker(0);
    TES_bLoadingMenuOpen = 0;
    return 0;
}
