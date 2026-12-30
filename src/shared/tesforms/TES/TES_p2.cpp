// TES: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TES.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TES.cpp.
#include "types/MemoryManager.h"
#include "types/BGSMoviePlayer.h"
#include "types/TESDataHandler.h"
#include "types/ShadowSceneNode.h"
#include "types/IOManager.h"
#include "types/GridCellArray.h"
#include "types/TES.h"
#include "mem_tag_ref20_spin_guards.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include "types/bhkWorld.h"
#include "types/BGSLocation.h"
#include "types/BGSEncounterZone.h"
#include "types/TESWorldSpace.h"
#include <stdint.h>
#include <stddef.h>
#include "types/TESObjectCELL.h"
#include "types/BGSSaveLoadGame.h"
#include "types/LoadedAreaBound.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/MoviePlayer.h"

namespace {
// Struct_1401a28a0_cell: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401a28a0_cell {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_14[0x30];
    unsigned char cellState;  // 44  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_45[0x3];
};
static_assert(sizeof(Struct_1401a28a0_cell) == 0x48, "Struct_1401a28a0_cell layout");
}
struct BGSDynamicPersistenceManager;
struct TESDataHandler;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void _Init_thread_header(int*);
extern "C" void _Init_thread_footer(int*);
extern "C" int atexit(void (*)(void));
extern "C" char DAT_14219e5a0[];
extern "C" int DAT_14219e5b4;
extern "C" void dtor_14173e920(void);
extern "C" void MemoryLevelManager_ctor(void*);  // 140664910
extern "C" void MemoryLevelManager_BeginMemoryFree(void*, void*, int, bool);  // 140664d80
extern "C" void TESWorldSpace_UnloadCachedCells(void*);  // 1401b3290
extern "C" void MemoryLevelManager_FreeReleasedObjects(void*);  // 1406649c0
extern "C" void MemoryLevelManager_EndMemoryFree(void*, void*);  // 140664e00
extern "C" void MemoryManager_CleanCompactingStore(void*, int);  // 140cdd6d0
typedef uint8_t u8;
typedef uint64_t u64;
typedef uint64_t undefined8;
typedef long long longlong;
extern "C" int TES_UpdateCurrentGridCell(char* self, float* pos, u8 doFlag);  // 1401a0630
extern "C" u64 TES_ShowLoadingMenu(char freeze, BGSLocation* arg, u8 arg3, char flag4);  // 1401a6540
struct Actor;
struct BGSMoviePlayer;
struct BSCullingProcess;
struct BSPortalGraph;
struct ProcessLists;
struct ShadowSceneNode;
extern "C" void TESDataHandler_UnloadCell_bbc80(undefined8 param_1, TESObjectCELL* cell, undefined8 param_3, undefined8 param_4);  // 1401bbc80
extern "C" void BGSGrassManager_RemoveCellGrass(char* self, char* src);  // 1402085e0
extern "C" unsigned long long GridCellArray_Get(char* a, char* b, char* c);  // 140227120
extern "C" void TESObjectCELL_AttachModels(char* self, char flag);  // 1402c1f60
extern "C" bool TESObjectCELL_IsReferenceListLocked(char* a);  // 1402c9600
extern "C" long long TESWorldSpace_DetachPortalGraph(char* self);  // 14030fca0
extern "C" long long LoadedAreaBound_Clear(char* self);  // 140400d80
extern "C" void NavMeshObstacleManager_ForceUpdateAllObstacles(char* self);  // 1404ca020
extern "C" void BGSTerrainChunk_AttachWater_On();  // 140516bc0
extern "C" void Main_Swap(char* self);  // 1406565b0
extern "C" void ProcessLists_ProcessInitPackageLocationsQueue_7d7b0(ProcessLists* self);  // 14077d7b0
extern "C" int Actor_PruneInvalidHandles(Actor* self);  // 14077df10
extern "C" unsigned long ProcessLists_ProcessInitPackageLocationsQueue_7e050(ProcessLists* self);  // 14077e050
extern "C" void BSShaderManager_InitDefaultShaderPackages();  // 14099fb20
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" void BSTextureDB_PurgeUnusedTextures(char* a);  // 140fd6590
extern "C" void bhkWorld_IncRefCount(char* a);  // 14104df50
extern "C" void sub_14104e020(char* a);
extern "C" void BSShaderManager_SetInterior(char a1);  // 1414ebf00
extern "C" void EmptyFunction_ecc70();  // 1414ecc70
extern "C" float DAT_141b5be28;
extern "C" char DAT_142077738;
extern "C" unsigned int DAT_142077750;
extern "C" unsigned int DAT_142077768;
extern "C" int DAT_142077c60;
extern "C" unsigned int DAT_142079eb0;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" ProcessLists* DAT_14219e570;
extern "C" char DAT_14219e5f6;
extern "C" char** DAT_1421a0598;
extern "C" char* DAT_1421a05a8;
extern "C" char* DAT_1421a05f8;
extern "C" int DAT_1421a3e50;
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
extern "C" TES* DAT_1432303b8;
extern "C" char* DAT_143230530;
extern "C" IOManager* DAT_14331f570;
extern "C" BGSMoviePlayer* DAT_1433508d0;
extern "C" void* DAT_1431a57b8;
extern "C" BGSDynamicPersistenceManager* DAT_14219e5b8;
extern "C" void ExteriorCellLoader_CancelAllCellLoads(void* obj);  // 1402a2020
extern "C" void BGSDynamicPersistenceManager_Pause(void* obj);  // 1402050e0
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL* cell);  // 1402be360
extern "C" unsigned long long sub_1409a1370(char* a, TESObjectCELL* b);
extern "C" char DAT_141987528[];

