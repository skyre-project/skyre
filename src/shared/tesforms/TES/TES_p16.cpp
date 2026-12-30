// TES: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TES.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TES.cpp.
#include "types/Sky.h"
#include "types/BGSSaveLoadGame.h"
#include "types/GridCellArray.h"
#include "types/TESDataHandler.h"
#include "types/MemoryManager.h"
#include "types/TESObjectCELL.h"
#include "types/TES.h"
#include "types/ScrapHeap.h"
#include "mem_tag_ref_field_new_base.h"
#include "types/TESWorldSpace.h"
#include "types/NiAVObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401aa880_cell: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401aa880_cell {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1401aa880_cell) == 0x14, "Struct_1401aa880_cell layout");
}

namespace {
// Struct_1401ab080_renderData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401ab080_renderData {
    unsigned char _pad_0[0x124];
    short unk124;  // 124
};
static_assert(sizeof(Struct_1401ab080_renderData) == 0x126, "Struct_1401ab080_renderData layout");
}

namespace {
// Struct_1401ab080_world: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ab080_world {
    unsigned char _pad_0[0x250];
    unsigned char largeRefData[0x8];  // 250  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESWorldSpace)
};
static_assert(sizeof(Struct_1401ab080_world) == 0x258, "Struct_1401ab080_world layout");
}
struct BGSSaveLoadGame;
struct ProcessLists;
struct TESDataHandler;

namespace {
// Struct_1401aa880_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401aa880_e {
    unsigned int cellKey;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* cell;                        // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401aa880_e) == 0x18, "Struct_1401aa880_e layout");
}

