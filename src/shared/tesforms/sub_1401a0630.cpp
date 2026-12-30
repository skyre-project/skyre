// name: TES::UpdateCurrentGridCell  // src: LE_MAP (?UpdateCurrentGridCell@TES@@QAEHPBVNiPoint3@@_N@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_1401a0630 -- TES per-frame grid-cell update ("set current grid centre"): given an optional
// world position, decides whether the player moved to a new cell, recentres the loaded-cell grid,
// shifts/loads/unloads border cells and refreshes the cached world-space origin globals.
#include "types/GridArray.h"
#include "types/IOManager.h"
#include "types/TESObjectCELL.h"
#include "types/BGSTerrainManager.h"
#include "types/bhkWorld.h"
#include "types/TES.h"
#include "lock_free_queue_pop_push.h"
#include "types/TESWorldSpace.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401a0630_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a0630_o {
    unsigned char _pad_0[0xA0];
    float worldPosition;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_1401a0630_o) == 0xA4, "Struct_1401a0630_o layout");
}
struct BGSDynamicPersistenceManager;
struct BGSSaveLoadGame;
struct PlayerCharacter;
struct SceneGraph;
struct TESDataHandler;
struct TESWaterSystem;

// Opaque_1401a0630_w: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401a0630_w;

namespace {
// Struct_1401a0630_g: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a0630_g {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1401a0630_g) == 0x8, "Struct_1401a0630_g layout");
}

extern "C" {
void LoadedAreaBound_Clear(void*);
void LoadedAreaBound_Update(void*, void*, void*);
int ExteriorCellLoader_QueuedCellCount(void*);
void TES_ProcessGridEntries(void*);
int sub_1402a2030(void*);
void sub_1402a2210(void*);
int TES_FreeInteriorBuffer(void*, int);
void BSTextureDB_PurgeUnusedTextures(int);
void* TESDataHandler_GetFormOfTypeAtIndex(void*, int, int);
void TES_SetWorldSpace(void*, void*, int);
void bhkWorld_StopBatchingAdds(void*, u64);
void bhkWorld_EndDeferredOperation(void*, u64);
void sub_14104e020(void*);
void bhkWorld_IncRefCount(void*);
void BGSDynamicPersistenceManager_Pause(void*);
void BGSDynamicPersistenceManager_Resume(void*);
void BGSGrassManager_RemoveCellGrass(void*, void*);
void AddCellGrassTask_CreateGrassLoadTaskForCell(void*);
void BGSGrassManager_AddCellGrass(void*, void*, void*);
void* TESWorldSpace_GetTerrainManager(void*);
char GetGlobal_5dc60(void*);
void TESObjectCELL_GetDataXandY(void*, int*, int*);
void TESDataHandler_UnloadCell_bbc80(void*, void*);
void ExteriorCellLoader_QueueCellLoad(void*, void*, int, int, int);
void TES_UnloadDistantGridCells(void*, int);
void* TESWorldSpace_GetLocation(void*);
void* TESWorldSpace_GetLocationForWorldCoord(void*, float*);
void TES_ShowLoadingMenu(int, void*, int, bool);
void IOManager_Pause(void*);
void IOManager_Resume(void*);
int WorldToCellCoord(float);
void* TESWorldSpace_GetSkyCell(void*);
void TESObjectCELL_AttachModels(void*, int);

extern char DAT_14219e5f5, DAT_1433d3d94, DAT_14219e5f6, DAT_14207b798, DAT_142077738, DAT_1420cf61c;
extern BGSSaveLoadGame* DAT_143223e18;
extern TES* DAT_1432303b8;
extern PlayerCharacter* DAT_143230778;
extern SceneGraph* DAT_143230740;
extern TESDataHandler* DAT_14219ded8;
extern void* DAT_1431a57b8;
extern BGSDynamicPersistenceManager* DAT_14219e5b8;
extern void* DAT_1421a05f8;
extern void** DAT_1421a0598;
extern TESWaterSystem* DAT_1421a05e8;
extern IOManager* DAT_14331f570;
extern int DAT_1421a3e50;
extern unsigned DAT_142079eb0, DAT_142077768, DAT_1433d3d98;
extern float DAT_14331c658[2];
extern float DAT_1420d6960, DAT_1420d6964, DAT_1420d6958, DAT_1420d695c, DAT_1420d6968, DAT_1420d68d0;
}

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(thread) char h10_tlsFlag5d8;  // module TLS byte at +0x5d8