// sub_1401a1da0  name: TES::PurgeBufferedCells  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401a1da0 -- lazily construct the function-local static object DAT_14219e5a0 (thread-safe
// guard DAT_14219e5b4, atexit dtor), then run its begin/process/end sequence:
// sub_140664d80(obj, &tok, 0, true), sub_1401b3290(&param), sub_1406649c0(obj),
// sub_140664e00(obj, &tok) and finally tail-call the MemoryManager maintenance
// sub_140cdd6d0(mm, 0).
void TES::PurgeBufferedCells() {
    SKD_FN(1401a1da0);
    if (PlayerCharacter_PositionPlayerExterior_guard > _Init_thread_epoch) {
        _Init_thread_header(&PlayerCharacter_PositionPlayerExterior_guard);
        if (PlayerCharacter_PositionPlayerExterior_guard == -1) {
            MemoryLevelManager_ctor(PlayerCharacter_PositionPlayerExterior_static_data);
            atexit(dtor_14173e920);
            _Init_thread_footer(&PlayerCharacter_PositionPlayerExterior_guard);
        }
    }
    // token is an 8-byte scratch handle shared between begin and end calls
    char token[8];  // src: GUESS (low)
    MemoryLevelManager_BeginMemoryFree(PlayerCharacter_PositionPlayerExterior_static_data, token, 0, true);
    TESWorldSpace_UnloadCachedCells(&((void*)this));
    MemoryLevelManager_FreeReleasedObjects(PlayerCharacter_PositionPlayerExterior_static_data);
    MemoryLevelManager_EndMemoryFree(PlayerCharacter_PositionPlayerExterior_static_data, token);
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_CleanCompactingStore(&MemoryManager_Instance_cbuffer, 0);
}