// Opaque_1401a1500_pl: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401a1500_pl;
extern "C" {
ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // known: MemoryManager::GetThreadScrapHeap
void ScrapHeap_SetKeepPages(void*);
void ScrapHeap_ClearKeepPages(void*);
void BSWindModifier_SetWind(float, float);
void sub_14105dac0(float, float);
void BSRagdollContactListenerModifierInterface_ProcessQueue(void*);
void BSRecursiveLock_Lock(void*, int);
void sub_140ebb430(void*, void*);
void sub_140ebb440(void*);
void sub_1402b9b90(void*, void*);
void* TESWorldSpace_GetSkyCell(void*);  // known: TESWorldSpace::GetSkyCell
void BSJobs_JobList_AddJob(void*, void*, void*, int);
void sub_140ebb120(void*, int);
void sub_1402b9d60(void*, void*, void*);
void BSJobs_JobList_Submit(void*, int, int);
void TaskGroupHandle_Wait(void*);
void sub_1402b9d90(void*);
void TESObjectCELL_UpdateManagedNodes(void*, float);
void BGSWaterCollisionManager_Update(float);
void FOCollisionListener_DealObjectDamage(void*);
void sub_1402b79a0();
extern "C" void sub_1402b7ba0(char* a);

extern float DAT_14219e5f0, DAT_143275608;
extern void* DAT_1421a05d8;
extern void* DAT_14219e7d8;
extern void* DAT_14219e7e0;
extern void* DAT_1421a05b8;
extern unsigned DAT_14219f1e8, DAT_14219f1ec;
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
// RAII scope guard (ctor/dtor are engine calls) -> gives the -2 EH frame.
struct ScopeGuard {
    char b[8];
    explicit ScopeGuard(void* o) { sub_140ebb430(b, o); }
    ~ScopeGuard() { sub_140ebb440(b); }
};
static inline void* mmInst() {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
}
extern "C" {
u64* GridCellArray_Get(void*, unsigned, unsigned);
void BSReadWriteLock_LockForRead(void*);
void BSReadWriteLock_UnlockForRead(void*);
unsigned* BSCRC32_CRC_4Bytes(unsigned*, unsigned);
extern char DAT_1431df4d0[];
extern unsigned DAT_142079eb0, DAT_142077768;
}
extern "C" __declspec(thread) char h10_tlsFlag5d8;
// module TLS byte at +0x5d8
struct TableLock {
    void* l;
    explicit TableLock(void* p) {
        BSReadWriteLock_LockForRead(p);
        l = p;
    }
    ~TableLock() { BSReadWriteLock_UnlockForRead(l); }
};
extern "C" {
void bhkWorld_IncRefCount(void*);
void bhkWorld_StopBatchingAdds(void*, u64);
void BGSSaveLoadGame_InitForms(void*, int);
void ProcessLists_ProcessInitPackageLocationsQueue_7d7b0(void*);
void TESObjectCELL_AttachModels(void*, bool);
void* TESObjectCELL_Load3D(void*);
void NiAVObject_Update(void*, void*);
void TESWorldSpace_AttachMultiBoundNodes(void*);
void TESWorldSpace_LoadGridAroundPlayer(void*, int);
extern void** DAT_1421a0598;
extern BGSSaveLoadGame* DAT_143223e18;
extern TES* DAT_1432303b8;
extern TESDataHandler* DAT_14219ded8;
extern ProcessLists* DAT_14219e570;
extern char DAT_14219e5f6;
extern unsigned DAT_142079eb0, DAT_142077768, DAT_142077750;
}

// sub_1401a1500  name: TES::UpdateCellAnimations  // src: LE_MAP (?UpdateCellAnimations@TES@@QAEXM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401a1500 -- TES per-frame tick: advance the global time accumulator, run the active
// cell-world update (player-attached or free), flush the update queues, then release the
// owner-thread lock (count @+4 of the lock pair) with the usual fence + CAS sequence.
void TES::UpdateCellAnimations(float dt /* src: GUESS (high) */) {
    SKD_FN(1401a1500);
    ScrapHeap_SetKeepPages(mmInst());
    TESObjectCELL* world = this->interiorCell;  // src: GUESS (medium) active cell world
    float ax = 0.0f, ay = 0.0f;  // src: GUESS (low) player position offsets
    if (world == 0) {
        Opaque_1401a1500_pl* pl = (Opaque_1401a1500_pl*)this->sky;  // src: GUESS (medium) player ref
        ax = ((Sky*)pl)->windSpeed;
        ay = ((Sky*)pl)->windAngle;
    }
    BSWindModifier_SetWind(ax, ay);
    sub_14105dac0(ax, ay);
    fCellAppTime = fCellAppTime + dt;
    BSRagdollContactListenerModifierInterface_ProcessQueue(BSRagdollContactListenerModifier_pInstance);
    BSRecursiveLock_Lock(&g_TES_lock, 0);
    TESObjectCELL* skyCell;  // src: GUESS (medium) sky cell from worldspace lookup
    if (world != 0) {
        world->UpdateLightingAndProximity(fCellAppTime);
        {
            ScopeGuard g(g_TES_SystemInit_ptr_2);  // src: GUESS (medium) guard for world queue
            sub_1402b9b90(world, g_TES_SystemInit_ptr_2);
        }
        skyCell = world;
        goto common;
    } else {
        skyCell = 0;
        if (this->worldSpace != 0) skyCell = (TESObjectCELL*)TESWorldSpace_GetSkyCell(this->worldSpace);
        {
            ScopeGuard g(g_TES_SystemInit_ptr);  // src: GUESS (medium) guard for free update queue
            BSJobs_JobList_AddJob(g_TES_SystemInit_ptr, (void*)sub_1402b79a0, 0, 0);
            sub_140ebb120(g_TES_SystemInit_ptr, 1);
            if (skyCell) sub_1402b9d60(skyCell, g_TES_SystemInit_ptr, g_TES_SystemInit_ptr_2);
            sub_140ebb120(g_TES_SystemInit_ptr, 2);
            if (skyCell) BSJobs_JobList_AddJob(g_TES_SystemInit_ptr, (void*)sub_1402b7ba0, skyCell, 0);
            this->gridCells->UpdateManagedNodes(fCellAppTime, (Opaque_140227750_target*)g_TES_SystemInit_ptr);
        }
        BSJobs_JobList_Submit(g_TES_SystemInit_ptr, 0, 0);
        TaskGroupHandle_Wait(g_TES_SystemInit_ptr);
        if (skyCell == 0) goto after;
    }
common:
    BSJobs_JobList_Submit(g_TES_SystemInit_ptr_2, 0, 0);
    TaskGroupHandle_Wait(g_TES_SystemInit_ptr_2);
    sub_1402b9d90(skyCell);
    TESObjectCELL_UpdateManagedNodes(skyCell, fCellAppTime);
after:
    BGSWaterCollisionManager_Update(appTimer_2);
    _mm_lfence();
    if (g_TES_lock == GetCurrentThreadId()) {
        if (g_TES_int_2 == 1) {
            g_TES_lock = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&g_TES_int_2, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&g_TES_int_2);
        }
    }
    FOCollisionListener_DealObjectDamage(g_pFOCollisionListener);
    ScrapHeap_ClearKeepPages(mmInst());
}

