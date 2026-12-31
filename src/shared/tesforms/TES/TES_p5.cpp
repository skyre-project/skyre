// TES: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TES.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with TES.cpp.
#include "types/TESWaterSystem.h"
#include "types/BSHandleRefObject.h"
#include "types/ShadowSceneNode.h"
#include "types/BGSSaveLoadGame.h"
#include "types/TESObjectREFR.h"
#include "types/TESObjectLAND.h"
#include "types/TES.h"
#include "mem_tag_ref_field_new_base.h"
#include "types/BSPortalGraph.h"
#include "types/IOManager.h"
#include "types/BGSLocation.h"
#include "types/BGSTerrainManager.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "cell_grid_coord.h"
#include <stdint.h>
#include "types/TESLandTexture.h"
#include "types/GridCellArray.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Sky.h"
#include "types/bhkWorld.h"
#include "types/Struct_TES_exteriorBuffer_el.h"

namespace {
// Struct_1401a30a0_sky: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401a30a0_sky {
    unsigned char _pad_0[0x1BC];
    int mode;  // 1BC  src: GUESS (low) (field of Sky)
};
static_assert(sizeof(Struct_1401a30a0_sky) == 0x1C0, "Struct_1401a30a0_sky layout");
}

struct BGSSaveLoadGame;
struct PlayerCharacter;
struct ProcessLists;
struct TESWaterSystem;

// Opaque_1401a30a0_sky: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401a30a0_sky;
extern "C" void* TESForm_LookupFormByID(void*, int, int);  // 1401b4b50
extern "C" float TESObjectLAND_GetFadeAmount(void*);  // 1402ad340
extern "C" unsigned DAT_142079eb0;
static bool edgeLow(TES* self /* src: GUESS (high) */, int x /* src: GUESS (medium) */, int y /* src: GUESS (medium) */) {
    void* world = self->worldSpace;  // src: GUESS (medium) deadCount-area pointer, read raw
    if (world == 0) return false;
    void* cell = TESForm_LookupFormByID(world, x, y);  // src: GUESS (medium) grid cell at (x, y)
    if (cell == 0) return false;
    TESObjectLAND* w = ((TESObjectLAND * (*)(void*)) TESObjectCELL_GetLand_bcbf0)(cell);  // src: GUESS (high) GetLand result
    if (w == 0) return false;
    return !(TESObjectLAND_GetFadeAmount(w) >= 1.0f);
}
extern "C" {
void BSShaderManager_SetInterior(int);
void BSShaderUtil_InvalidateRenderPasses(void*);
void* TESObjectCELL_GetPortalGraph(void*);
extern "C" void ShadowSceneNode_SetPortalGraph(char* self, char* ctx);  // 141511980
void TESObjectCELL_Detach(void*, int);
void TESObjectCELL_ChangeProcessLevel(void*, bool, int);
void TESDataHandler_UnloadCell_bbc80(void*, void*);
void* TESObjectCELL_GetLand_bcbf0(void*);
char GridCellArray_HasAllCellsLoaded(void*);
void bhkWorld_IncRefCount(void*);
void bhkWorld_StopBatchingAdds(void*, u64);
u64* GridCellArray_Get(void*, unsigned, unsigned);
void GridCellArray_AttachToWorld(void*, void*, unsigned, unsigned);
void TESObjectCELL_AttachModels(void*, int);
void BGSTerrainManager_ShowLOD();
void TESWorldSpace_AttachPortalGraph(void*);
void NiAVObject_Update(void*, void*);
void ShadowSceneNode_RemoveAllLights(void*);
void TES_SetWorldSpace(void*, void*, int);
void TESWaterSystem_ResetWaterDisplacementSimulation(void*);
int TES_UpdateCurrentGridCell(void*, float*, int);
void* TESWorldSpace_GetTerrainManager(void*);
void BSShaderManager_InitDefaultShaderPackages();
void Actor_AddAttachedLightsToScene(void*);
char ModelLoader_IsFileQueuedForCell(void*, void*);
void TES_ShowLoadingMenu(int, void*, int, int);
void* TESWorldSpace_GetSkyCell(void*);
void TESObjectCELL_AttachToWorld(void*, void*);
void ProcessLists_ProcessInitPackageLocationsQueue_7d7b0(void*);
void Actor_PruneInvalidHandles(void*);
void ProcessLists_ProcessInitPackageLocationsQueue_7e050(void*);
void GridCellArray_AttachAllLand3D(void*);
void TESObjectCELL_AttachLights(void*, int);
void sub_14150f340(void*, bool, bool);
char TESWorldSpace_GetNoSky(void*);
void Sky_SetMode(void*, int);
void BSTextureDB_PurgeUnusedTextures(int);
void NavMeshObstacleManager_ForceUpdateAllObstacles(void*);

extern char* DAT_1420d68b0;
extern BGSSaveLoadGame* DAT_143223e18;
extern TES* DAT_1432303b8;
extern TESWaterSystem* DAT_1421a05e8;
extern void** DAT_1421a0598;
extern void* DAT_14219ded8;
extern void* DAT_14219e5e8;
extern PlayerCharacter* DAT_143230778;
extern IOManager* DAT_14331f570;
extern ProcessLists* DAT_14219e570;
extern void* DAT_1421a05a8;
extern unsigned DAT_142079eb0, DAT_1433d3d98;
extern int DAT_142077c60;
extern unsigned DAT_142077750;
extern char DAT_142077738, DAT_14219e5f5, DAT_1433d3d94, DAT_1433d3d8a;
extern float DAT_1420d6960, DAT_1420d6964, DAT_1420d6958, DAT_1420d695c, DAT_1420d6968, DAT_1420d68d0;
}
struct Pair2 {
    int a, b;
};
extern "C" {
void BSTArrayBase_ctor(void*);
void BSTArrayBase_dtor_e0ca0(void*);
void BSScrapArrayAllocator_Deallocate(void*);
}
// temporary cell array: storage header, element pointer table, capacity, element count
struct CellArr {
    u64 a;
    char** data;
    int cap;
    int pad;
    u32 count;
    u32 pad2[3];
    CellArr() {
        a = 0;
        data = 0;
        cap = 0;
        BSTArrayBase_ctor(&count);
    }
    ~CellArr() { BSTArrayBase_dtor_e0ca0(&count); }
};
// drops one reference on a cell; the last release runs the cell's destructor slot
static __forceinline void cellRelease(TESObjectREFR* c) {
    int prevRefs = _InterlockedExchangeAdd((volatile long*)&c->_refCount, -1);  // src: GUESS (medium)
    if (((unsigned)(prevRefs - 1) & 0x3ff) == 0)
        ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)(&static_cast<BSHandleRefObject&>(*c)))->DeleteThis)(&static_cast<BSHandleRefObject&>(*c));  // class: GUESS (confidence: medium) (read, not recorded)
}
namespace {
// Struct_1401a4a30_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401a4a30_cur {
    void* countEntry;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401a4a30_cur) == 0x10, "Struct_1401a4a30_cur layout");
}
struct LNode {
    u64 key;
    short cnt;
};
struct LLink {
    void* item;
    void* next;
};
extern "C" bool TESObjectLAND_GetLandNormal(TESObjectLAND*, float*, unsigned*, void*);  // 1402b1af0
extern "C" unsigned DAT_14331c458, DAT_14331c45c;
extern "C" float DAT_141b5be28;
extern "C" float TESLandTexture_GetHavokFriction(void* obj);  // 1402b7280
extern "C" float TESLandTexture_GetHavokRestitution(void* obj);  // 1402b72b0
extern "C" void* DAT_14219ded8;
extern "C" TESObjectCELL* TESDataHandler_GetCellFromCellCoord(void* a, int x, int y, void* p, char flag);  // 1401bb4e0
extern "C" TESObjectCELL* TESWorldSpace_LoadCell(TESWorldSpace* a, int x, int y);  // 14030d0e0
extern "C" void TESObjectCELL_GetDataXandY(void*, int*, int*);  // 1402bc660
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2
extern "C" unsigned DAT_142077768;
typedef uint64_t undefined8;
typedef long long longlong;