// sub_1401a28a0  name: TES::LoadInterior  // src: LE_MAP (?LoadInterior@TES@@QAEXPAVTESObjectCELL@@PBVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401a28a0: TES::LoadInterior - transitions interior/exterior cell state and updates grid/sky/lighting
void TES::LoadInterior(TESObjectCELL* newCell__p /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */) {
    TESObjectCELL* newCell = newCell__p;
    SKD_FN(1401a28a0);
    (*ExteriorCellSingleton_pInstance)[0xC701] = 0;
    TESObjectCELL* prevCell = this->interiorCell;
    if ((char*)prevCell == (char*)newCell) {
        TES_UpdateCurrentGridCell((char*)this, pos, 0);
        return;
    }

    bool bFlag = ((pSaveLoadGame->globalFlags >> 1) & 1) != 0;

    if (bPreemptivelyUnloadCells_General) {
        int removedCount = 0;
        int remainCount = 0;
        if (!prevCell) {
            unsigned int count = g_TES_index;
            for (unsigned int i = 0; i < count; ++i) {
                Struct_1401a28a0_cell* cell = (Struct_1401a28a0_cell*)((char**)this->exteriorBuffer)[i];
                if (cell) {
                    u8 st = cell->cellState;
                    if ((st < 6 || st > 7) && ((cell->formFlags >> 21) & 1) == 0) {
                        if (!TESObjectCELL_IsReferenceListLocked((char*)cell)) {
                            TESDataHandler_UnloadCell_bbc80((undefined8)g_pTESDataHandler, (TESObjectCELL*)((char**)this->exteriorBuffer)[i], 0, 0);
                            ++removedCount;
                            ((char**)this->exteriorBuffer)[i] = nullptr;
                        }
                        count = g_TES_index;
                    }
                }
            }
            if ((int)count > 0) {
                char** arr = (char**)this->exteriorBuffer;
                for (unsigned int i = 0; i < count; ++i) {
                    if (arr[i] != nullptr)
                        ++remainCount;
                }
            }
        } else {
            if (g_pTESDataHandler) {
                GridCellArray* gridArray = this->gridCells;
                gridArray->DetachAll();
            }
            unsigned int count = g_TES_index;
            for (unsigned int i = 0; i < count; ++i) {
                Struct_1401a28a0_cell* cell = (Struct_1401a28a0_cell*)((char**)this->exteriorBuffer)[i];
                if (cell) {
                    u8 st = cell->cellState;
                    if ((st < 6 || st > 7) && ((cell->formFlags >> 21) & 1) == 0) {
                        if (!TESObjectCELL_IsReferenceListLocked((char*)cell)) {
                            TESDataHandler_UnloadCell_bbc80((undefined8)g_pTESDataHandler, (TESObjectCELL*)((char**)this->exteriorBuffer)[i], 0, 0);
                            ++removedCount;
                            ((char**)this->exteriorBuffer)[i] = nullptr;
                        }
                        count = g_TES_index;
                    }
                }
            }
            if ((int)count > 0) {
                char** arr = (char**)this->exteriorBuffer;
                for (unsigned int i = 0; i < count; ++i) {
                    if (arr[i] != nullptr)
                        ++remainCount;
                }
            }
        }

        if (!remainCount) {
            TESWorldSpace* worldSpaceToFree = this->worldSpace;
            if (worldSpaceToFree) {
                worldSpaceToFree->FreeLoadedWorldData();
                this->worldSpace = nullptr;
            }
        }
        if (removedCount && *(char*)&this->allowUnusedPurge) {
            BSTextureDB_PurgeUnusedTextures(nullptr);
        }
    }

    if (!bFlag && !TES_bLoadingMenuOpen && !pMoviePlayer->GetPlayingSequence()) {
        if ((*(char*)&this->runningCellTests == 0 && *(char*)&this->runningCellTests2 == 0) || *(char*)&this->runningCellTests2 != 0) {
            Main_Swap(appMain);
        }
    }

    // cell-level data for the incoming cell; cleared before the grid scan
    BGSEncounterZone* cellInfo = newCell->GetOwner_1402be700();  // src: GUESS (low) (returned object of sub_1402be700)
    if (cellInfo) {
        cellInfo->DetermineLevel();
    }

    int radius = g_TES_index_2;
    int y = this->currentGridY - radius;
    if (y <= this->currentGridY + radius) {
        do {
            int centerX = this->currentGridX;
            for (int x = centerX - radius; x <= centerX + radius; ++x) {
                unsigned int gridDim = uGridsToLoad_General;
                TESObjectCELL* found = nullptr;
                int gy = (int)(gridDim >> 1) - this->currentGridY + y;
                int gx = (int)(gridDim >> 1) - centerX + x;
                if (gx < (int)gridDim && gy < (int)gridDim && gx >= 0 && gy >= 0) {
                    found = (TESObjectCELL*)*(char**)GridCellArray_Get((char*)this->gridCells, (char*)(uintptr_t)(unsigned int)gx, (char*)(uintptr_t)(unsigned int)gy);
                }
                if (!found) {
                    TESWorldSpace* ws = this->worldSpace;
                    if (ws) {
                        found = g_pTESDataHandler->GetCellFromCellCoord((int16_t)x, (int16_t)y, ws, 0);
                    }
                }
                if (found) {
                    BGSGrassManager_RemoveCellGrass(BGSGrassManager_pInstance, (char*)found);
                }
                centerX = this->currentGridX;
            }
            ++y;
        } while (y <= this->currentGridY + radius);
    }

    g_pMainShadowSceneNode->SetPortalGraph(nullptr);
    g_pMainShadowSceneNode->ProcessQueuedLights(0);

    bool hadPrevCell = false;
    if (prevCell) {
        hadPrevCell = true;
        prevCell->Detach(true);
        EmptyFunction_ecc70();
    }

    unsigned int bufCount = g_TES_int;
    unsigned int idx = 0;
    if (bufCount) {
        char** arr = (char**)this->interiorBuffer;
        while (arr[idx] != (char*)newCell) {
            if (++idx >= bufCount)
                goto evict_last;
        }
    } else {
    evict_last:
        // evict the oldest buffered cell and shift the buffer down
        char** arr = (char**)this->interiorBuffer;
        char* lastCell = arr[bufCount - 1];
        if (lastCell) {
            unsigned int k = 0;
            if (bufCount) {
                while (lastCell != arr[k]) {
                    if (++k >= bufCount)
                        goto shift_arr;
                }
                TESDataHandler_UnloadCell_bbc80((undefined8)g_pTESDataHandler, (TESObjectCELL*)lastCell, 0, 0);
                ((char**)this->interiorBuffer)[k] = nullptr;
                bufCount = g_TES_int;
            }
        shift_arr:
            while (k < bufCount - 1) {
                char** bufSlot = (char**)this->interiorBuffer;  // src: GUESS (low) (buffer base reloaded each pass)
                bufSlot[k] = bufSlot[k + 1];
                ++k;
                bufCount = g_TES_int;
            }
            ((char**)this->interiorBuffer)[bufCount - 1] = nullptr;
        }
    }

    this->interiorCell = newCell;
    BSShaderManager_SetInterior(1);

    if (newCell) {
        if (this->saveGridX == 0x7FFFFFFF && !hadPrevCell) {
            this->saveGridX = this->currentGridX;
            this->saveGridY = this->currentGridY;
            if (g_pTESDataHandler) {
                bhkWorld* sky = (bhkWorld*)*ExteriorCellSingleton_pInstance;
                if (sky)
                    sub_14104e020((char*)sky);
                unsigned int g = uGridsToLoad_General;
                for (unsigned int m = 0; m < g; ++m) {
                    for (unsigned int n = 0; n < g; ++n) {
                        TESObjectCELL* c = (TESObjectCELL*)*(char**)GridCellArray_Get((char*)this->gridCells, (char*)(uintptr_t)m, (char*)(uintptr_t)n);
                        if (c && (u8)c->cellState == 7) {
                            c->Detach(false);
                        }
                        g = uGridsToLoad_General;
                    }
                }
                sky = (bhkWorld*)*ExteriorCellSingleton_pInstance;
                if (sky)
                    sky->EndDeferredOperation(0);
                BGSTerrainChunk_AttachWater_On();
                if (this->worldSpace)
                    TESWorldSpace_DetachPortalGraph((char*)this->worldSpace);
                void* zeroTmp = nullptr;
                NiAVObject_Update(this->lodLandRoot, &zeroTmp);
            }
        }

        TESWorldSpace* ws = this->worldSpace;
        if (ws) {
            TESObjectCELL* sc = ws->GetSkyCell();
            if (sc && (u8)sc->cellState == 7) {
                sc->Detach(true);
            }
        }

        float fx = pos[0];
        float ix = (float)(int)fx;
        if (fx - ix < 0.0f)
            ix -= kFloat_1_copy10;
        this->currentGridX = (int)ix >> 12;

        float fy = pos[1];
        float iy = (float)(int)fy;
        if (fy - iy < 0.0f)
            iy -= kFloat_1_copy10;
        this->currentGridY = (int)iy >> 12;

        BSShaderManager_InitDefaultShaderPackages();
        newCell->LoadAllTempData();

        if (bPreemptivelyUnloadCells_General && ((int)newCell->references.capacity - (int)newCell->references.free > iLargeIntRefCount_General)) {
            this->PurgeBufferedCells();
        }

        if ((int)newCell->references.capacity != (int)newCell->references.free && (u8)newCell->cellState != 4) {
            BGSLocation* location = newCell->GetLocation();  // src: GUESS (medium) (TESObjectCELL::GetLocation)
            TES_ShowLoadingMenu(1, location, 1, 1);
        }

        newCell->AttachToWorld(this->objRoot);
        bhkWorld* cellWorld = newCell->GetbhkWorld();  // src: GUESS (medium) (TESObjectCELL::GetbhkWorld)
        LoadedAreaBound* loadedBound = this->loadedAreaBound;  // src: GUESS (medium) (field at 2B8)
        if (loadedBound)
            LoadedAreaBound_Clear((char*)loadedBound);
        if (cellWorld)
            bhkWorld_IncRefCount((char*)cellWorld);

        ProcessLists_ProcessInitPackageLocationsQueue_7d7b0(ProcessLists_pInstance);
        TESObjectCELL_AttachModels((char*)newCell, 1);
        this->SetAtmosphere(newCell);

        if (!bFlag) {
            pIOManager->LoadQueuedPriority(2);
            ProcessLists_ProcessInitPackageLocationsQueue_7d7b0(ProcessLists_pInstance);
            Actor_PruneInvalidHandles((Actor*)ProcessLists_pInstance);
            ProcessLists_ProcessInitPackageLocationsQueue_7e050(ProcessLists_pInstance);
            pIOManager->LoadQueuedPriority(2);
        }

        if (cellWorld)
            cellWorld->DecRefCount(0);

        g_tes->ActivateAllSubmergedReferencesIslands();
        if (*(char*)&this->allowUnusedPurge)
            BSTextureDB_PurgeUnusedTextures(nullptr);

        g_pTESDataHandler->CloseAllTES(0);
        NiNode* cellRoot = newCell->Load3D();  // src: GUESS (low) (result of sub_1402bd4b0)
        if (cellRoot->children.size == 0) {
            void* zeroTmp = nullptr;
            NiAVObject_Update(cellRoot, &zeroTmp);
        }

        newCell->AttachLights(1);
        this->AddToInteriorBuffer(newCell);
    }

    if (*(char*)&this->runningCellTests || *(char*)&this->runningCellTests2) {
        TES_ShowLoadingMenu(0, nullptr, 0, 1);
    }
    if (*(char*)&this->allowUnusedPurge) {
        BSTextureDB_PurgeUnusedTextures(nullptr);
    }
    if (((pSaveLoadGame->globalFlags >> 1) & 1) == 0) {
        NavMeshObstacleManager_ForceUpdateAllObstacles(NavMeshObstacleManager_pInstance);
    }
}