// sub_1401aa880  name: TES::AllCellsInGridLoaded  // src: LE_MAP (?AllCellsInGridLoaded@TES@@QAE_NPAVTESWorldSpace@@HH@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401aa880 -- check that every grid slot around (cx,cy) is resolvable: a slot's cell comes
// from the slot itself or, when empty, from the world cell table (under the table lock, and only if
// attached or the TLS override is set), and must also be present in the loaded-cell array (+0xd0).
bool TES::AllCellsInGridLoaded(TESWorldSpace* world, int cx, int cy) {
    SKD_FN(1401aa880);
    if (world == 0) return false;
    unsigned half = uGridsToLoad_General >> 1;
    unsigned bx = cx - half;
    unsigned x = 0;
    if (uGridsToLoad_General != 0) {
        unsigned gs = uGridsToLoad_General;
        do {
            unsigned y = 0;
            if (gs != 0) {
                do {
                    u64* slot = GridCellArray_Get(this->gridCells, x, y);
                    if (slot != 0) {
                        char* cell = (char*)*slot;
                        if (cell == 0) {
                            unsigned key = ((int)(short)((short)x + (short)bx) << 16) | (((cy - half) + y) & 0xffff);
                            {
                                TableLock lk(CellMapLock);
                                unsigned h[4];
                                BSCRC32_CRC_4Bytes(h, key);
                                if ((u64)world->cellMap.entries != 0) {
                                    Struct_1401aa880_e* e = &((Struct_1401aa880_e*)world->cellMap.entries)[(u64)((world->cellMap.capacity - 1) & h[0])];
                                    bool end = (u64)e->next == 0;
                                    while (!end) {
                                        if (e->cellKey == key) {
                                            cell = e->cell;
                                            break;
                                        }
                                        e = (Struct_1401aa880_e*)e->next;
                                        end = &e->cellKey == (unsigned*)world->cellMap.sentinel;
                                    }
                                }
                            }
                            if (cell == 0) return false;
                            if (((((Struct_1401aa880_cell*)cell)->formFlags >> 3) & 1) == 0 && h10_tlsFlag5d8 == 0) cell = 0;
                            if (cell == 0) return false;
                        }
                        if (g_TES_index == 0) return false;
                        unsigned i = 0;
                        while (((u64*)this->exteriorBuffer)[i] != (u64)cell) {
                            ++i;
                            if (g_TES_index <= i) return false;
                        }
                    }
                    ++y;
                    gs = uGridsToLoad_General;
                } while (y < uGridsToLoad_General);
            }
            ++x;
        } while (x < gs);
    }
    return true;
}