// sub_1401a2360  name: TES::GetLoadedGridBounds  // src: GUESS (confidence: medium) (computes min/max grid extents from currentGrid X/Y ± half buffer, trims edges via LAND water/height )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401a2360 -- compute the loaded-grid bounds (xmin, ymin, xmax, ymax in world units) around
// the TES centre, trimming each side by one cell when that edge cell's water/height factor < 1.
void TES::GetLoadedGridBounds(int* out /* src: GUESS (medium) */) {
    SKD_FN(1401a2360);
    unsigned half = uGridsToLoad_General >> 1;  // src: GUESS (medium) half the grid buffer size
    int xmin = this->currentGridX - half;  // src: GUESS (medium) left grid bound
    int ymin = this->currentGridY - half;  // src: GUESS (medium) bottom grid bound
    int xmax = this->currentGridX + half;  // src: GUESS (medium) right grid bound
    int ymax = this->currentGridY + half;  // src: GUESS (medium) top grid bound
    bool b = edgeLow(this, xmin, this->currentGridY);
    int boundMinX = xmin + 1;  // src: GUESS (low) trimmed left edge
    if (!b) boundMinX = xmin;
    b = edgeLow(this, this->currentGridX, ymin);
    int boundMinY = ymin + 1;  // src: GUESS (low) trimmed bottom edge
    if (!b) boundMinY = ymin;
    b = edgeLow(this, xmax, this->currentGridY);
    int boundMaxX = xmax - 1;  // src: GUESS (low) trimmed right edge
    if (!b) boundMaxX = xmax;
    b = edgeLow(this, this->currentGridX, ymax);
    out[2] = (boundMaxX + 1) * 0x1000;
    out[0] = boundMinX << 12;
    int boundMaxY = ymax - 1;  // src: GUESS (low) trimmed top edge
    if (!b) boundMaxY = ymax;
    out[3] = boundMinY << 12;
    out[1] = (boundMaxY + 1) * 0x1000;
}