// sub_1401a4670  name: TES::CancelMasterFileLoads  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401a4670 -- sub_1402a2020(DAT_1431a57b8); tail-call sub_1402050e0(DAT_14219e5b8).
// static
void TES::CancelMasterFileLoads() {
    SKD_FN(1401a4670);
    ExteriorCellLoader_CancelAllCellLoads(pExteriorCellLoader);
    BGSDynamicPersistenceManager_Pause(BGSDynamicPersistenceManager_pInstance);
}

// sub_1409a0e60  name: TESWorldSpace::SetLoadedCellsFlag  // src: GUESS (confidence: low) (walks the cell grid at +0x78 for state-7 cells, sets bit 0 on child nodes, uses worldspace sky cell)
// sub_1409a0e60: walks the actor-cell table at a1+0x78 (type-7 entries), applies a2's flag to 6 table slots, then tail-calls sub_1409a1370 on the match.
long long TES::SetLoadedCellsFlag(char* flagPtr /* src: GUESS (low) */, char* targetCell /* src: GUESS (low) */) {
    SKD_FN(1409a0e60);
    TESObjectCELL* interiorCell = (g_tes)->interiorCell;  // src: GUESS (medium)
    if (interiorCell)
        return sub_1409a1370(flagPtr, interiorCell);
    unsigned int gridRow = 0;  // src: GUESS (low)
    GridCellArray* actorCellTable = this->gridCells;  // actor-cell table (src: GUESS (low))
    unsigned int rowsDone = 0;  // src: GUESS (low)
    unsigned int gridRows = actorCellTable->length;  // src: GUESS (low)
    if (gridRows) {
        unsigned int gridCols;  // src: GUESS (low)
        do {
            unsigned int gridCol = 0;  // src: GUESS (medium)
            gridCols = gridRows;
            do {
                TESObjectCELL* cell = (TESObjectCELL*)(*(char**)GridCellArray_Get((char*)actorCellTable, (char*)(unsigned long long)gridRow, (char*)(unsigned long long)gridCol));  // src: GUESS (low)
                bool processCell = false;  // src: GUESS (medium)
                if (cell && cell->cellState == 7) {
                    if (!targetCell)
                        processCell = true;
                    else if (targetCell == (char*)cell) {
                        targetCell = 0;
                        processCell = true;
                    }
                }
                if (processCell) {
                    unsigned int* flagSlot = (unsigned int*)str_Empty_8;  // src: GUESS (medium)
                    s64 remaining = 6;  // src: GUESS (medium)
                    do {
                        unsigned int slotIndex = *flagSlot;  // src: GUESS (low)
                        NiNode* node = TESObjectCELL_Get3D(cell);  // src: GUESS (low)
                        if (node && slotIndex < node->children.size) {
                            NiAVObject* child = (NiAVObject*)*(char**)((char*)node->children.data + 8 * (unsigned long long)slotIndex);  // src: GUESS (low)
                            if (child) {
                                unsigned int childFlags = child->flags;  // src: GUESS (low)
                                unsigned int newFlags;  // src: GUESS (low)
                                if (*flagPtr)
                                    newFlags = childFlags | 1;
                                else
                                    newFlags = childFlags & 0xFFFFFFFE;
                                child->flags = newFlags;
                            }
                        }
                        ++flagSlot;
                        --remaining;
                    } while (remaining);
                }
                gridCols = actorCellTable->length;
            } while (++gridCol < gridCols);
            ++gridRow;
            gridRows = gridCols;
            rowsDone = gridRow;
        } while (gridRow < gridCols);
    }
    TESWorldSpace* worldSpaceRef = this->worldSpace;  // src: GUESS (low)
    if (worldSpaceRef) {
        TESObjectCELL* skyCell = worldSpaceRef->GetSkyCell();  // src: GUESS (low)
        if (skyCell && skyCell->cellState == 7)
            return sub_1409a1370(flagPtr, skyCell);  // src: GUESS (low)
    }
    return 1;
}