// sub_1401ab080  name: TES::GridArrayLoad  // src: LE_MAP (?GridArrayLoad@TES@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401ab080 -- (re)attach the cells of the loaded grid: pass 1 walks the grid, re-binds every
// resolvable cell found in the loaded arrays; pass 2 walks it again and refreshes state-6 cells
// (queueing their render data); finally updates the world and releases the "loading" debug bit.
void TES::GridArrayLoad() {
    SKD_FN(1401ab080);
    TagScope tag(0x6a);
    char frozenFlag = TES_bLoadingMenuOpen;  // src: GUESS (medium)
    short gridHalf = (short)(uGridsToLoad_General >> 1);  // src: GUESS (medium)
    short originX = *(short*)&this->currentGridX - gridHalf;  // src: GUESS (medium)
    short originY = *(short*)&this->currentGridY - gridHalf;  // src: GUESS (medium)
    u64 updateArg = frozenFlag;  // src: GUESS (low)
    *(unsigned*)&((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags = *(unsigned*)&((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags | 0x10;
    if (*ExteriorCellSingleton_pInstance != 0) bhkWorld_IncRefCount(*ExteriorCellSingleton_pInstance);  // retail: rcx = *DAT_1421a0598
    short gridCount = (short)uGridsToLoad_General;  // src: GUESS (medium)
    short row = 0;  // src: GUESS (low)
    if (0 < gridCount) {
        do {
            short col = 0;  // src: GUESS (low)
            int cellX = originX + (int)row;  // src: GUESS (medium)
            do {
                unsigned cellY = (int)originY + (int)col;  // src: GUESS (medium)
                this->LoadGridCell((int)row, (int)col, cellX, cellY);
                TESObjectCELL* cell = g_pTESDataHandler->GetCellFromCellCoord(cellX, cellY, (TESWorldSpace*)(this->worldSpace), 0);  // src: GUESS (medium) [retyped cell -> TESObjectCELL: GUESS (confidence: medium), read off the code]
                if (cell != 0) {
                    if ((*(u8*)&cell->cellFlags & 1) == 0) {
                        u64 idx = 0;  // src: GUESS (low)
                        if (g_TES_index != 0) {
                            do {
                                if (((u64*)((TES*)g_tes)->exteriorBuffer)[idx] == (u64)cell) {
                                    this->AddToExteriorBuffer(cell);
                                    break;
                                }
                                idx = (unsigned)idx + 1;
                            } while ((unsigned)idx < g_TES_index);
                        }
                    } else {
                        u64 idx = 0;  // src: GUESS (low)
                        if (g_TES_int != 0) {
                            do {
                                if (((u64*)((TES*)g_tes)->interiorBuffer)[idx] == (u64)cell) {
                                    this->AddToExteriorBuffer(cell);
                                    break;
                                }
                                idx = (unsigned)idx + 1;
                            } while ((unsigned)idx < g_TES_int);
                        }
                    }
                }
                ++col;
            } while (gridCount > col);
            ++row;
        } while (gridCount > row);
    }
    short pass2Col = 0;  // src: GUESS (low)
    if (*ExteriorCellSingleton_pInstance != 0) bhkWorld_StopBatchingAdds(*ExteriorCellSingleton_pInstance, 0);
    ((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags = ((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags & 0xffffffef;
    if ((((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags >> 1 & 1) == 0) BGSSaveLoadGame_InitForms(pSaveLoadGame, 0);
    if (*ExteriorCellSingleton_pInstance != 0) bhkWorld_IncRefCount(*ExteriorCellSingleton_pInstance);  // retail: rcx = *DAT_1421a0598
    ProcessLists_ProcessInitPackageLocationsQueue_7d7b0(ProcessLists_pInstance);
    short pass2Row = 0;  // src: GUESS (low)
    gridCount = (short)uGridsToLoad_General;
    if (0 < gridCount) {
        do {
            do {
                if ((u64)this->worldSpace != 0) {
                    char* cell = (char*)g_pTESDataHandler->GetCellFromCellCoord((int)pass2Row + (int)originX, (int)pass2Col + (int)originY, (TESWorldSpace*)(this->worldSpace), 0);
                    if (cell != 0 && *(char*)&((TESObjectCELL*)cell)->cellState == 6) {
                        TESObjectCELL_AttachModels(cell, frozenFlag == 0);
                        this->AddToExteriorBuffer((TESObjectCELL*)cell);
                        NiAVObject* renderData = (NiAVObject*)TESObjectCELL_Load3D(cell);  // src: GUESS (low)
                        if (((Struct_1401ab080_renderData*)renderData)->unk124 == 0) {
                            updateArg = 0;
                            NiAVObject_Update(renderData, &updateArg);
                        }
                    }
                }
                ++pass2Col;
            } while (pass2Col < gridCount);
            ++pass2Row;
            pass2Col = 0;
        } while (pass2Row < gridCount);
    }
    if (*ExteriorCellSingleton_pInstance != 0) bhkWorld_StopBatchingAdds(*ExteriorCellSingleton_pInstance, 0);
    Struct_1401ab080_world* world = (Struct_1401ab080_world*)this->worldSpace;  // src: GUESS (medium)
    if (world != 0 && (((TESWorldSpace*)world)->flags & 0x40) != 0) {
        TESWorldSpace_AttachMultiBoundNodes(world);  // retail 0x1401ab3b9: rcx = world
        world = (Struct_1401ab080_world*)this->worldSpace;
    }
    if (world != 0) TESWorldSpace_LoadGridAroundPlayer(&world->largeRefData, 0);
}