#define F(T, off) FLD<T>(self, off)

static __forceinline int iabs_(int v) {
    int s = v >> 31;
    return (v ^ s) - s;
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_1401a0630(TES* self, float* pos /* src: GUESS (medium) */, u8 doFlag /* src: GUESS (low) */) {
    if (TES_bLODFadeInProgress != 0 && g_TES_flag == 0 && F(u64, 0xc0) == 0) {
        TES_bLODFadeInProgress = 0;
        self->HideUnneededLandPasses();
    }
    if ((FLD<unsigned>(pSaveLoadGame, 0x340) >> 1 & 1) != 0)
        LoadedAreaBound_Clear(F(void*, 0x2b8));
    TESObjectCELL* cell = (TESObjectCELL*)F(u64, 0xc0);  // src: GUESS (medium)
    if (F(u64, 0xc0) == 0) {
        cell = 0;
        if (F(int, 0xb0) != 0x7fffffff && F(int, 0xb4) != 0x7fffffff)
            cell = self->GetGridCellCell(F(int, 0xb0), F(int, 0xb4));
    }
    LoadedAreaBound_Update(F(void*, 0x2b8), cell, F(void*, 0x78));
    if (g_pTESDataHandler == 0) return 0;

    if (F(int, 0xb0) != 0x7fffffff && F(int, 0xb4) != 0x7fffffff) {
        Opaque_1401a0630_w* w = (Opaque_1401a0630_w*)(F(char*, 0x148));  // src: GUESS (medium)
        if (w != 0 && (FLD<u8>(w, 0xa0) & 0x40) != 0) return 1;
        float fx = (float)(int)pos[0];  // src: GUESS (medium)
        if (pos[0] - fx < 0.0f) fx = fx - 1.0f;
        float fy = (float)(int)pos[1];  // src: GUESS (medium)
        if (pos[1] - fy < 0.0f) fy = fy - 1.0f;
        float ext = 4096.0f;  // src: GUESS (medium)
        unsigned dx = ((int)fx + F(int, 0xb0) * -0x1000) - 0x800;  // src: GUESS (medium)
        if (uGridsToLoad_General == 3) ext = 3072.0f;
        unsigned dy = ((int)fy + F(int, 0xb4) * -0x1000) - 0x800;  // src: GUESS (medium)
        float rx = ext - (float)iabs_(dx);  // src: GUESS (medium)
        F(float, 0x140) = rx;
        float ry = ext - (float)iabs_(dy);  // src: GUESS (medium)
        F(float, 0x144) = ry;
        unsigned dbg = FLD<unsigned>(pSaveLoadGame, 0x340) >> 1;  // src: GUESS (medium)
        int cx = (int)fx >> 0xc;  // src: GUESS (medium)
        int cy = (int)fy >> 0xc;  // src: GUESS (medium)
        if (rx <= 0.0f || ry <= 0.0f || (dbg & 1) != 0) {
            if (TES_bLoadingMenuOpen != 0 || ExteriorCellLoader_QueuedCellCount(pExteriorCellLoader) == 0 ||
                ((FLD<unsigned>(pSaveLoadGame, 0x340) >> 1 & 1) != 0) ||
                F(float, 0x140) <= ext * -0.2f || F(float, 0x144) <= ext * -0.2f) {
                BSTaskThread_sDoUpdateSleep = 0;
                unsigned oldX = F(unsigned, 0xb0);  // src: GUESS (medium)
                int oldY = F(int, 0xb4);  // src: GUESS (medium)
                bool both = (FLD<unsigned>(pSaveLoadGame, 0x340) & 0x22) == 0x22;  // src: GUESS (medium)
                if (both) cy = oldY;
                F(int, 0xb4) = cy;
                F(int, 0xbc) = cy;
                unsigned newX = oldX;  // src: GUESS (medium)
                if (!both) newX = cx;
                F(unsigned, 0xb0) = newX;
                F(unsigned, 0xb8) = newX;
                unsigned gs = uGridsToLoad_General;  // src: GUESS (medium)
                unsigned shX = newX - oldX;  // src: GUESS (medium)
                unsigned shY = cy - oldY;  // src: GUESS (medium)
                FLD<int>(TESWaterSystem_pInstance, 0x18) = (int)(FLD<int>(TESWaterSystem_pInstance, 0x18) + shX) % (int)uGridsToLoad_General;
                FLD<int>(TESWaterSystem_pInstance, 0x1c) = (int)(FLD<int>(TESWaterSystem_pInstance, 0x1c) + shY) % (int)gs;
                bool eqX = g_TES_float_3 == NiPoint2_ZERO[0];  // src: GUESS (medium)
                g_TES_float = g_TES_float_3;
                g_TES_float_2 = g_TES_float_4;
                g_TES_float_3 = ((float)F(int, 0xb0) + 0.5f) * 4096.0f;
                float newYf = ((float)F(int, 0xb4) + 0.5f) * 4096.0f;  // src: GUESS (medium)
                int sx = (int)shX >> 31;  // src: GUESS (medium)
                int sy = (int)shY >> 31;  // src: GUESS (medium)
                if ((eqX && g_TES_float_4 == NiPoint2_ZERO[1]) || 1 < (int)((shX ^ sx) - sx) ||
                    1 < (int)((shY ^ sy) - sy)) {
                    g_TES_float = g_TES_float_3;
                    g_TES_float_2 = newYf;
                }
                g_TES_float_5 = g_TES_UpdateCurrentGridCell_float;
                TES_bLODFadeInProgress = 1;
                g_TES_flag = 1;
                g_TES_float_4 = newYf;
                self->HideUnneededLandPasses();
                TES_ProcessGridEntries(pExteriorCellLoader);
                if (sub_1402a2030(pExteriorCellLoader) != 0) sub_1402a2210(pExteriorCellLoader);

                if (F(u64, 0xc0) == 0 || (dbg & 1) != 0) {
                    if (bPreemptivelyUnloadCells_General != 0 && TES_FreeInteriorBuffer(self, 1) != 0 && F(char, 0x13c) != 0)
                        BSTextureDB_PurgeUnusedTextures(0);
                    if (F(u64, 0x148) == 0) {
                        TESWorldSpace* nw = (TESWorldSpace*)TESDataHandler_GetFormOfTypeAtIndex(g_pTESDataHandler, 0x47, 0);  // src: GUESS (medium)
                        TES_SetWorldSpace(self, nw, 1);
                    }
                    bool bigMove = false;  // src: GUESS (medium)
                    int ax = (shX ^ sx) - sx;  // src: GUESS (medium)
                    if (1 < ax || 1 < (int)((shY ^ sy) - sy)) bigMove = true;
                    if (*ExteriorCellSingleton_pInstance != 0) {
                        if (bigMove || doFlag == 0) {
                            bhkWorld_StopBatchingAdds(*ExteriorCellSingleton_pInstance, 0);
                            bhkWorld_EndDeferredOperation(*ExteriorCellSingleton_pInstance, 0);
                        }
                        sub_14104e020(*ExteriorCellSingleton_pInstance);
                    }
                    {
                        Struct_1401a0630_g* g = (Struct_1401a0630_g*)(F(void**, 0x78));  // src: GUESS (medium)
                        ((GridArray*)g)->SetCenter(newX, cy);
                    }
                    bhkWorld* lv = (bhkWorld*)(*ExteriorCellSingleton_pInstance);  // src: GUESS (medium)
                    if (lv != 0) {
                        if (bigMove)
                            bhkWorld_EndDeferredOperation(lv, 0);
                        else
                            bhkWorld_EndDeferredOperation(lv, doFlag);
                    }
                    u8 lockedFlag = 0;  // src: GUESS (medium)
                    char okc = self->AllCellsInGridLoaded((TESWorldSpace*)F(void*, 0x148), F(int, 0xb0), F(int, 0xb4));  // src: GUESS (medium)
                    if (okc == 0) {
                        lockedFlag = 1;
                        BGSDynamicPersistenceManager_Pause(BGSDynamicPersistenceManager_pInstance);
                    }
                    if (1 < ax || 1 < (int)((shY ^ sy) - sy)) self->InitModelsToLoad(0);
                    if (*ExteriorCellSingleton_pInstance != 0) bhkWorld_IncRefCount(*ExteriorCellSingleton_pInstance);  // retail 0x1401a0e96: rcx = *DAT_1421a0598
                    self->GridArrayLoad();
                    if (*ExteriorCellSingleton_pInstance != 0) {
                        u64 arg = 0;  // src: GUESS (medium)
                        if (!bigMove) arg = doFlag;
                        bhkWorld_StopBatchingAdds(*ExteriorCellSingleton_pInstance, arg);
                        int rad = g_TES_index_2;  // src: GUESS (medium)
                        if (*ExteriorCellSingleton_pInstance != 0) {
                            int by = F(int, 0xb4);  // src: GUESS (medium)
                            int oy = by - (int)shY;  // src: GUESS (medium)
                            int ox = F(int, 0xb0) - (int)shX;  // src: GUESS (medium)
                            int y = oy - g_TES_index_2;  // src: GUESS (medium)
                            int yEnd = g_TES_index_2 + oy;  // src: GUESS (medium)
                            if (y <= yEnd) {
                                int xEnd = g_TES_index_2 + ox;  // src: GUESS (medium)
                                int xStart = ox - g_TES_index_2;  // src: GUESS (medium)
                                int x = xStart;  // src: GUESS (medium)
                                do {
                                    for (; x <= xEnd; ++x) {
                                        unsigned ddy = y - F(int, 0xb4);  // src: GUESS (medium)
                                        int rowStep = (int)ddy >> 31;  // src: GUESS (medium)
                                        unsigned ddx;  // src: GUESS (medium)
                                        if (rad < (int)((ddy ^ rowStep) - rowStep) ||
                                            (ddx = x - F(int, 0xb0), rad < iabs_(ddx))) {
                                            TESObjectCELL* c = self->GetGridCellCell(x, y);  // src: GUESS (medium)
                                            if (c != 0) BGSGrassManager_RemoveCellGrass(BGSGrassManager_pInstance, c);
                                        }
                                    }
                                    ++y;
                                    x = xStart;
                                } while (y <= yEnd);
                                by = F(int, 0xb4);
                            }
                            int rowBandY = by - rad;  // src: GUESS (medium)
                            if (rowBandY <= by + rad) {
                                unsigned dd = rowBandY - oy;  // src: GUESS (medium)
                                do {
                                    int rowBandX = F(int, 0xb0) - rad;  // src: GUESS (medium)
                                    if (rowBandX <= F(int, 0xb0) + rad) {
                                        unsigned ee = rowBandX - ox;  // src: GUESS (medium)
                                        do {
                                            if (rad < iabs_(dd) || rad < iabs_(ee)) {
                                                void* c = self->GetGridCellCell(rowBandX, rowBandY);  // src: GUESS (medium)
                                                if (c != 0) {
                                                    if (FLD<char>(BGSGrassManager_pInstance, 1) == 0) {
                                                        AddCellGrassTask_CreateGrassLoadTaskForCell(c);
                                                    } else {
                                                        unsigned tmpf = 0;  // src: GUESS (low)
                                                        BGSGrassManager_AddCellGrass(BGSGrassManager_pInstance, c, &tmpf);
                                                    }
                                                }
                                            }
                                            ++rowBandX;
                                            ++ee;
                                        } while (rowBandX <= F(int, 0xb0) + rad);
                                    }
                                    ++rowBandY;
                                    ++dd;
                                } while (rowBandY <= F(int, 0xb4) + rad);
                            }
                        }
                    }
                    if (lockedFlag != 0) BGSDynamicPersistenceManager_Resume(BGSDynamicPersistenceManager_pInstance);
                }
                if (F(char, 0x13c) != 0) BSTextureDB_PurgeUnusedTextures(0);
                if (F(u64, 0xc0) == 0 && F(u64, 0x148) != 0 && (dbg & 1) == 0) {
                    unsigned ev = 2;  // src: GUESS (medium)
                    Struct_1401a0630_o* o = (Struct_1401a0630_o*)FLD<char*>(Main_spWorldRoot, 0x128);  // src: GUESS (medium)
                    BGSTerrainManager* r = (BGSTerrainManager*)TESWorldSpace_GetTerrainManager(F(void*, 0x148));  // retail 0x1401a108e: rcx = self+0x148
                    r->Update(&o->worldPosition, &ev);
                }
                BSTaskThread_sDoUpdateSleep = 1;
                return 1;
            }
        } else if (bBackgroundCellLoads_BackgroundLoad != 0 && F(u64, 0xc0) == 0) {
            int tx = cx;  // src: GUESS (medium)
            int ty = cy;  // src: GUESS (low)
            int curX = tx;  // src: GUESS (low)
            if ((int)F(unsigned, 0xb8) == tx && F(int, 0xbc) == cy) {
                if (GetGlobal_5dc60(g_pPlayer) != 0) {
                    unsigned cnt = g_TES_index;  // src: GUESS (medium)
                    unsigned i = 0;  // src: GUESS (medium)
                    if (cnt != 0) {
                        do {
                            TES* tes2 = g_tes;  // src: GUESS (medium)
                            u64* tab = F(u64*, 0xd0);  // src: GUESS (medium)
                            TESObjectCELL* ent = (TESObjectCELL*)tab[i];  // src: GUESS (medium)
                            if (ent != 0) {
                                if (FLD<u64>(tes2, 0xc0) == 0) {
                                    u64 owner = 0;  // src: GUESS (medium)
                                    if ((FLD<u8>(ent, 0x40) & 1) == 0) owner = FLD<u64>(ent, 0x128);
                                    if (FLD<u64>(tes2, 0x148) == owner) {
                                        int gx, gy;  // src: GUESS (medium)
                                        TESObjectCELL_GetDataXandY(ent, &gx, &gy);
                                        unsigned half = uGridsToLoad_General >> 1;  // src: GUESS (medium)
                                        int lo = FLD<int>(tes2, 0xb0) - half;  // src: GUESS (medium)
                                        int lowBand = FLD<int>(tes2, 0xb4) - half;  // src: GUESS (medium)
                                        cnt = g_TES_index;
                                        if (gx < lo || (int)(lo + uGridsToLoad_General) <= gx || gy < lowBand ||
                                            (int)(uGridsToLoad_General + lowBand) <= gy) {
                                            lo = FLD<int>(tes2, 0xb8) - half;
                                            lowBand = FLD<int>(tes2, 0xbc) - half;
                                            if (gx < lo || (int)(lo + uGridsToLoad_General) <= gx || gy < lowBand ||
                                                (int)(uGridsToLoad_General + lowBand) <= gy)
                                                goto evict;
                                        }
                                    } else
                                        goto evict;
                                } else if ((u64)ent != FLD<u64>(tes2, 0xc0)) {
                                evict:
                                    if (i < cnt - 1) {
                                        unsigned k = i;  // src: GUESS (medium)
                                        do {
                                            unsigned nk = k + 1;  // src: GUESS (medium)
                                            F(u64*, 0xd0)
                                            [k] = F(u64*, 0xd0)[nk];
                                            k = nk;
                                        } while (k < g_TES_index - 1);
                                        cnt = g_TES_index;
                                    }
                                    F(u64*, 0xd0)
                                    [cnt - 1] = 0;
                                    TESDataHandler_UnloadCell_bbc80(g_pTESDataHandler, ent);
                                    cnt = g_TES_index;
                                    i = g_TES_index;
                                }
                            }
                            ++i;
                        } while (i < cnt);
                    }
                }
            } else {
                if (bPreemptivelyUnloadCells_General != 0 && TES_FreeInteriorBuffer(self, 1) != 0 && F(char, 0x13c) != 0)
                    BSTextureDB_PurgeUnusedTextures(0);
                short oldBX = F(short, 0xb8);  // src: GUESS (medium)
                short dX = (short)tx - oldBX;  // src: GUESS (medium)
                short half = (short)(uGridsToLoad_General >> 1);  // src: GUESS (medium)
                short bx = oldBX;  // src: GUESS (medium)
                if (dX != 0) {
                    short j = -half;  // src: GUESS (medium)
                    bx = oldBX + (half + 1) * dX;
                    if (j <= half) {
                        do {
                            ExteriorCellLoader_QueueCellLoad(pExteriorCellLoader, F(void*, 0x148), bx, j + F(short, 0xbc), 0);
                            ++j;
                        } while (j <= half);
                    }
                }
                short oldBY = F(short, 0xbc);  // src: GUESS (medium)
                short dY = (short)cy - oldBY;  // src: GUESS (medium)
                short by = oldBY;  // src: GUESS (medium)
                if (dY != 0) {
                    short j = -half;  // src: GUESS (medium)
                    by = oldBY + (half + 1) * dY;
                    if (j <= half) {
                        do {
                            ExteriorCellLoader_QueueCellLoad(pExteriorCellLoader, F(void*, 0x148), F(short, 0xb8) + j, by, 0);
                            ++j;
                        } while (j <= half);
                    }
                }
                if (dX != 0 && dY != 0)
                    ExteriorCellLoader_QueueCellLoad(pExteriorCellLoader, F(void*, 0x148), bx, by, 0);
            }
            F(int, 0xb8) = tx;
            F(int, 0xbc) = cy;
            if (F(u64, 0x148) != 0) TES_UnloadDistantGridCells(F(char*, 0x148) + 0x250, 0);
            (void)curX;
            (void)ty;
        }
        return 0;
    }

    // first-time initialisation path: no valid grid centre yet
    void* arg = 0;  // src: GUESS (medium)
    if (pos == 0) {
        if (F(u64, 0x148) != 0) arg = TESWorldSpace_GetLocation(F(void*, 0x148));  // retail 0x1401a1127: rcx = self+0x148
    } else {
        float px = pos[0];  // src: GUESS (medium)
        F(int, 0xb0) = (int)px << 0xc;
        float py = pos[1];  // src: GUESS (medium)
        F(int, 0xb8) = (int)px << 0xc;
        F(int, 0xb4) = (int)py << 0xc;
        F(int, 0xbc) = (int)py << 0xc;
        if (F(u64, 0x148) != 0) arg = TESWorldSpace_GetLocationForWorldCoord(F(void*, 0x148), pos);
    }
    TES_ShowLoadingMenu(1, arg, 0, 1);
    BGSDynamicPersistenceManager_Pause(BGSDynamicPersistenceManager_pInstance);
    IOManager* tm = pIOManager;  // src: GUESS (medium)
    bool otherThread = GetCurrentThreadId() != FLD<unsigned long>(tm, 0xd8);  // src: GUESS (medium)
    if (otherThread) IOManager_Pause(tm);
    if (g_pTESDataHandler != 0 && F(u64, 0xc0) == 0 && h10_tlsFlag5d8 == 0) {
        char* worldPtr = F(char*, 0x148);  // src: GUESS (medium)
        int gx = F(int, 0xb0);  // src: GUESS (medium)
        int gy = F(int, 0xb4);  // src: GUESS (medium)
        if (worldPtr == 0) {
            TESWorldSpace* nw = (TESWorldSpace*)TESDataHandler_GetFormOfTypeAtIndex(g_pTESDataHandler, 0x47, 0);  // src: GUESS (medium)
            TES_SetWorldSpace(self, nw, 1);
            worldPtr = F(char*, 0x148);
        }
        if (worldPtr != 0 && (FLD<u8>(worldPtr, 0xa0) & 0x40) != 0) {
            gx = FLD<short>(worldPtr, 0xa4);
            F(int, 0xb0) = gx;
            gy = FLD<short>(worldPtr, 0xa6);
            F(int, 0xb4) = gy;
        } else if (pos == 0) {
            F(int, 0xb0) = gx;
            F(int, 0xb4) = gy;
        } else {
            gx = WorldToCellCoord(pos[0]);  // retail 0x1401a1220: xmm0 = pos[0]
            F(int, 0xb0) = gx;
            gy = WorldToCellCoord(pos[1]);  // retail 0x1401a1231: xmm0 = pos[1]
            F(int, 0xb4) = gy;
        }
        F(int, 0xb8) = gx;
        F(int, 0xbc) = gy;
        g_TES_int_3 = uGridsToLoad_General;
        g_TES_float = ((float)gx + 0.5f) * 4096.0f;
        g_TES_float_5 = g_TES_UpdateCurrentGridCell_float;
        g_TES_float_2 = ((float)gy + 0.5f) * 4096.0f;
        g_TES_float_3 = g_TES_float;
        g_TES_float_4 = g_TES_float_2;
        self->ReloadGridCells((Struct_1401a0450*)pos, 0);
        if (F(u64, 0x148) != 0) {
            TESObjectCELL* t = (TESObjectCELL*)TESWorldSpace_GetSkyCell(F(void*, 0x148));  // retail 0x1401a12d5: rcx = self+0x148
            if (t != 0 && FLD<char>(t, 0x44) != 7) {
                t->AttachToWorld((NiNode*)F(void*, 0x80));
                TESObjectCELL_AttachModels(t, 0);
            }
        }
    }
    if (otherThread) IOManager_Resume(pIOManager);
    BGSDynamicPersistenceManager_Resume(BGSDynamicPersistenceManager_pInstance);
    return 1;
}