// sub_1401a30a0  name: TES::LeaveInterior  // src: LE_MAP (?LeaveInterior@TES@@QAEXPAVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401a30a0 -- TES: teleport/refresh to a new world position. Tears down the attached
// interior (if any), derives the new grid centre from the target position (or the saved
// pending centre), re-runs the grid update, fixes up cell attach states and refreshes the
// cached origin globals and per-cell data.
void TES::LeaveInterior(float* pos) {
    SKD_FN(1401a30a0);
    TES* self = this;
    BSShaderManager_SetInterior(0);
    u64 zeroValue = 0;  // src: GUESS (low)
    *(char*)&((bhkWorld*)(*ExteriorCellSingleton_pInstance))->toggleCollision = 1;
    TESObjectCELL* interiorCell = (TESObjectCELL*)*(char**)&self->interiorCell;  // src: GUESS (medium) (TES+0xC0 interiorCell)
    if (interiorCell != 0) {
        BSShaderUtil_InvalidateRenderPasses(g_pMainShadowSceneNode);
        void* playerChar = *(void**)&((ShadowSceneNode*)g_pMainShadowSceneNode)->portalGraph;  // src: GUESS (medium) (TES+0x228 playerCharacter)
        BSPortalGraph* worldRoot = (BSPortalGraph*)TESObjectCELL_GetPortalGraph(interiorCell);  // src: GUESS (low)
        if (playerChar == worldRoot) ShadowSceneNode_SetPortalGraph(g_pMainShadowSceneNode, 0);
        TESObjectCELL_Detach(interiorCell, 1);
        bool alreadyBuffered = false;  // src: GUESS (medium)
        if (g_TES_int != 0) {
            unsigned bufIdx = 0;  // src: GUESS (medium)
            do {
                if ((*(char***)&self->interiorBuffer)[bufIdx] == (char*)interiorCell) {
                    TESObjectCELL_ChangeProcessLevel(interiorCell, true, 0);
                    alreadyBuffered = true;
                    break;
                }
                ++bufIdx;
            } while (bufIdx < g_TES_int);
        }
        if (!alreadyBuffered) TESDataHandler_UnloadCell_bbc80(g_pTESDataHandler, interiorCell);
        *(u64*)&self->interiorCell = 0;
        if ((*(unsigned*)&((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags >> 1 & 1) == 0) {
            if (*(int*)&self->saveGridX == 0x7fffffff) {
                float posX = pos[0];  // src: GUESS (medium) (pos[0])
                float floorTmp = (float)(int)posX;  // src: GUESS (low)
                if (posX - floorTmp < 0.0f) floorTmp = floorTmp - 1.0f;
                float posY = pos[1];  // src: GUESS (medium) (pos[1])
                unsigned gridX = (unsigned)(int)floorTmp;  // src: GUESS (medium)
                floorTmp = (float)(int)posY;
                if (posY - floorTmp < 0.0f) floorTmp = floorTmp - 1.0f;
                unsigned gridY = (unsigned)(int)floorTmp;  // src: GUESS (medium)
                if ((int)gridX % 0x1000 == 0 && posX < (float)(int)gridX) gridX = gridX - 1;
                if ((int)gridY % 0x1000 == 0 && posY < (float)(int)gridY) gridY = gridY - 1;
                TESObjectCELL* gridCell = self->GetGridCellCell((int)gridX >> 12, (int)gridY >> 12);  // src: GUESS (medium)
                bool inBounds = false;  // src: GUESS (low)
                if (gridCell != 0) {
                    u8 cellState = *(u8*)&gridCell->cellState;  // src: GUESS (medium) (+0x44 state byte)
                    if (2 < cellState && (cellState < 6 || cellState < 8)) {
                        TESObjectLAND* cellLand = gridCell->GetLand();  // src: GUESS (medium) (GetLand)
                        if ((void*)cellLand->GetGeometry((long long)pos) != 0) inBounds = true;
                    }
                }
                if (!inBounds) {
                    *(int*)&self->currentGridX = 0x7fffffff;
                    *(int*)&self->currentGridY = 0x7fffffff;
                    *(int*)&self->currentQueuedX = 0x7fffffff;
                    *(int*)&self->currentQueuedY = 0x7fffffff;
                }
            } else {
                if (GridCellArray_HasAllCellsLoaded(*(void**)&self->gridCells) == 0) {
                    *(int*)&self->currentGridX = 0x7fffffff;
                    *(int*)&self->currentGridY = 0x7fffffff;
                    *(int*)&self->currentQueuedX = 0x7fffffff;
                    *(int*)&self->currentQueuedY = 0x7fffffff;
                } else {
                    *(int*)&self->currentGridX = *(int*)&self->saveGridX;
                    *(int*)&self->currentGridY = *(int*)&self->saveGridY;
                    if (g_pTESDataHandler != 0) {
                        if (*ExteriorCellSingleton_pInstance != 0) bhkWorld_IncRefCount(*ExteriorCellSingleton_pInstance);  // retail: rcx = *DAT_1421a0598
                        unsigned gridXIdx = 0;  // src: GUESS (medium)
                        unsigned gridDim = uGridsToLoad_General;  // src: GUESS (medium) (grid size)
                        if (uGridsToLoad_General != 0) {
                            do {
                                unsigned gridYIdx = 0;  // src: GUESS (medium)
                                if (gridDim != 0) {
                                    do {
                                        u64* cellSlot = GridCellArray_Get(*(void**)&self->gridCells, gridXIdx, gridYIdx);  // src: GUESS (medium)
                                        char* slotCell = (char*)*cellSlot;  // src: GUESS (medium)
                                        if (slotCell != 0 && *(char*)&((TESObjectCELL*)slotCell)->cellState == 4) {
                                            GridCellArray_AttachToWorld(*(void**)&self->gridCells, *(void**)&self->objRoot, gridXIdx, gridYIdx);
                                            TESObjectCELL_AttachModels(slotCell, 0);
                                        }
                                        ++gridYIdx;
                                        gridDim = uGridsToLoad_General;
                                    } while (gridYIdx < uGridsToLoad_General);
                                }
                                ++gridXIdx;
                            } while (gridXIdx < gridDim);
                        }
                        if (*ExteriorCellSingleton_pInstance != 0) bhkWorld_StopBatchingAdds(*ExteriorCellSingleton_pInstance, 0);
                        BGSTerrainManager_ShowLOD();
                        if (*(u64*)&self->worldSpace != 0) TESWorldSpace_AttachPortalGraph(*(void**)&self->worldSpace);  // retail 0x1401a3259: rcx = self+0x148
                        Pair2 origin;  // src: GUESS (medium) (zeroed origin pair)
                        origin.b = 0;
                        origin.a = 0;
                        NiAVObject_Update(*(void**)&self->lodLandRoot, &origin);
                    }
                }
                *(int*)&self->saveGridX = 0x7fffffff;
                *(int*)&self->saveGridY = 0x7fffffff;
            }
        }
        ShadowSceneNode_RemoveAllLights(g_pMainShadowSceneNode);
    }

    unsigned flagsWord = *(unsigned*)&((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags;  // src: GUESS (low)
    if (bPreemptivelyUnloadCells_General != 0 && interiorCell != 0 && iLargeIntRefCount_General < *(int*)&interiorCell->references.capacity - *(int*)&interiorCell->references.free) {
        TESWorldSpace* oldWorld = (TESWorldSpace*)*(void**)&self->worldSpace;  // src: GUESS (low)
        self->PurgeBufferedCells();
        TES_SetWorldSpace(self, oldWorld, 1);
    }
    TESWaterSystem_ResetWaterDisplacementSimulation(TESWaterSystem_pInstance);
    TES_UpdateCurrentGridCell(self, pos, 1);
    if (*(u64*)&self->worldSpace != 0) {
        BGSTerrainManager* worldCellRef = (BGSTerrainManager*)TESWorldSpace_GetTerrainManager(*(void**)&self->worldSpace);  // src: GUESS (low) (retail 0x1401a345f: rcx = self+0x148)
        unsigned evFlag = 1;  // src: GUESS (low)
        worldCellRef->Update(pos, &evFlag);
    }
    BSShaderManager_InitDefaultShaderPackages();
    Actor_AddAttachedLightsToScene(g_pPlayer);
    BGSTerrainManager_ShowLOD();
    TESObjectCELL* cellAtGrid = self->GetGridCellCell(*(int*)&self->currentGridX, *(int*)&self->currentGridY);  // src: GUESS (medium)
    if (ModelLoader_IsFileQueuedForCell(ModelLoader_pInstance, cellAtGrid) != 0) {
        BGSLocation* location = cellAtGrid->GetLocation();  // src: GUESS (medium) (GetLocation)
        TES_ShowLoadingMenu(1, location, 0, 1);  // retail call at 0x1401a34de: r9b = 1 (flag4), ecx = movzx r9b, r8d = 0
    }
    if (*ExteriorCellSingleton_pInstance != 0) bhkWorld_IncRefCount(*ExteriorCellSingleton_pInstance);  // retail: rcx = *DAT_1421a0598
    if (*(u64*)&self->worldSpace != 0) {
        char* skyCell = (char*)TESWorldSpace_GetSkyCell(*(void**)&self->worldSpace);  // src: GUESS (medium) (GetSkyCell)
        if (skyCell != 0 && *(char*)&((TESObjectCELL*)skyCell)->cellState != 7) {
            TESObjectCELL_AttachToWorld(skyCell, *(void**)&self->objRoot);
            TESObjectCELL_AttachModels(skyCell, 0);
        }
    }
    if ((flagsWord >> 1 & 1) == 0) {
        pIOManager->LoadQueuedPriority(4);
        ProcessLists_ProcessInitPackageLocationsQueue_7d7b0(ProcessLists_pInstance);
        Actor_PruneInvalidHandles(ProcessLists_pInstance);
        ProcessLists_ProcessInitPackageLocationsQueue_7e050(ProcessLists_pInstance);
        pIOManager->LoadQueuedPriority(4);
    }
    GridCellArray_AttachAllLand3D(*(void**)&self->gridCells);
    {
        TES* otherTes = g_tes;  // src: GUESS (low)
        unsigned gridXIdx = 0;  // src: GUESS (medium)
        unsigned gridDim = uGridsToLoad_General;  // src: GUESS (medium) (grid size)
        if (uGridsToLoad_General != 0) {
            do {
                unsigned gridYIdx = 0;  // src: GUESS (medium)
                if (gridDim != 0) {
                    do {
                        u64* cellSlot = GridCellArray_Get(*(void**)&otherTes->gridCells, gridXIdx, gridYIdx);  // src: GUESS (medium)
                        TESObjectCELL* slotCell = (TESObjectCELL*)(*cellSlot);  // src: GUESS (medium)
                        if (slotCell != 0) {
                            char* cellLand = (char*)slotCell->GetLand();  // src: GUESS (medium)
                            if (cellLand != 0 && ((TESObjectLAND*)cellLand)->loadedData != 0) {
                                TESObjectLAND* landOther = slotCell->GetLand();  // src: GUESS (low)
                                landOther->InitDistantTextureBlending();
                            }
                        }
                        ++gridYIdx;
                        gridDim = uGridsToLoad_General;
                    } while (gridYIdx < uGridsToLoad_General);
                }
                ++gridXIdx;
            } while (gridXIdx < gridDim);
        }
    }
    self->HideUnneededLandPasses();
    if (*ExteriorCellSingleton_pInstance != 0) bhkWorld_StopBatchingAdds(*ExteriorCellSingleton_pInstance, 0);
    self->ActivateAllSubmergedReferencesIslands();
    {
        unsigned gridXIdx = 0;  // src: GUESS (medium)
        unsigned gridDim = uGridsToLoad_General;  // src: GUESS (medium) (grid size)
        if (uGridsToLoad_General != 0) {
            do {
                unsigned gridYIdx = 0;  // src: GUESS (medium)
                if (gridDim != 0) {
                    do {
                        u64* cellSlot = GridCellArray_Get(*(void**)&self->gridCells, gridXIdx, gridYIdx);  // src: GUESS (medium)
                        char* slotCell = (char*)*cellSlot;  // src: GUESS (medium)
                        if (slotCell != 0 && *(char*)&((TESObjectCELL*)slotCell)->cellState == 7) TESObjectCELL_AttachLights(slotCell, 1);
                        ++gridYIdx;
                        gridDim = uGridsToLoad_General;
                    } while (gridYIdx < uGridsToLoad_General);
                }
                ++gridXIdx;
            } while (gridXIdx < gridDim);
        }
    }
    if (*(u64*)&self->worldSpace != 0) {
        char* skyCell = (char*)TESWorldSpace_GetSkyCell(*(void**)&self->worldSpace);  // src: GUESS (medium) (GetSkyCell)
        if (skyCell != 0 && *(char*)&((TESObjectCELL*)skyCell)->cellState == 7) TESObjectCELL_AttachLights(skyCell, 1);
    }
    sub_14150f340(g_pMainShadowSceneNode, true, true);  // retail 0x1401a3692: r8b = 1, edx = r8b
    Opaque_1401a30a0_sky* sky = (Opaque_1401a30a0_sky*)(*(char**)&self->sky);  // src: GUESS (low) (TES+0x100 sky)
    if (((Struct_1401a30a0_sky*)sky)->mode != 0) {
        char isWet = 0;  // src: GUESS (low)
        int lodMode = 3;  // src: GUESS (low)
        u64 waterPlane = zeroValue;  // src: GUESS (low)
        if (*(u64*)&self->worldSpace != 0) {
            isWet = TESWorldSpace_GetNoSky(*(void**)&self->worldSpace);  // retail 0x1401a36ae: rcx = self+0x148
            waterPlane = *(u64*)&((TESWorldSpace*)(*(char**)&self->worldSpace))->lightingTemplate;
            if (waterPlane != 0) lodMode = 2 - (isWet != 0);
        }
        unsigned playerFlags = *(unsigned*)&((Sky*)(*(char**)&self->sky))->flags;  // src: GUESS (low)
        unsigned newPlayerFlags = playerFlags | 0x80;  // src: GUESS (low)
        if (isWet == 0) newPlayerFlags = playerFlags & 0xffffff7f;
        *(unsigned*)&((Sky*)(*(char**)&self->sky))->flags = newPlayerFlags;
        *(u64*)&((Sky*)(*(char**)&self->sky))->extLightingOverride = waterPlane;
        Sky_SetMode(*(void**)&self->sky, lodMode);
    }
    if (*(char*)&self->runningCellTests != 0 || *(char*)&self->runningCellTests2 != 0) TES_ShowLoadingMenu(0, 0, 0, 1);
    if (*(char*)&self->allowUnusedPurge != 0) BSTextureDB_PurgeUnusedTextures(0);
    *(char*)&((TESWaterSystem*)TESWaterSystem_pInstance)->forceWaterSettings = 1;
    g_TES_int_3 = uGridsToLoad_General;
    TES_bLODFadeInProgress = 0;
    g_TES_flag = 0;
    g_TES_float_5 = g_TES_UpdateCurrentGridCell_float;
    g_TES_float = ((float)*(int*)&self->currentGridX + 0.5f) * 4096.0f;
    g_TES_float_2 = ((float)*(int*)&self->currentGridY + 0.5f) * 4096.0f;
    g_TES_float_3 = g_TES_float;
    g_TES_float_4 = g_TES_float_2;
    BGSTerrainManager* worldRef = 0;  // src: GUESS (low)
    if (*(u64*)&self->worldSpace == 0 || (worldRef = (BGSTerrainManager*)TESWorldSpace_GetTerrainManager(*(void**)&self->worldSpace), *(u64*)&worldRef->rootNode == 0))  // retail 0x1401a37e2: rcx = self+0x148
        g_TES_LeaveInterior_flag = 0;
    else
        g_TES_LeaveInterior_flag = 1;
    if ((*(unsigned*)&((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags >> 1 & 1) == 0) NavMeshObstacleManager_ForceUpdateAllObstacles(NavMeshObstacleManager_pInstance);
}

// sub_1401a3cf0  name: TES::RunReferenceMovement  // src: FO4_PDB (TES::RunReferenceMovement, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// sub_1401a3cf0 -- collect the currently loaded cells (from the attached world, or from the
// exterior grid) into a temporary array and re-apply each cell's data (sub_1402f1e50) while
// holding a reference on it; the array and its per-element references are released at the end.
void TES::RunReferenceMovement() {
    SKD_FN(1401a3cf0);
    CellArr cells;  // src: GUESS (medium)
    if (this->interiorCell == 0)
        this->gridCells->RunReferenceMovement((Struct_1402ba8b0*)&cells);
    else
        this->interiorCell->RunReferenceMovement((char*)&cells);
    u64 idx = 0;  // src: GUESS (high)
    if (cells.count != 0) {
        do {
            TESObjectREFR* cell = (TESObjectREFR*)cells.data[idx];  // src: GUESS (medium) [retyped cell -> TESObjectREFR: GUESS (confidence: medium), read off the code]
            if (cell) _InterlockedIncrement((volatile long*)&cell->_refCount);
            TESWorldSpace* cellData = cell->GetWorldSpace();  // src: GUESS (low)
            cell->MoveRefToNewSpace(0, (long long*)cellData);  // src: GUESS (low)
            if (cell) cellRelease(cell);
            idx = (unsigned)idx + 1;
        } while ((unsigned)idx < cells.count);
    }
    if (cells.data != 0) {
        unsigned released = 0;  // src: GUESS (medium)
        char** slot = cells.data;  // src: GUESS (medium)
        if (cells.count != 0) {
            do {
                char* cell = *slot;  // src: GUESS (low)
                if (cell) cellRelease((TESObjectREFR*)cell);
                ++released;
                ++slot;
            } while (released < cells.count);
        }
        BSScrapArrayAllocator_Deallocate(&cells);
        cells.count = 0;
    }
}

// sub_1401a4a30  name: TES::AddDeadCount  // src: LE_MAP (?AddDeadCount@TES@@QAEXPAVTESActorBase@@F@Z, matched within its source file (tools: small pool), confidence: medium: score 13.0, gap 5.2)
// sub_1401a4a30 -- add `delta` to the refcount-like counter for key `key` in the singly linked
// list at TES+0x150 (head) / +0x158 (tail); append a new {key, count} node when not present.
void TES::AdjustKeyedCounter(unsigned long long key /* src: GUESS (medium) lookup key */, unsigned long long delta /* src: GUESS (medium) counter adjustment */) {
    SKD_FN(1401a4a30);
    AutoMemContext tag(MC_GAME_MISC);
    Struct_1401a4a30_cur* listHead = (Struct_1401a4a30_cur*)&this->deadCount;  // src: GUESS (high) list head slot at +0x150
    for (Struct_1401a4a30_cur* cur = listHead; cur != 0 && cur->countEntry != 0; cur = (Struct_1401a4a30_cur*)cur->next) {  // src: GUESS (medium) walk the list
        LNode* entry = (LNode*)cur->countEntry;  // src: GUESS (medium) node payload
        if (entry->key == key) {
            // existing key: bump its counter and stop
            entry->cnt = entry->cnt + (short)delta;
            return;
        }
    }
    LNode* newEntry = (LNode*)MMAlloc(0x10);  // src: GUESS (medium) new {key, count} node
    newEntry->key = key;
    newEntry->cnt = delta;
    if (listHead->countEntry != 0) {
        // non-empty list: chain the old head behind a link node kept at +0x158
        LLink* link = (LLink*)MMAlloc(0x10);  // src: GUESS (medium) link node
        if (link != 0) {
            link->item = listHead->countEntry;
            link->next = 0;
        }
        link->next = this->deadCount.next;
        *(void**)&this->deadCount.next = link;
    }
    listHead->countEntry = newEntry;
}

// sub_1401a5510  name: TES::GetLandNormal  // src: FO4_PDB (TES::GetLandNormal, obj order: same position between paired neighbours, sim 0.68)
// sub_1401a5510 -- resolve the worldspace cell under a position and query it (sub_1402b1af0);
// out[0..1] preset from the cached default normal globals, out[2] = 1.0f.
bool TES::GetLandNormal(float* pos /* src: GUESS (medium) */, unsigned* out /* src: GUESS (medium) (float bits written) */, void* extra /* src: GUESS (low) */) {
    SKD_FN(1401a5510);
    float posX = pos[0];  // src: GUESS (high)
    int gridX = cellCoord(posX);  // src: GUESS (medium)
    float posY = pos[1];  // src: GUESS (high)
    int gridY = cellCoord(posY);  // src: GUESS (medium)
    gridX = cellFix(posX, gridX);
    gridY = cellFix(posY, gridY);
    out[0] = NiPoint3_ZERO;
    out[1] = g_HighProcessData_ctor_float;
    out[2] = 0x3f800000;
    TESObjectCELL* cell = this->GetGridCellCell(gridX >> 12, gridY >> 12);  // src: GUESS (medium)
    if (cell != 0) {
        u8 cellState = *(u8*)((char*)cell + 0x44);  // src: GUESS (medium) (state byte at +0x44)
        if (2 < cellState && (cellState < 6 || cellState < 8)) {
            TESObjectLAND* land = cell->GetLand();  // TESObjectCELL::GetLand (src: GUESS (low))
            return TESObjectLAND_GetLandNormal(land, pos, out, extra);  // src: GUESS (low)
        }
    }
    return false;
}

// sub_1401a5650  name: TES::GetLandColor  // src: FO4_PDB (TES::GetLandColor, obj order: same position between paired neighbours, sim 0.68)
// sub_1401a5650: resolves cell from world coordinates and invokes sub_1402b09e0 if cell state is active
char TES::GetLandColor(float* pos /* src: GUESS (high) */, void* context /* src: GUESS (low) */) {
    SKD_FN(1401a5650);
    float x = pos[0];  // src: GUESS (medium) (world X from pos[0])
    float fx = (float)(int)x;  // src: GUESS (low) (truncated X, adjusted for negatives)
    if (x - fx < 0.0f)
        fx -= kFloat_1_copy10;
    int ix = fx;  // src: GUESS (medium) (integer world X)

    float y = pos[1];  // src: GUESS (medium) (world Y from pos[1])
    float fy = (float)(int)y;  // src: GUESS (low) (truncated Y, adjusted for negatives)
    if (y - fy < 0.0f)
        fy -= kFloat_1_copy10;
    int iy = fy;  // src: GUESS (medium) (integer world Y)

    if (ix % 4096 == 0 && x < (float)ix)
        --ix;
    if (iy % 4096 == 0 && y < (float)iy)
        --iy;

    // 4096 world units per cell: shift by 12 to get grid coordinates
    TESObjectCELL* cell = this->GetGridCellCell(ix >> 12, iy >> 12);  // src: GUESS (high) (cell at grid coords)
    if (!cell)
        return 0;

    unsigned char state = cell->cellState;  // src: GUESS (medium) (cell state byte)
    if (state < 3 || (state > 5 && state > 7))
        return 0;

    TESObjectLAND* land = cell->GetLand();  // src: GUESS (high) (known name TESObjectCELL::GetLand)
    return land->GetLandColor((const clib::NiPoint3*)pos, (clib::NiColorA*)context);
}

// sub_1401a5a00  name: TES::GetLandFriction  // src: GUESS (confidence: medium) (fetches land texture via GetLandTexture, returns a float from it, defaults to 0.3f when unbound)
// sub_1401a5a00 -- r = sub_1401a5860(); if (r) return tail-call sub_1402b7280(r) (float); else 0.3f.
float TES::GetLandFriction(void* position /* src: GUESS (low) */) {
    SKD_FN(1401a5a00);
    TESLandTexture* landTexture = (TESLandTexture*)this->GetLandTexture((float*)position);  // src: GUESS (medium)
    if (landTexture != nullptr) {
        return TESLandTexture_GetHavokFriction(landTexture);
    }
    // No land texture bound: fall back to the default value.
    return 0.3f;
}

// sub_1401a5a30  name: TES::GetLandTextureFriction  // src: GUESS (confidence: medium) (fetches the cell's land texture, returns a float from it, else default 0.3f; name is a guess)
// sub_1401a5a30 -- r = sub_1401a5860(); if (r) return tail-call sub_1402b72b0(r) (float); else 0.3f.
float TES::GetLandTextureFriction(void* context /* src: GUESS (low) */) {
    SKD_FN(1401a5a30);
    TESLandTexture* landTexture = (TESLandTexture*)this->GetLandTexture((float*)context);  // src: GUESS (medium) (TES::GetLandTexture result)
    if (landTexture != nullptr) {
        return TESLandTexture_GetHavokRestitution(landTexture);
    }
    // Default weight when the cell has no land texture.
    return 0.3f;
}

// sub_1401a6400  name: TES::InitModelsToLoad  // src: LE_MAP (?InitModelsToLoad@TES@@QAEXW4MODEL_COUNT_TYPE@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Grid walk: for each (i,j) cell up to DAT_142079eb0, probe via sub_140227120/sub_1402271d0 and, if empty, dispatch sub_1401bb4e0.
long long TES::InitModelsToLoad(int mode /* src: GUESS (low) */) {
    SKD_FN(1401a6400);
    short gridSize = uGridsToLoad_General;  // src: GUESS (medium)
    short startY = *(short*)&this->currentGridY - (short)((uGridsToLoad_General) >> 1);  // src: GUESS (medium)
    short startX = *(short*)&this->currentGridX - (short)((uGridsToLoad_General) >> 1);  // src: GUESS (medium)
    short startYBase = startY;  // src: GUESS (medium)
    s64 result = 0;  // src: GUESS (low)
    for (short i = 0; i < gridSize; ++i) {
        short j = 0;  // src: GUESS (medium)
        do {
            if (mode) {
                if (mode != 1)
                    goto LABEL_9;
                if (((unsigned long long (*)(char* a, char* b, char* c))GridCellArray_Get)((char*)this->gridCells, (char*)(long long)i, (char*)(long long)j))
                    goto LABEL_12;
            } else if (this->gridCells->GetAttached((int)i, (int)j)) {
                goto LABEL_12;
            }
            startY = startYBase;
        LABEL_9: {
            TESWorldSpace* worldSpaceNow = this->worldSpace;  // src: GUESS (medium)
            if (worldSpaceNow) {
                int cellX = (int)(short)(startX + i);  // src: GUESS (medium)
                int cellY = (int)(short)(startY + j);  // src: GUESS (medium)
                if (!TESWorldSpace_LoadCell(worldSpaceNow, cellX, cellY))
                    TESDataHandler_GetCellFromCellCoord(g_pTESDataHandler, cellX, cellY, this->worldSpace, 1);
            }
        }
        LABEL_12:
            startY = startYBase;
            ++j;
        } while (j < gridSize);
        result = 0;
    }
    return result;
}

// sub_1401a6bf0  name: TES::SortExteriorBuffer  // src: LE_MAP (?SortExteriorBuffer@TES@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// re-sort/rotate a handle array so entries within a grid distance of (+0xb8,+0xbc) are brought forward
void TES::SortExteriorBuffer() {
    SKD_FN(1401a6bf0);
    if (this->currentGridX != this->currentQueuedX || this->currentGridY != this->currentQueuedY) {
        unsigned insertIdx = 0;  // src: GUESS (medium) write cursor for kept entries
        unsigned scanIdx = uGridsToLoad_General * uGridsToLoad_General;  // src: GUESS (medium) entry scan index
        unsigned radius = uGridsToLoad_General >> 1;  // src: GUESS (medium) half-width of the match window
        if (scanIdx < g_TES_index - 1U) {
            do {
                TESObjectCELL* cell = *(TESObjectCELL**)&((Struct_TES_exteriorBuffer_el*)this->exteriorBuffer)[(unsigned long long)scanIdx].unk00;  // src: GUESS (medium) cell at scan index
                if (cell == 0) return;
                int cellX, cellY;  // src: GUESS (medium) grid coords of the cell
                TESObjectCELL_GetDataXandY(cell, &cellX, &cellY);
                int dx = this->currentQueuedX - cellX;  // src: GUESS (medium) offset from queued grid
                int dy = this->currentQueuedY - cellY;  // src: GUESS (medium) offset from queued grid
                unsigned keepIdx = scanIdx;  // src: GUESS (low) next scan index if not moved
                if ((int)-radius <= dx && dx <= (int)radius && (int)-radius <= dy && dy <= (int)radius && insertIdx != 0) {
                    crt_memmove((void*)&((TESObjectCELL**)this->exteriorBuffer)[(unsigned long long)(insertIdx + 1)],
                                (void*)&((TESObjectCELL**)this->exteriorBuffer)[(unsigned long long)insertIdx],
                                (unsigned long long)(scanIdx - insertIdx) << 3);
                    ((TESObjectCELL**)this->exteriorBuffer)[(unsigned long long)insertIdx] = cell;
                    keepIdx = 0;
                    scanIdx = insertIdx + 1;
                }
                insertIdx = keepIdx;
                scanIdx = scanIdx + 1;
            } while (scanIdx < g_TES_index - 1U);
        }
    }
}

// sub_1401a6dd0  name: TES::RemoveCellFromExteriorBuffer  // src: FO4_PDB (?RemoveCellFromExteriorBuffer@TES@@QEAAXPEAVTESObjectCELL@@_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 2.4 above the next one)
// Reconstructs sub_1401a6dd0 (removes entry a2 from slot table at +0xD0, optionally releasing via sub_1401bbc80).
void TES::RemoveCellFromExteriorBuffer(TESObjectCELL* entry /* src: GUESS (medium) */, bool release /* src: GUESS (medium) */) {
    SKD_FN(1401a6dd0);
    unsigned int slotCount = (g_TES_index);  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (medium)
    if (slotCount) {
        TESObjectCELL** slots = this->exteriorBuffer;  // src: GUESS (medium)
        while (entry != slots[i]) {
            if (++i >= slotCount)
                return;
        }
        this->gridCells->RemoveItemFromAllCells(entry);
        if (release)
            ((void (*)(undefined8 param_1, TESObjectCELL* param_2, undefined8 param_3, undefined8 param_4))TESDataHandler_UnloadCell_bbc80)(((undefined8)g_pTESDataHandler), entry, 0, 0);
        this->exteriorBuffer[i] = nullptr;
        unsigned int curCount = (g_TES_index);  // src: GUESS (medium)
        // Shift the remaining entries down over the removed slot.
        while (i < curCount - 1) {
            TESObjectCELL** table = this->exteriorBuffer;
            unsigned int nextIdx = i + 1;  // src: GUESS (medium)
            table[i] = table[nextIdx];
            i = nextIdx;
            curCount = (g_TES_index);
        }
        this->exteriorBuffer[curCount - 1] = nullptr;
    }
}
