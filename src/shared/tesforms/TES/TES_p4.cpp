// TES: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TES.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with TES.cpp.
#include "types/ProcessLists.h"
#include "types/Struct_14030db20.h"
#include "types/Struct_1401bbc80.h"
#include "types/GridCellArray.h"
#include "types/TES.h"
#include <stdint.h>
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include <windows.h>
#include "types/Sky.h"
#include "types/Struct_1401a4170.h"
#include "types/PlayerCharacter.h"
#include "types/IOManager.h"
#include "types/TESNPC.h"
#include "types/NiNode.h"
#include "types/TESObjectLAND.h"
#include "types/NiAVObject.h"
#include "skd_ints.h"
#include "types/bhkWorld.h"
#include "global_names.h"  // global names
#include <intrin.h>
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include <stddef.h>
#include "types/BSFadeNode.h"
#include "types/NavMeshInfoMap.h"
#include "types/Struct_1401a9f10.h"
#include "types/ShadowSceneNode.h"
#include "types/BSShaderProperty.h"
#include "types/BSGeometry.h"
#include "types/TESForm.h"

namespace {
// Struct_1401a9080_slotPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401a9080_slotPtr {
    unsigned char _pad_0[0x30];
    long long parent;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_1401a3f40_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401a3f40_item {
    unsigned char _pad_0[0x160];
    unsigned long long lightingTemplate;  // 160  src: GUESS (low) (field of TESWorldSpace)
};
static_assert(sizeof(Struct_1401a3f40_item) == 0x168, "Struct_1401a3f40_item layout");
}

namespace {
// Struct_1401a4cc0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401a4cc0_node {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401a4cc0_node) == 0xF8, "Struct_1401a4cc0_node layout");
}

namespace {
// Struct_1401a4cc0_node6: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401a4cc0_node6 {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
    unsigned char _pad_F8[0x20];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1401a4cc0_node6) == 0x128, "Struct_1401a4cc0_node6 layout");
}

namespace {
// Struct_1401a4cc0_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401a4cc0_child {
    unsigned char _pad_0[0x10];
    char* name;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0xDC];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401a4cc0_child) == 0xF8, "Struct_1401a4cc0_child layout");
}

namespace {
// Struct_1401a49f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a49f0_node {
    unsigned char _pad_0[0x8];
    Struct_1401a49f0_node* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401a49f0_node) == 0x10, "Struct_1401a49f0_node layout");
}
struct ProcessLists;

namespace {
// Struct_1401a47e0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a47e0_slot {
    void* hit;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1401a47e0_slot) == 0x8, "Struct_1401a47e0_slot layout");
}
typedef uint64_t undefined8;
typedef long long longlong;
extern "C" void TESDataHandler_UnloadCell_bbc80(undefined8 param_1, longlong param_2, undefined8 param_3, undefined8 param_4);  // 1401bbc80
extern "C" unsigned int DAT_142077768;
extern "C" undefined8 DAT_14219ded8;
extern "C" int DAT_142079eb0;
namespace {
// Struct_1401a2100_ref: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401a2100_ref {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0xE7];
    long long refCell;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_1401a2100_ref) == 0x130, "Struct_1401a2100_ref layout");
}
extern "C" void TESObjectCELL_GetDataXandY(void* a, int* x, int* y);  // 1402bc660
extern "C" unsigned int DAT_142077750;
typedef unsigned int u32;
typedef unsigned long long u64;
extern "C" void sub_14099fae0();
extern "C" void TESWorldSpace_ReleaseLowResMaxHeightData(void*);  // 140312140
extern "C" int TES_FreeExteriorBuffer(TES* self, bool b, void* cell);  // 1401ab800
extern "C" bool TESObjectCELL_IsReferenceListLocked(void* o);  // 1402c9600
extern "C" void BSTextureDB_PurgeUnusedTextures(int v);  // 140fd6590
extern "C" void BGSLargeRefData_DemoteAllLargeRefs(void* p);  // 140291f50
extern "C" long long TESWorldSpace_GetPortalGraph(void* cell);  // 14030f610
extern "C" void sub_1402caf00(TESObjectCELL* a, long long b);
extern "C" void TESObjectCELL_AttachToPortalGraph(TESObjectCELL* a);  // 1402bd290
extern "C" void TESObjectCELL_Detach(long long a, bool b);  // 1402c73b0
extern "C" void BGSEncounterZone_DetermineLevel(void*);  // 14028fa70
extern "C" char DAT_142077738;
extern "C" unsigned long long GridCellArray_Get(char* a, char* b, char* c);  // 140227120
namespace {
// Cell flag byte at +0x40, bit 1; null cell or null object counts as not flagged.
__forceinline bool has_flag(void** cell) {
    if (!cell)
        return false;
    uint8_t* p = (uint8_t*)*cell;
    if (!p)
        return false;
    return ((p[0x40] >> 1) & 1) != 0;
}
}
extern "C" void GridCellArray_RunAnimations_278e0(GridCellArray* self, void* arg);  // 1402278e0
extern "C" __int64 CELLJobs_QueueFlickeringLight(TESObjectCELL* p, __int64 arg);  // 1402bae30
extern "C" void GridCellArray_RunAnimations_27970(GridCellArray* self);  // 140227970
extern "C" void TESObjectCELL_RunAnimations(TESObjectCELL* self);  // 1402baf50
extern "C" unsigned char TESWorldSpace_GetNoSky(void* obj);  // 14030dd90
extern "C" void Sky_SetMode(Sky* ctrl, int mode);  // 140411660
extern "C" void DebugLog_Printf(const char* fmt, ...);  // 1401b5300
extern "C" unsigned int TESObjectCELL_GetDataY(void* p);  // 1402bc640
extern "C" unsigned int TESObjectCELL_GetDataX(void* p);  // 1402bc620
extern "C" void* ProcessLists_ProcessInitPackageLocationsQueue_7d7b0(void* p);  // 14077d7b0
extern "C" void Actor_PruneInvalidHandles(void* p);  // 14077df10
extern "C" void ProcessLists_ProcessInitPackageLocationsQueue_7e050(void* p);  // 14077e050
extern "C" void Calendar_Update(void* p, float f);  // 140645d60
extern "C" __declspec(dllimport) unsigned long GetTickCount(void);
extern "C" PlayerCharacter* DAT_143230778;
extern "C" IOManager* DAT_14331f570;
extern "C" void* DAT_1421a05d0;
extern "C" ProcessLists* DAT_14219e570;
extern "C" int DAT_1421a3e50;
extern "C" void AddCellGrassTask_CreateGrassLoadTaskForCell(TESObjectCELL* cell /* src: GUESS (medium) */);  // 14019edb0
extern "C" TESObjectCELL* TESDataHandler_GetCellFromCellCoord(void* a, int x, int y, TESWorldSpace* p, char flag);  // 1401bb4e0
extern "C" void BGSGrassManager_RemoveCellGrass(char* self, char* src);  // 1402085e0
extern "C" void* DAT_1421a05f8;
namespace {
// Struct_1401a49f0_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401a49f0_item {
    void* actorBase;                        // 00  src: GUESS (medium)
    unsigned short count;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1401a49f0_item) == 0x10, "Struct_1401a49f0_item layout");
}
extern "C" void TESObjectLAND_UpdateCullState(char* p);  // 1402aee30
extern "C" TESObjectLAND* TESObjectCELL_GetLand_bcbf0(char* self);  // 1402bcbf0
extern "C" NiNode* TESObjectCELL_Get3D(char* cell);  // 1402be360
extern "C" long long TESObjectCELL_CullChildrenOfMultibounds(void* self, char enable, int mode);  // 1402cacc0
extern "C" unsigned long long TESWaterSystem_GetWaterRoot(char* a);  // 14052c540
struct BSStringPool__Entry;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char* DAT_1421a05e8;
extern "C" unsigned int DAT_1431def28;
extern "C" TES* DAT_1432303b8;
namespace {
__forceinline void ReleaseFixedString(char** p) {
    BSFixedString_Release((clib::BSFixedString*)p);
}
}
struct Opaque_1401a02d0_unused2;
struct Opaque_1401a02d0_unused3;
extern "C" void TESObjectCELL_AttachModels(TESObjectCELL* obj, unsigned char flag);  // 1402c1f60
extern "C" float TESObjectCELL_GetExteriorWaterHeight(TESObjectCELL* obj);  // 1402bee00
extern "C" void* TESObjectCELL_UpdateManagedNodeTransforms(TESObjectCELL* self);  // 1402ba5d0
extern "C" void* GridCellArray_UpdateManagedNodeTransforms(GridCellArray* self);  // 140227810
extern "C" float TESObjectLAND_GetFadeAmount(TESObjectLAND* self);  // 1402ad340
namespace {
// Struct_1401a45c0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a45c0_target {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_1401a45c0_target) == 0x48, "Struct_1401a45c0_target layout");
}
extern "C" void** DAT_1421a0598;
extern "C" void bhkWorld_SaveSnapshot(void* obj, const char* path);  // 14104dea0
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long n, const char* src);
extern "C" __declspec(dllimport) int strcat_s(char* dst, unsigned long long n, const char* src);
struct TES;
namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};
}
namespace {
// Struct_1401a8a30_refA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a8a30_refA {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401a8a30_refA) == 0x10, "Struct_1401a8a30_refA layout");
}
namespace {
// Struct_1401a8ca0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a8ca0_p {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401a8ca0_p) == 0xC, "Struct_1401a8ca0_p layout");
}
namespace {
struct RefObj_1401a8ce0 {
    void** vtbl;
    volatile long rc;
};

struct Req {
    int a;
    int b;
    int c;
};

struct ResPtr {
    RefObj_1401a8ce0* p;
    __forceinline ResPtr() : p(nullptr) {}
    __forceinline ~ResPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}
extern "C" extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" extern char DAT_14219f204;
extern "C" extern int DAT_14219f240;
extern "C" extern void* DAT_14219f208;
extern "C" extern void* DAT_14219f210;
extern "C" extern void* DAT_14219f218;
extern "C" extern void* DAT_14219f220;
extern "C" extern void* DAT_14219f228;
extern "C" extern void* DAT_14219f230;
extern "C" extern void* DAT_14219f238;
extern "C" extern void* DAT_1420a66c8;
extern "C" extern void* DAT_1420a66e0;
extern "C" extern void* DAT_1420a94e8;
extern "C" extern void* DAT_1420a6710;
extern "C" extern void* DAT_1420a6758;
extern "C" extern void* DAT_1420a6728;
extern "C" extern void* DAT_1420a66b0;
extern "C" void TES_AddTemporaryParticleObjectToCache(char* self, RefObj_1401a8ce0* src);  // 1401a8e70
extern "C" int BSModelDB_Demand_c92c0(void* a, char** out, void* req);  // 140fc92c0
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
namespace {
struct TagScope_1401a8ce0 {
    unsigned int old;
    __forceinline TagScope_1401a8ce0(unsigned int tag) {
        old = tls_memContext;
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1401a8ce0() {
        tls_memContext = old;
    }
};
}
namespace {
struct Struct_1401a9080_next;
}
namespace {
// Struct_1401a9080_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a9080_slot {
    Struct_1401a9080_next* fadeNode;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1401a9080_slot) == 0x8, "Struct_1401a9080_slot layout");
}
namespace {
// Struct_1401a9080_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401a9080_entry {
    long long key;                    // 00  src: GUESS (medium)
    long long slots;                    // 08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401a9080_entry) == 0x18, "Struct_1401a9080_entry layout");
}
typedef void (*VFv)(void*);
// Opaque_1401a9350_newValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401a9350_newValue;
struct BSPortalGraphEntry;
namespace {
// Struct_1401a9f10_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a9f10_ctx {
    unsigned char _pad_0[0x30190];
    char* portalGraphEntry;  // 30190  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401a9f10_ctx) == 0x30198, "Struct_1401a9f10_ctx layout");
}
namespace {
struct Struct_1401a9f10_it;
struct Struct_1401a9f10_roomData;
}
// Opaque_1401a9f10_roomArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401a9f10_roomArray;
namespace {
// Struct_1401a9f10_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a9f10_it {
    unsigned char _pad_0[0x8];
    Struct_1401a9f10_it* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401a9f10_it) == 0x10, "Struct_1401a9f10_it layout");
}
namespace {
// Struct_1401a9f10_room: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a9f10_room {
    unsigned char _pad_0[0x128];
    Struct_1401a9f10_roomData* roomData;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_1401a9f10_room) == 0x130, "Struct_1401a9f10_room layout");
}
namespace {
// Struct_1401a9f10_roomData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a9f10_roomData {
    unsigned char _pad_0[0x18];
    void* list;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1401a9f10_roomData) == 0x20, "Struct_1401a9f10_roomData layout");
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void BSPortalGraphEntry_ResetRoomAccumList(BSPortalGraphEntry* self);  // 140fd9540
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char DAT_143327830[];
struct NiAVObject;
struct NiUpdateData;
struct TESObjectCELL;
struct TESDataHandler;
namespace {
}
extern "C" void GridCellArray_AttachToWorld(void* grid, void* val, unsigned int x, unsigned int y);  // 140227710
extern "C" void bhkWorld_IncRefCount(void* p);  // 14104df50
extern "C" void sub_14104e020(void* p);
extern "C" void bhkWorld_EndDeferredOperation(bhkWorld* obj, bool flag);  // 14104e030
extern "C" void bhkWorld_StopBatchingAdds(bhkWorld* obj, char flag);  // 14104df60
extern "C" void BGSTerrainManager_ShowLOD(void);  // 140516b80
extern "C" void BGSTerrainChunk_AttachWater_On(void);  // 140516bc0
extern "C" long long TESWorldSpace_AttachPortalGraph(void* p);  // 14030fc40
extern "C" long long TESWorldSpace_DetachPortalGraph(void* p);  // 14030fca0
extern "C" void NiAVObject_Update(NiAVObject* obj, NiUpdateData* out);  // 140ee0930
struct TESObjectLAND;
namespace {
}
namespace {
// Struct_1401abad0_gridSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401abad0_gridSlot {
    void* cell;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401abad0_gridSlot) == 0x8, "Struct_1401abad0_gridSlot layout");
}
extern "C" void* TESObjectLAND_GetGeometry_b0fc0(void* obj, int idx);  // 1402b0fc0
extern "C" void BSShaderProperty_SetFlags(BSShaderProperty* obj, unsigned int id, unsigned char flag);  // 1414e7ef0

// sub_1401a1f10  name: TES::AddToExteriorBuffer  // src: LE_MAP (?AddToExteriorBuffer@TES@@IAEXPAVTESObjectCELL@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 12.5, 2.3 above the next one)
// Reconstructs sub_1401a1f10 (removes entries matching target a2 from slot table at +0xD0).
void TES::RemoveBufferedExteriorCellsByOwner(void* target /* src: GUESS (high) */) {
    SKD_FN(1401a1f10);
    unsigned int count = g_TES_index;  // src: GUESS (medium) slot table count
    for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (medium) loop index over slots
        TESObjectCELL** slots = this->exteriorBuffer;  // src: GUESS (medium) exterior slot table at +0xD0
        TESObjectCELL* entry = slots[i];  // src: GUESS (medium) slot entry
        if (entry) {
            Struct_14030db20* owner = nullptr;  // src: GUESS (medium) owner pointer of entry
            if (((char)*(uint8_t*)&entry->cellFlags & 1) == 0)
                owner = (Struct_14030db20*)entry->worldSpace;
            if (owner == target) {
                unsigned int slot = 0;  // src: GUESS (medium) index of matched entry
                if (count) {
                    while ((void*)entry != slots[slot]) {
                        if (++slot >= count)
                            goto next_iter;
                    }
                    this->gridCells->RemoveItemFromAllCells(entry);
                    TESDataHandler_UnloadCell_bbc80(g_pTESDataHandler, (longlong)entry, 0, 0);
                    this->exteriorBuffer[slot] = nullptr;
                    unsigned int curCount = g_TES_index;  // src: GUESS (medium) re-read table count
                    while (slot < curCount - 1) {
                        TESObjectCELL** table = this->exteriorBuffer;  // src: GUESS (medium) slot table, re-read each shift
                        unsigned int nextSlot = slot + 1;  // src: GUESS (medium) shift-down index
                        table[slot] = table[nextSlot];
                        slot = nextSlot;
                        curCount = g_TES_index;
                    }
                    this->exteriorBuffer[curCount - 1] = nullptr;
                    count = g_TES_index;
                }
            next_iter:
                --i;
            }
        }
    }
}

// sub_1401a2050  name: TES::IsCoordInLoadedArea  // src: FO4_PDB (order: between 1401a1da0 and 1401a3850; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 155, here 164)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401a2050: true when [self+0xc0] is set, else when the world-space position (x,y floored, >> 12) lies inside the
// square of DAT_142079eb0 cells centred on (self+0xb0, self+0xb4).
bool TES::IsCoordInLoadedArea(float* pos /* src: GUESS (medium) */) {
    SKD_FN(1401a2050);
    if (this->interiorCell)
        return true;
    float fx = pos[0];
    float tx = (float)(int)fx;
    if (!((fx - tx) >= 0.0f))
        tx = tx - 1.0f;
    int cx = (int)tx >> 12;  // src: GUESS (medium) cell x index
    float fy = pos[1];
    float ty = (float)(int)fy;
    if (!((fy - ty) >= 0.0f))
        ty = ty - 1.0f;
    int cy = (int)ty >> 12;  // src: GUESS (medium) cell y index
    int span = uGridsToLoad_General;  // src: GUESS (medium) cells per side of the square
    int half = (unsigned)span >> 1;  // src: GUESS (medium) half-extent in cells
    int firstCellX = this->currentGridX - half;  // src: GUESS (medium) left edge of the square
    int firstCellY = this->currentGridY - half;  // src: GUESS (medium) bottom edge of the square
    return cx >= firstCellX && cx < span + firstCellX && cy >= firstCellY && cy < span + firstCellY;
}

// sub_1401a2100  name: TES::IsCellInLoadedArea  // src: FO4_PDB (order: between 1401a1da0 and 1401a3850; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 230, here 245)
// sub_1401a2100 -- is ref inside the cell-grid window (center +0xb0/+0xb4, optional outer +0xb8/+0xbc)
bool TES::IsCellInLoadedArea(void* ref__p, char outer /* src: GUESS (medium) */) {
    SKD_FN(1401a2100);
    Struct_1401a2100_ref* ref /* src: GUESS (medium) */ = (Struct_1401a2100_ref*)ref__p;
    if (ref != 0) {
        // An interior cell is current: only that exact ref matches.
        if (this->interiorCell != 0) return (char*)ref == (char*)this->interiorCell;
        long long refCell;  // src: GUESS (low) (ref+0x128 pointer, zeroed when flag bit 0x40 set)
        if ((ref->cellFlags & 1) == 0)
            refCell = ref->refCell;
        else
            refCell = 0;  // src: GUESS (low)
        if ((long long)this->worldSpace == refCell) {
            int refGridX;  // src: GUESS (medium) (out-param of sub_1402bc660)
            int refGridY;  // src: GUESS (medium) (out-param of sub_1402bc660)
            TESObjectCELL_GetDataXandY(ref, &refGridX, &refGridY);
            unsigned halfSpan = (unsigned)uGridsToLoad_General >> 1;  // half the grid window size (src: GUESS (low))
            int windowMinX = this->currentGridX - halfSpan;  // src: GUESS (medium) (center minus half span)
            int windowMinY = this->currentGridY - halfSpan;  // src: GUESS (medium) (center minus half span)
            if (windowMinX <= refGridX && refGridX < (int)(windowMinX + uGridsToLoad_General) && windowMinY <= refGridY && refGridY < (int)(uGridsToLoad_General + windowMinY)) return true;
            if (outer != 0) {
                // Optional second window centred on the queued grid position.
                windowMinX = this->currentQueuedX - halfSpan;
                windowMinY = this->currentQueuedY - halfSpan;
                if (windowMinX <= refGridX && refGridX < (int)(windowMinX + uGridsToLoad_General) && windowMinY <= refGridY && refGridY < (int)(uGridsToLoad_General + windowMinY)) return true;
            }
        }
    }
    return false;
}

// sub_1401a2280  name: TES::MoveInteriorCellToBufferPosition  // src: FO4_PDB (?MoveInteriorCellToBufferPosition@TES@@QEAAXPEAVTESObjectCELL@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 7.9 above the next one)
void TES::MoveInteriorCellToBufferPosition(TESObjectCELL* cell /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    SKD_FN(1401a2280);
    unsigned int n = g_TES_int;  // src: GUESS (medium) (buffer capacity global)
    if (index < n) {
        unsigned int i = 0;  // src: GUESS (medium) (search index)
        if (n) {
            TESObjectCELL** arr = this->interiorBuffer;
            while (arr[i] != cell) {
                i++;
                if (i >= n) return;
            }
            if (i != index) {
                TESObjectCELL* t = arr[index];  // src: GUESS (low) (temp for swap)
                arr[i] = t;
                this->interiorBuffer[index] = cell;
            }
        }
    }
}

// sub_1401a22f0  name: TES::GetLoadedAreaRect  // src: FO4_PDB (?GetLoadedAreaRect@TES@@QEAAXAEAUtagRECT@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 5.9)
// sub_1401a22f0: writes the world-space rect of the loaded grid (cells self+0xb0/+0xb4, span DAT_142079eb0), inset by
// (int)margin, into out[0..3]; returns out[1].
int TES::GetLoadedAreaRect(int* out /* src: GUESS (high) */, float margin /* src: GUESS (high) */) {
    SKD_FN(1401a22f0);
    unsigned gy = this->currentGridY;  // src: GUESS (medium) current grid row
    unsigned gx = this->currentGridX;  // src: GUESS (medium) current grid column
    unsigned half = (unsigned)uGridsToLoad_General >> 1;  // src: GUESS (medium) half the grid span
    int m = margin;  // src: GUESS (medium) integer inset
    out[2] = (int)((gx + 1 + half) << 12) - m;
    out[0] = m + (int)((gx - half) << 12);
    int r = (int)((gy + 1 + half) << 12) - m;  // src: GUESS (medium) max-y edge of the rect
    out[3] = m + (int)((gy - half) << 12);
    out[1] = r;
    return r;
}

// sub_1401a2620  name: TES::SetWorldSpace  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TES::SetWorldSpace: called on the TES singleton with a world space; prepares the new one, releases the old one and stores it)
void TES::SetWorldSpace(TESWorldSpace* cell /* src: GUESS (medium) */, char reset) {
    SKD_FN(1401a2620);
    if (cell && (char*)this->worldSpace != (char*)cell) {
        cell->CreatePortalGraph();
        sub_14099fae0();
        if (this->worldSpace) TESWorldSpace_ReleaseLowResMaxHeightData(this->worldSpace);  // retail 0x1401a265f: rcx = (char*)&this->worldSpace
        cell->LoadLowResMaxHeightData();
        long long oldSkyCell = 0;  // src: GUESS (medium) (result of GetSkyCell on the old current cell)
        if (bPreemptivelyUnloadCells_General) {
            if (this->interiorCell && g_pTESDataHandler)
                (*(GridCellArray_vtbl**)(this->gridCells))->DetachAll(this->gridCells);
            int purgedTotal = TES_FreeExteriorBuffer(this, true, this->worldSpace);  // src: GUESS (low) (purge count)
            if (!this->interiorCell) {
                u32 idx = 0;  // src: GUESS (low) (loop index over interior buffer)
                int purgedCount = 0;  // src: GUESS (low) (entries released in this pass)
                for (; idx < (g_TES_int); ++idx) {
                    u64 slotOff = 8ull * idx;  // src: GUESS (low) (byte offset of buffer slot)
                    void* bufferedRef = *(void**)(slotOff + (char*)this->interiorBuffer);  // src: GUESS (medium) (buffered cell entry)
                    if (bufferedRef) {
                        TESObjectCELL* interiorCur = this->interiorCell;  // src: GUESS (medium) (current interior cell)
                        if ((!interiorCur || bufferedRef != interiorCur) && !TESObjectCELL_IsReferenceListLocked(bufferedRef)) {
                            ((void (*)(void* mgr, void* o))TESDataHandler_UnloadCell_bbc80)(((char*)g_pTESDataHandler), *(void**)(slotOff + (char*)this->interiorBuffer));
                            ++purgedCount;
                            *(void**)(slotOff + (char*)this->interiorBuffer) = nullptr;
                        }
                    }
                }
                purgedTotal += purgedCount;
            }
            if (purgedTotal && *(char*)&this->allowUnusedPurge) BSTextureDB_PurgeUnusedTextures(0);
        }
        TESWorldSpace* oldCellPtr = this->worldSpace;  // src: GUESS (medium) (previous current cell)
        if (oldCellPtr) {
            BGSLargeRefData_DemoteAllLargeRefs(&oldCellPtr->largeRefData);
            TESWorldSpace* oldCellReload = this->worldSpace;  // src: GUESS (low) (re-read of previous cell)
            if (oldCellReload) oldSkyCell = (long long)oldCellReload->GetSkyCell();
        }
        TESObjectCELL* newSkyCell = cell->GetSkyCell();  // src: GUESS (medium) (GetSkyCell of the new cell)
        if (oldSkyCell == (long long)newSkyCell) {
            if (newSkyCell) {
                newSkyCell->ChangeWorldSpace(cell);
                long long skyAux = TESWorldSpace_GetPortalGraph(cell);  // src: GUESS (low) (secondary handle for the new sky cell)
                sub_1402caf00(newSkyCell, skyAux);
                TESObjectCELL_AttachToPortalGraph(newSkyCell);
            }
        } else {
            if (oldSkyCell) {
                TESObjectCELL_Detach(oldSkyCell, true);
                ((void (*)(void* mgr, void* o))TESDataHandler_UnloadCell_bbc80)(((char*)g_pTESDataHandler), (void*)oldSkyCell);
            }
            if (newSkyCell) {
                newSkyCell->LoadAllTempData();
                newSkyCell->ChangeWorldSpace(cell);
                newSkyCell->AttachToWorld((NiNode*)*(long long*)&this->objRoot);
            }
        }
        this->worldSpace = cell;
        if (cell->encounterZone) BGSEncounterZone_DetermineLevel(cell->encounterZone);  // retail 0x1401a2829: rcx = (char*)&cell->encounterZone
        if (g_pTESDataHandler)
            (*(GridCellArray_vtbl**)(this->gridCells))->DetachAll(this->gridCells);
        if (reset) {
            this->currentGridX = 0x7FFFFFFF;
            this->currentGridY = 0x7FFFFFFF;
            this->currentQueuedX = 0x7FFFFFFF;
            this->currentQueuedY = 0x7FFFFFFF;
            this->saveGridX = 0x7FFFFFFF;
            this->saveGridY = 0x7FFFFFFF;
        }
    }
}

// sub_1401a3850  name: TES::FindFirstGridCellWithWater  // src: FO4_PDB (TES::FindFirstGridCellWithWater, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.933), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401a3850: spiral search around grid center for a cell with bit 1 of byte +0x40 set
void** TES::FindFirstGridCellWithWater() {
    SKD_FN(1401a3850);
    void** found = nullptr;  // src: GUESS (medium)
    uint32_t half = (*(uint32_t*)&uGridsToLoad_General) >> 1;  // src: GUESS (medium) // grid radius in cells
    uint32_t ring = 0;  // src: GUESS (medium) // current ring distance
    if (!half)
        return nullptr;

    while (1) {
        if (!ring) {
            // centre cell of the search
            void** c = (void**)GridCellArray_Get((char*)this->gridCells, (char*)(uintptr_t)half, (char*)(uintptr_t)half);
            if (has_flag(c)) {
                found = c;
                if (c)
                    return found;  // src: GUESS (low)
            }
        } else {
            uint32_t lo = half - ring;  // src: GUESS (medium) // ring bounds
            uint32_t hi = ring + half;  // src: GUESS (medium)
            uint32_t x = lo;  // src: GUESS (low)
            // top and bottom edges of the ring
            if (lo <= hi) {
                do {
                    void** topCell = (void**)GridCellArray_Get((char*)this->gridCells, (char*)(uintptr_t)x, (char*)(uintptr_t)hi);
                    if (has_flag(topCell))
                        return topCell;
                    void** bottomCell = (void**)GridCellArray_Get((char*)this->gridCells, (char*)(uintptr_t)x, (char*)(uintptr_t)lo);
                    if (has_flag(bottomCell))
                        return bottomCell;
                    ++x;
                } while (x <= hi);
            }
            uint32_t y = lo + 1;  // src: GUESS (low)
            // left and right edges of the ring
            if (y < hi) {
                while (1) {
                    void** topCell = (void**)GridCellArray_Get((char*)this->gridCells, (char*)(uintptr_t)lo, (char*)(uintptr_t)y);
                    if (has_flag(topCell)) {
                        found = topCell;
                        break;
                    }
                    void** bottomCell = (void**)GridCellArray_Get((char*)this->gridCells, (char*)(uintptr_t)hi, (char*)(uintptr_t)y);
                    if (has_flag(bottomCell)) {
                        found = bottomCell;
                        break;
                    }
                    if (++y >= hi)
                        goto next_ring;
                }
                if (found)
                    return found;  // src: GUESS (low)
            }
        }
    next_ring:
        if (++ring >= half)
            return found;  // src: GUESS (low)
    }
}

// sub_1401a3aa0  name: TES::GetGridCellForCell  // src: FO4_PDB (order: between 1401a3a00 and 1401a3cf0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 141, here 163)
// Looks up the object at (x,y) offset from ref's origin in sub_140227120's table; returns it only if it matches ref.
unsigned long long* TES::GetGridCellForCell(char* ref /* src: GUESS (medium) */) {
    SKD_FN(1401a3aa0);
    if (!ref)
        return 0;
    if (ref[0x40] & 1)
        return 0;
    int originX;  // src: GUESS (medium)
    int originY;  // src: GUESS (medium)
    ((unsigned int (*)(char* a, char* b, char* c))TESObjectCELL_GetDataXandY)(ref, (char*)&originX, (char*)&originY);
    unsigned int halfSize = (unsigned int)uGridsToLoad_General >> 1;  // src: GUESS (medium)
    int x = halfSize;  // src: GUESS (medium)
    x -= this->currentGridX;
    x += originX;
    int y = halfSize;  // src: GUESS (medium)
    y -= this->currentGridY;
    y += originY;
    if (x >= uGridsToLoad_General || y >= uGridsToLoad_General || x < 0 || y < 0)
        return 0;
    unsigned long long* found = (unsigned long long*)GridCellArray_Get(  // src: GUESS (low)
        (char*)this->gridCells,
        (char*)(unsigned long long)(unsigned int)x,
        (char*)(unsigned long long)(unsigned int)y);
    if (found && *found != (unsigned long long)ref)
        return 0;
    return found;  // src: GUESS (low)
}

// sub_1401a3e40  name: TES::RunAnimations  // src: FO4_PDB (?RunAnimations@TES@@QEBAXAEAURunAnimationsParams@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 6.9)
// sub_1401a3e40: dispatch on this+0xc0 / this+0x78 / this+0x148 callbacks
__int64 TES::RunAnimations(__int64 arg /* src: GUESS (low) */) {
    SKD_FN(1401a3e40);
    __int64 retval;  // src: GUESS (medium)
    TESWorldSpace* worldSpace;  // src: GUESS (medium)
    if (this->interiorCell) {
        retval = CELLJobs_QueueFlickeringLight(this->interiorCell, arg);  // src: GUESS (low)
    } else {
        this->gridCells->ForEachCell_1402278e0((void*)arg);
    }
    worldSpace = this->worldSpace;
    if (worldSpace) {
        retval = (__int64)worldSpace->GetSkyCell();  // src: GUESS (low)
        if (retval)
            return CELLJobs_QueueFlickeringLight((TESObjectCELL*)retval, arg);  // src: GUESS (low)
    }
    return retval;  // src: GUESS (low)
}

// sub_1401a3ea0  name: TES::ProcessLoadedCells  // src: GUESS (confidence: low) (Branches on flag over interiorCell or gridCells, then the worldspace sky cell; ForEachCell appears o)
// Dispatches on flag (nonzero: bae30 path, zero: baf50 path) over this->interiorCell / gridCells / deadCount.
__int64 TES::ProcessLoadedCells(__int64 flag /* src: GUESS (medium) */) {
    SKD_FN(1401a3ea0);
    TESObjectCELL* cell = this->interiorCell;  // src: GUESS (low)
    __int64 result;  // src: GUESS (low)
    if (flag) {
        if (cell)
            result = CELLJobs_QueueFlickeringLight(cell, flag);  // src: GUESS (low)
        else
            result = ((__int64 (*)(char*, void*))GridCellArray_RunAnimations_278e0)((char*)this->gridCells, (void*)flag);
        TESWorldSpace* worldSpace = (TESWorldSpace*)(*(__int64*)&this->worldSpace);  // src: GUESS (low)
        if (worldSpace) {
            result = (__int64)worldSpace->GetSkyCell();
            if (result)
                return CELLJobs_QueueFlickeringLight((TESObjectCELL*)result, flag);
        }
    } else {
        if (cell)
            result = ((__int64 (*)(char*))TESObjectCELL_RunAnimations)((char*)cell);
        else
            result = ((__int64 (*)(char*))GridCellArray_RunAnimations_27970)((char*)this->gridCells);
        TESWorldSpace* worldSpace = (TESWorldSpace*)(*(__int64*)&this->worldSpace);  // src: GUESS (low)
        if (worldSpace) {
            result = (__int64)worldSpace->GetSkyCell();
            if (result)
                return ((__int64 (*)(char*))TESObjectCELL_RunAnimations)((char*)result);
        }
    }
    return result;
}

// sub_1401a3f40  name: TES::SetAtmosphere  // src: LE_MAP (?SetAtmosphere@TES@@QAEXPAVTESObjectCELL@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401a3f40 -- when the controller's +0x1bc flag is set, pick a load mode (3 by default) from handle cell and the
// world at +0x148 (sub_14030dd90 and +0x160), update bit 7 of +0x1dc and +0x28, then call sub_140411660(ctrl, mode).
void TES::SetAtmosphere(TESObjectCELL* cell /* src: GUESS (medium) */) {
    SKD_FN(1401a3f40);
    Sky* ctrl = this->sky;  // src: GUESS (medium)
    if (ctrl->mode == 0) {
        return;
    }
    int loadMode = 3;  // src: GUESS (medium)
    unsigned char flagSet = 0;  // src: GUESS (medium)
    unsigned long long worldValue = 0;  // src: GUESS (low)
    bool handled = false;  // src: GUESS (medium)
    if (cell != nullptr && (*(unsigned char*)&cell->cellFlags & 1) != 0) {
        if (-1 < (char)cell->cellFlags) {
            flagSet = 0;
            loadMode = 1;
            worldValue = 0;
            handled = true;
        } else {
            loadMode = 3;
            if (((cell->cellFlags >> 8) & 1) == 0) {
                loadMode = 2;
            }
        }
    }
    if (!handled) {
        flagSet = 0;
        worldValue = 0;
        if (loadMode == 3 && this->worldSpace != nullptr) {
            flagSet = TESWorldSpace_GetNoSky(this->worldSpace);
            worldValue = ((Struct_1401a3f40_item*)this->worldSpace)->lightingTemplate;
            if (worldValue != 0) {
                loadMode = 2 - (flagSet != 0 ? 1 : 0);
            }
        }
    }
    ctrl = this->sky;
    unsigned int oldFlags = ctrl->flags;  // src: GUESS (medium)
    unsigned int newFlags = (flagSet == 0) ? (oldFlags & 0xffffff7fu) : (oldFlags | 0x80u);  // src: GUESS (medium)
    ctrl->flags = newFlags;
    *(unsigned long long*)&ctrl->extLightingOverride = worldValue;
    Sky_SetMode(this->sky, loadMode);
}

// sub_1401a4170  name: TES::TestCell  // src: LE_MAP (?TestCell@TES@@QAEXPAVTESObjectCELL@@II@Z, matched by unique string "Moving to exterior cell %08X (%i,%i) %s")
// sub_1401a4170 -- cell-transition logging and reload sequence: log exterior/interior move, tick timers, sub_140742df0 load,
// sub_140fc6be0 wait, then refresh the world/UI chain (sub_14077abd0 / b470 / df10 / e050 / d7b0).
// csfix5: the cell name is vslot 0x28 of the embedded component at cell+0x20 (retail mov rax,[rdx+0x20];
// call [rax+0x28]); the old code dereferenced the vtable once more (called through vtable[0]+0x28).
void TES::TestCell(Struct_1401a4170* cell /* src: GUESS (medium) */) {
    SKD_FN(1401a4170);
    (void)((void*)this);
    if (cell == nullptr) {
        return;
    }
    unsigned int formId = cell->unk14;  // src: GUESS (medium) form ID at +0x14
    if (((unsigned char)cell->cellFlags & 1) == 0) {
        void* cellName = ((void* (*)(void*))(((void**)cell->unk20)[0x28 / 8]))(&cell->unk20);  // TESFullName at +0x20: vslot 5 (GetFullName)  // src: GUESS (medium) display name
        unsigned int x = TESObjectCELL_GetDataY(cell);  // src: GUESS (low) grid value, printed second
        unsigned int y = TESObjectCELL_GetDataX(cell);  // src: GUESS (low) grid value, printed first
        DebugLog_Printf("Moving to exterior cell %08X (%i,%i) %s", formId, y, x, cellName);
    } else {
        void* cellName = ((void* (*)(void*))(((void**)cell->unk20)[0x28 / 8]))(&cell->unk20);  // TESFullName at +0x20: vslot 5 (GetFullName)  // src: GUESS (medium) display name
        DebugLog_Printf("Moving to interior cell %08X %s", formId, cellName);
    }
    GetTickCount();
    g_pPlayer->CenterOnCell(0, (char*)cell);
    pIOManager->LoadQueuedPriority(5);
    GetTickCount();
    GetTickCount();
    if (((unsigned char)cell->cellFlags & 1) == 0) {
        TESObjectCELL_GetDataY(cell);
        TESObjectCELL_GetDataX(cell);
    }
    Calendar_Update(Calendar_pInstance, 120.0f);
    ProcessLists_pInstance->ChangeProcessLevelTempList();
    ProcessLists_pInstance->UpdateProcessLists();
    ProcessLists_pInstance->ChangeProcessLevelTempList();
    ProcessLists_ProcessInitPackageLocationsQueue_7d7b0(ProcessLists_pInstance);
    Actor_PruneInvalidHandles(ProcessLists_pInstance);
    ProcessLists_ProcessInitPackageLocationsQueue_7e050(ProcessLists_pInstance);
}

// sub_1401a46c0  name: TES::LoadAllGrass  // src: FO4_PDB (TES::LoadAllGrass, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.829), agrees with candidate rank 1)
// Nested grid sweep around (self->currentGridX, self->currentGridY): look up a cell via sub_140227120 or sub_1401bb4e0 and release it via sub_14019edb0.
unsigned long long TES::LoadAllGrass() {
    SKD_FN(1401a46c0);
    int radius = g_TES_index_2;  // src: GUESS (medium) (sweep half-extent)
    int cellY = this->currentGridY - radius;  // src: GUESS (medium) (loop variable over Y)
    unsigned int limit = radius + this->currentGridY;  // src: GUESS (low) (Y upper bound)
    if (cellY <= (int)limit) {
        do {
            int curX = this->currentGridX;  // src: GUESS (medium) (snapshot of current X)
            int cellX = curX - radius;  // src: GUESS (medium) (loop variable over X)
            limit = curX + radius;
            if (cellX <= (int)limit) {
                do {
                    TESObjectCELL* cell = 0;  // src: GUESS (medium) (cell found for this grid slot)
                    int gridSize = uGridsToLoad_General;  // src: GUESS (medium) (grid dimension)
                    int dy = cellY + ((unsigned int)gridSize >> 1) - this->currentGridY;  // src: GUESS (medium) (index offset in Y)
                    int dx = cellX + ((unsigned int)gridSize >> 1) - curX;  // src: GUESS (medium) (index offset in X)
                    if (dx < gridSize && dy < gridSize && dx >= 0 && dy >= 0) {
                        cell = (TESObjectCELL*)*(char**)GridCellArray_Get((char*)this->gridCells,
                                                                          (char*)(unsigned long long)(unsigned int)dx,
                                                                          (char*)(unsigned long long)(unsigned int)dy);
                        if (cell) goto call_release;
                    }
                    {
                        // Fall back to the deferred-dead list when the grid has no cell here.
                        TESWorldSpace* worldSpaceNow = this->worldSpace;  // src: GUESS (low)
                        if (worldSpaceNow)
                            cell = TESDataHandler_GetCellFromCellCoord(((void*)g_pTESDataHandler), (short)cellX, (short)cellY, worldSpaceNow, 0);
                    }
                    if (cell) {
                    call_release:
                        AddCellGrassTask_CreateGrassLoadTaskForCell(cell);
                    }
                    curX = this->currentGridX;
                    ++cellX;
                    limit = curX + radius;
                } while (cellX <= (int)limit);
            }
            ++cellY;
        } while (cellY <= radius + this->currentGridY);
    }
    return limit;
}

// sub_1401a47e0  name: TES::RemoveAllGrass  // src: FO4_PDB (TES::RemoveAllGrass, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.827), agrees with candidate rank 1)
// Iterates a (2r+1)^2 window around currentGridX/Y, resolving each cell and invoking sub_1402085e0 on hits.
long long TES::RemoveAllGrass() {
    SKD_FN(1401a47e0);
    int gridY = this->currentGridY;  // src: GUESS (high)
    int radius = g_TES_index_2;  // src: GUESS (medium)
    int y = gridY - radius;  // src: GUESS (medium)
    long long windowEnd = (unsigned int)(gridY + radius);  // src: GUESS (low)
    if (y <= (int)windowEnd) {
        do {
            int gridX = this->currentGridX;  // src: GUESS (high)
            int x = gridX - radius;  // src: GUESS (medium)
            windowEnd = (unsigned int)(gridX + radius);
            if (x <= (int)windowEnd) {
                do {
                    TESObjectCELL* hit = 0;  // src: GUESS (medium)
                    long long cellOffsetY = y + ((unsigned int)uGridsToLoad_General >> 1) - this->currentGridY;  // src: GUESS (low)
                    long long cellOffsetX = x + ((unsigned int)uGridsToLoad_General >> 1) - gridX;  // src: GUESS (low)
                    // Cell already present in the grid buffer: use it directly.
                    if ((int)cellOffsetX < uGridsToLoad_General && (int)cellOffsetY < uGridsToLoad_General && (int)cellOffsetX >= 0 && (int)cellOffsetY >= 0) {
                        Struct_1401a47e0_slot* slot = (Struct_1401a47e0_slot*)GridCellArray_Get((char*)this->gridCells, (char*)cellOffsetX, (char*)cellOffsetY);  // src: GUESS (medium)
                        hit = (TESObjectCELL*)slot->hit;
                        if (hit)
                            goto LABEL_11;
                    }
                    // Otherwise fall back to the dead-count entry and try to find or load the grid data.
                    TESWorldSpace* item = this->worldSpace;  // src: GUESS (medium)
                    if (item)
                        hit = TESDataHandler_GetCellFromCellCoord(((void*)g_pTESDataHandler), (int)(short)x, (int)(short)y, item, 0);
                    if (hit)
                    LABEL_11:
                        BGSGrassManager_RemoveCellGrass((char*)BGSGrassManager_pInstance, (char*)hit);
                    gridX = this->currentGridX;
                    ++x;
                    windowEnd = (unsigned int)(gridX + radius);
                } while (x <= (int)windowEnd);
            }
            ++y;
        } while (y <= radius + this->currentGridY);
    }
    return windowEnd;  // src: GUESS (low)
}

// sub_1401a49f0  name: TES::GetDeadCount  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TES::GetDeadCount: looks an actor base up in the list deadCount and gives its number; the native and the condition function GetDeadCount call it)
// sub_1401a49f0: walk the {item*, next*} list at self+0x150; return the u16 at item+8 of the node whose item[0] == key, else 0.
unsigned int TES::GetDeadCount(TESNPC* key /* src: GUESS (medium) */) {
    SKD_FN(1401a49f0);
    Struct_1401a49f0_node* node = (Struct_1401a49f0_node*)&this->deadCount;  // src: GUESS (medium) (list head inside deadCount, raw offset)
    if (node) {
        do {
            Struct_1401a49f0_item* item = (Struct_1401a49f0_item*)*(char**)node;  // src: GUESS (medium) (list entry payload)
            if (!item)
                break;
            if (item->actorBase == (void*)key)
                return item->count;
            node = node->next;
        } while (node);
    }
    return 0;
}

// sub_1401a4cc0  name: TES::ShowCellNode  // src: FO4_PDB (TES::ShowCellNode, Diaphora partial match (Switch structures, ratio 0.504) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401a4cc0: toggles culling bitflags on cell scene graph nodes by category
void TES::ShowCellNode(unsigned int category /* src: GUESS (medium) */, bool enable /* src: GUESS (medium) */, bool allGrids /* src: GUESS (low) */) {
    SKD_FN(1401a4cc0);
    unsigned int mask = TESObjectCELL_iNodeCullFlags;
    if (enable) {
        mask &= ~(1u << category);
    } else {
        mask |= (1u << category);
    }
    TESObjectCELL_iNodeCullFlags = mask;

    if (category == 0xB) {
        TESObjectCELL* p = g_tes->interiorCell;
        if (!p || ((*(unsigned char*)&p->cellFlags >> 1) & 1) == 0) {
            NiAVObject* res = (NiAVObject*)TESWaterSystem_GetWaterRoot(TESWaterSystem_pInstance);
            unsigned int flags = res->flags;
            if (enable) {
                res->flags = flags & ~1u;
            } else {
                res->flags = flags | 1u;
            }
        }
        return;
    }

    TESWorldSpace* world = this->worldSpace;
    if (world) {
        char* cell = (char*)world->GetSkyCell();
        if (cell) {
            NiNode* nodeContainer = TESObjectCELL_Get3D(cell);
            if (nodeContainer) {
                if (category < nodeContainer->children.size) {
                    char** arr = ((char**)nodeContainer->children.data);
                    Struct_1401a4cc0_node* node = (Struct_1401a4cc0_node*)arr[category];
                    if (node) {
                        unsigned int flags = node->flags;
                        if (enable) {
                            flags &= ~1u;
                        } else {
                            flags |= 1u;
                        }
                        node->flags = flags;
                    }
                }
            }
            TESObjectCELL_CullChildrenOfMultibounds(cell, !enable, category);
        }
    }

    char* tempStr[2];
    int count = allGrids ? 0 : (g_TES_int);
    s64 limit = count;
    if (limit > -1) {
        for (int64_t i = -1; i < limit; ++i) {
            char* cell;
            if (i == -1) {
                cell = (char*)this->interiorCell;
            } else {
                char** arr = (char**)this->interiorBuffer;
                cell = arr[i];
            }
            if (cell) {
                switch (category) {
                case 0:
                case 1:
                case 3:
                case 4:
                case 5:
                case 7:
                case 8: {
                    NiNode* nodeContainer = TESObjectCELL_Get3D(cell);
                    if (nodeContainer && category < nodeContainer->children.size) {
                        char** arr = ((char**)nodeContainer->children.data);
                        Struct_1401a4cc0_node* node = (Struct_1401a4cc0_node*)arr[category];
                        if (node) {
                            unsigned int flags = node->flags;
                            if (enable) {
                                flags &= ~1u;
                            } else {
                                flags |= 1u;
                            }
                            node->flags = flags;
                        }
                    }
                    TESObjectCELL_CullChildrenOfMultibounds(cell, !enable, category);
                    break;
                }
                case 2: {
                    if (TESObjectCELL_GetLand_bcbf0(cell)) {
                        TESObjectLAND* obj = TESObjectCELL_GetLand_bcbf0(cell);
                        TESObjectLAND_UpdateCullState((char*)obj);
                    }
                    break;
                }
                case 6: {
                    NiNode* nodeContainer = TESObjectCELL_Get3D(cell);
                    if (nodeContainer && nodeContainer->children.size > 6u) {
                        char** arr = ((char**)nodeContainer->children.data);
                        Struct_1401a4cc0_node6* node6 = (Struct_1401a4cc0_node6*)arr[6];
                        if (node6) {
                            node6->flags &= ~1u;
                            for (unsigned int j = 0; j < node6->childCount; ++j) {
                                Struct_1401a4cc0_child* child = (Struct_1401a4cc0_child*)((char**)node6->children)[j];
                                if (child) {
                                    char** strPtr = BSFixedString_ctor_b0f90(tempStr, "Shared Portal Geometry");
                                    char* name1 = child->name;
                                    char* name2 = *strPtr;
                                    ReleaseFixedString(tempStr);
                                    if (name1 != name2) {
                                        unsigned int flags = child->flags;
                                        if (enable) {
                                            flags &= ~1u;
                                        } else {
                                            flags |= 1u;
                                        }
                                        child->flags = flags;
                                    }
                                }
                            }
                        }
                    }
                    break;
                }
                default:
                    break;
                }
            }
        }
    }

    if (!allGrids) {
        for (int i = 0; i < (*(int*)&g_TES_index); ++i) {
            char** arr = (char**)this->exteriorBuffer;
            char* cell = arr[i];
            if (cell) {
                switch (category) {
                case 0:
                case 1:
                case 3:
                case 4:
                case 5:
                case 7:
                case 8: {
                    NiNode* nodeContainer = TESObjectCELL_Get3D(cell);
                    if (nodeContainer && category < nodeContainer->children.size) {
                        char** nodeArr = ((char**)nodeContainer->children.data);
                        Struct_1401a4cc0_node* node = (Struct_1401a4cc0_node*)nodeArr[category];
                        if (node) {
                            unsigned int flags = node->flags;
                            if (enable) {
                                node->flags = flags & ~1u;
                            } else {
                                node->flags = flags | 1u;
                            }
                        }
                    }
                    break;
                }
                case 2: {
                    if (TESObjectCELL_GetLand_bcbf0(cell)) {
                        char* obj = (char*)TESObjectCELL_GetLand_bcbf0(cell);
                        TESObjectLAND_UpdateCullState(obj);
                    }
                    break;
                }
                case 6: {
                    NiNode* nodeContainer = TESObjectCELL_Get3D(cell);
                    if (nodeContainer && nodeContainer->children.size > 6u) {
                        char** nodeArr = ((char**)nodeContainer->children.data);
                        Struct_1401a4cc0_node6* node6 = (Struct_1401a4cc0_node6*)nodeArr[6];
                        if (node6) {
                            node6->flags &= ~1u;
                            for (unsigned int j = 0; j < node6->childCount; ++j) {
                                Struct_1401a4cc0_child* child = (Struct_1401a4cc0_child*)((char**)node6->children)[j];
                                if (child) {
                                    char** strPtr = BSFixedString_ctor_b0f90(tempStr, "Shared Portal Geometry");
                                    char* name1 = child->name;
                                    char* name2 = *strPtr;
                                    ReleaseFixedString(tempStr);
                                    if (name1 != name2) {
                                        unsigned int flags = child->flags;
                                        if (enable) {
                                            flags &= ~1u;
                                        } else {
                                            flags |= 1u;
                                        }
                                        child->flags = flags;
                                    }
                                }
                            }
                        }
                    }
                    break;
                }
                default:
                    break;
                }
            }
        }
    } else {
        unsigned int gridCount = (uGridsToLoad_General);
        for (unsigned int x = 0; x < gridCount; ++x) {
            for (unsigned int y = 0; y < gridCount; ++y) {
                GridCellArray* gridPtr = g_tes->gridCells;
                char* cell = *(char**)GridCellArray_Get((char*)gridPtr, (char*)(uintptr_t)x, (char*)(uintptr_t)y);
                if (cell) {
                    switch (category) {
                    case 0:
                    case 1:
                    case 3:
                    case 4:
                    case 5:
                    case 7:
                    case 8: {
                        NiNode* nodeContainer = TESObjectCELL_Get3D(cell);
                        if (nodeContainer && category < nodeContainer->children.size) {
                            char** nodeArr = ((char**)nodeContainer->children.data);
                            Struct_1401a4cc0_node* node = (Struct_1401a4cc0_node*)nodeArr[category];
                            if (node) {
                                unsigned int flags = node->flags;
                                if (enable) {
                                    node->flags = flags & ~1u;
                                } else {
                                    node->flags = flags | 1u;
                                }
                            }
                        }
                        break;
                    }
                    case 2: {
                        if (TESObjectCELL_GetLand_bcbf0(cell)) {
                            TESObjectLAND* obj = TESObjectCELL_GetLand_bcbf0(cell);
                            TESObjectLAND_UpdateCullState((char*)obj);
                        }
                        break;
                    }
                    case 6: {
                        NiNode* nodeContainer = TESObjectCELL_Get3D(cell);
                        if (nodeContainer && nodeContainer->children.size > 6u) {
                            char** nodeArr = ((char**)nodeContainer->children.data);
                            Struct_1401a4cc0_node6* node6 = (Struct_1401a4cc0_node6*)nodeArr[6];
                            if (node6) {
                                node6->flags &= ~1u;
                                for (unsigned int j = 0; j < node6->childCount; ++j) {
                                    Struct_1401a4cc0_child* child = (Struct_1401a4cc0_child*)((char**)node6->children)[j];
                                    if (child) {
                                        char** strPtr = BSFixedString_ctor_b0f90(tempStr, "Shared Portal Geometry");
                                        char* name1 = child->name;
                                        char* name2 = *strPtr;
                                        ReleaseFixedString(tempStr);
                                        if (name1 != name2) {
                                            unsigned int flags = child->flags;
                                            if (enable) {
                                                flags &= ~1u;
                                            } else {
                                                flags |= 1u;
                                            }
                                            child->flags = flags;
                                        }
                                    }
                                }
                            }
                        }
                        break;
                    }
                    default:
                        break;
                    }
                }
                gridCount = (uGridsToLoad_General);
            }
        }
    }
}

// sub_1401a02d0  name: TES::LoadAndBufferExterior  // src: FO4_PDB (?LoadAndBufferExterior@TES@@QEAA_NHHPEAVTESWorldSpace@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 12.3)
// sub_1401a02d0 -- resolve object from handle p4 via sub_14030d0e0; unless its type byte (+0x44) is 4 or 7, optionally
// call vtable slot 0x1c0 (obj, p5, true), run the refresh chain (sub_1402c1f60, sub_1402ad4b0, sub_1402b0850, sub_1402bee00),
// update flag word +0x40 bit 1 from the compare, call sub_1401ab460 and set type byte to 4. Returns the refresh result.
bool TES::LoadAndBufferExterior(void* unused2__p, void* unused3__p, TESWorldSpace* handle /* src: GUESS (high) */, int forceRefresh /* src: GUESS (low) */) {
    SKD_FN(1401a02d0);
    Opaque_1401a02d0_unused2* unused2 /* src: GUESS (low) */ = (Opaque_1401a02d0_unused2*)unused2__p;
    Opaque_1401a02d0_unused3* unused3 /* src: GUESS (low) */ = (Opaque_1401a02d0_unused3*)unused3__p;
    (void)unused2;
    (void)unused3;
    if (handle == nullptr) {
        return false;
    }
    TESObjectCELL* obj = handle->LoadCell((short)unused2, (short)unused3);  // src: GUESS (medium)
    if (obj == nullptr) {
        return false;
    }
    unsigned char state = obj->cellState;  // src: GUESS (high)
    if (state == 7 || state == 4) {
        return false;
    }
    if (forceRefresh != 0) {
        obj->SetFormID(forceRefresh, true);
    }
    TESObjectCELL_AttachModels(obj, 1);
    TESObjectLAND* land = obj->GetLand();  // src: GUESS (medium)
    unsigned char refreshed = land->LoadVertices(1, 1);  // src: GUESS (medium)
    land = obj->GetLand();
    float lim_s[2] = {0.0f};  // src: GUESS (low) -- sub_1402b0850 writes {value, -FLT_MAX @+4}
    float& lim = lim_s[0];  // src: GUESS (low) -- alias of the first float written by sub_1402b0850
    land->GetMinMaxLandHeight((char*)lim_s);
    float curValue = TESObjectCELL_GetExteriorWaterHeight(obj);  // src: GUESS (low)
    unsigned short flags = obj->cellFlags;  // src: GUESS (medium)
    if (curValue <= lim) {
        flags = flags & 0xfffd;
    } else {
        flags = flags | 2;
    }
    obj->cellFlags = flags;
    this->AddToExteriorBuffer(obj);
    obj->cellState = 4;
    return refreshed != 0;
}

// sub_1401a18a0  name: TES::UpdateDeferredCellAnimationTransforms  // src: LE_MAP (?UpdateDeferredCellAnimationTransforms@TES@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 4.1 above the next one)
// sub_1401a18a0: if obj+0xC0 set, tail-call sub_1402ba5d0(it); else call sub_140227810(obj+0x78), then if obj+0x148 set and sub_140311640 returns non-null, tail-call sub_1402ba5d0 on that.
void* TES::UpdateDeferredCellAnimationTransforms() {
    SKD_FN(1401a18a0);
    TESObjectCELL* child = this->interiorCell;  // src: GUESS (medium)
    if (child)
        return TESObjectCELL_UpdateManagedNodeTransforms(child);
    TESObjectCELL* result = (TESObjectCELL*)GridCellArray_UpdateManagedNodeTransforms(this->gridCells);  // src: GUESS (low)
    TESWorldSpace* worldSpace = this->worldSpace;  // src: GUESS (medium)
    if (worldSpace) {
        result = worldSpace->GetSkyCell();
        if (result)
            return TESObjectCELL_UpdateManagedNodeTransforms(result);
    }
    return result;
}

// sub_1401a2230  name: TES::IsCellLandPartiallyLoaded  // src: GUESS (confidence: low) (looks up a cell in a TES list, gets its LAND via GetLand, returns true when a float metric is below )
// sub_1401a2230: returns true if self->[0x148] -> sub_1401b4b50 -> sub_1402bcbf0 chain yields a value whose sub_1402ad340 result is < 1.0f.
bool TES::IsCellLandPartiallyLoaded(int hi /* src: GUESS (low) */, unsigned short lo /* src: GUESS (low) */) {
    SKD_FN(1401a2230);
    TESWorldSpace* worldSpaceNow = (TESWorldSpace*)*(char**)&this->worldSpace;  // src: GUESS (low)
    if (!worldSpaceNow) return false;
    TESObjectCELL* cell = (TESObjectCELL*)worldSpaceNow->LookupFormByID(hi, lo);  // retail forwards edx/r8w (src: GUESS (low))
    if (!cell) return false;
    TESObjectLAND* land = cell->GetLand();  // cell -> land (TESObjectCELL::GetLand) (src: GUESS (low))
    if (!land) return false;
    return TESObjectLAND_GetFadeAmount(land) < 1.0f;  // src: GUESS (low)
}

// sub_1401a45c0  name: TES::LoadGridCellIfInBounds  // src: GUESS (confidence: low) (forwards to ExteriorGridLoader::TES_LoadGridCell)
// sub_1401a45c0 -- when p2 is not flagged (+0x40 bit 0), read two grid coords for p2 (sub_1402bc660), offset them by the
// controller's +0xb0/+0xb4 origin against half of the grid size DAT_142079eb0, and when both fall inside the grid, read the
// coords again and forward to sub_1401aabb0.
void TES::LoadGridCellIfInBounds(void* target__p) {
    SKD_FN(1401a45c0);
    Struct_1401a45c0_target* target /* src: GUESS (low) */ = (Struct_1401a45c0_target*)target__p;
    // Skip targets whose flag bit 0 is set.
    if ((target->cellFlags & 1) != 0) {
        return;
    }
    int gridX = 0;  // src: GUESS (medium)
    int gridY = 0;  // src: GUESS (medium)
    ((void (*)(void* obj /* src: GUESS (low) */, int* outX /* src: GUESS (low) */, int* outY /* src: GUESS (low) */))TESObjectCELL_GetDataXandY)(target, &gridX, &gridY);
    // Offset by the controller origin, measured from the grid center.
    unsigned int half = (*(unsigned int*)&uGridsToLoad_General) >> 1;  // src: GUESS (medium)
    gridY = (int)(half - (unsigned int)this->currentGridY) + gridY;
    gridX = (int)(half - (unsigned int)this->currentGridX) + gridX;
    if (gridX >= 0 && gridX < (int)(*(unsigned int*)&uGridsToLoad_General) && gridY >= 0 && gridY < (int)(*(unsigned int*)&uGridsToLoad_General)) {
        int cellX = 0;  // src: GUESS (medium)
        int iy /* name src: FO4_PDB */ = 0;  // name was: cellY (GUESS medium)
        ((void (*)(void* obj /* src: GUESS (low) */, int* outX /* src: GUESS (low) */, int* outY /* src: GUESS (low) */))TESObjectCELL_GetDataXandY)(target, &cellX, &iy);
        this->LoadGridCell(gridX, gridY, cellX, iy);
    }
}

// sub_1401a4b80  name: TES::SaveWorld  // src: LE_MAP (?SaveWorld@TES@@QAEXPBD@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_1401a4b80 -- when p2 is non-null, pick a handle (sub_1402be9b0 when the global's +0xc0 is set, else *DAT_1421a0598),
// build "<p2>.hkx" with strcpy_s/strcat_s into a 0x104 buffer and forward to sub_14104dea0.
void TES::SaveWorld(const char* apFileName /* name src: FO4_PDB */) {
    SKD_FN(1401a4b80);
    void* context /* src: GUESS (low) */ = this;
    (void)context;
    if (apFileName == nullptr) {
        return;
    }
    bhkWorld* handle;  // src: GUESS (medium)
    if (g_tes->interiorCell == nullptr) {
        handle = (bhkWorld*)*ExteriorCellSingleton_pInstance;
    } else {
        handle = g_tes->interiorCell->GetbhkWorld();
    }
    if (handle != nullptr) {
        char fullPath[0x104];  // src: GUESS (medium)
        strcpy_s(fullPath, 0x104, apFileName);
        strcat_s(fullPath, 0x104, ".hkx");
        bhkWorld_SaveSnapshot(handle, fullPath);
    }
}

// sub_1401a5760  name: TES::GetLandGeometry  // src: FO4_PDB (TES::GetLandGeometry, obj order: same position between paired neighbours, sim 0.67)
// sub_1401a5760 -- floor a 2D world position to grid cells (>>12 after a floor-with-4096-boundary fixup), look up the cell via
// sub_1401a3a00, and when its type (byte +0x44) is 3..7 return sub_1402b0f50(sub_1402bcbf0(cell), pos).
NiAVObject* TES::GetLandGeometry(float* acoord /* name src: FO4_PDB */) {
    SKD_FN(1401a5760);
    float posX = acoord[0];  // src: GUESS (medium)
    float floored = (float)(int)posX;  // src: GUESS (medium)
    if (posX - floored < 0.0f) floored = floored - 1.0f;
    unsigned unitsX = (unsigned)(int)floored;  // src: GUESS (medium)
    float posY = acoord[1];  // src: GUESS (medium)
    floored = (float)(int)posY;
    if (posY - floored < 0.0f) floored = floored - 1.0f;
    unsigned unitsY = (unsigned)(int)floored;  // src: GUESS (medium)
    // A position exactly on a 4096-unit boundary belongs to the previous cell.
    if (((int)unitsX % 0x1000) == 0 && posX < (float)(int)unitsX) unitsX = unitsX - 1;
    if (((int)unitsY % 0x1000) == 0 && posY < (float)(int)unitsY) unitsY = unitsY - 1;
    TESObjectCELL* cell = this->GetGridCellCell((int)unitsX >> 12, (int)unitsY >> 12);
    if (cell != nullptr) {
        unsigned char cellState = cell->cellState;  // src: GUESS (medium)
        if (cellState > 2 && (cellState < 6 || cellState < 8)) {
            return (NiAVObject*)cell->GetLand()->GetGeometry((long long)acoord);
        }
    }
    return nullptr;
}

// sub_1401a1c90  name: TES::HasCellToFree  // src: FO4_PDB (?HasCellToFree@TES@@QEAA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 5.5 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401a1c90: checks for non-null entries in the +0xC8 / +0xD0 pointer arrays
bool TES::HasCellToFree() {
    SKD_FN(1401a1c90);
    int i = 0;
    if (this->interiorCell == nullptr) {
        int interiorCount = (*(int*)&g_TES_int);
        if (interiorCount > 0) {
            uint64_t* p = (uint64_t*)this->interiorBuffer;
            do {
                if (*p != 0)
                    return true;
                ++i;
                ++p;
            } while (i < interiorCount);
        }
        int v = *(int*)((uint64_t)this->gridCells + 0x10);
        int exteriorCount = (*(int*)&g_TES_index);
        int j = v * v;
        if (j < exteriorCount) {
            uint64_t* exteriorSlots = (uint64_t*)this->exteriorBuffer;
            do {
                if (exteriorSlots[j] != 0)
                    return true;
                ++j;
            } while (j < exteriorCount);
        }
        return false;
    } else {
        int exteriorCount = (*(int*)&g_TES_index);
        if (exteriorCount > 0) {
            uint64_t* p = (uint64_t*)this->exteriorBuffer;
            do {
                if (*p != 0)
                    return true;
                ++i;
                ++p;
            } while (i < exteriorCount);
        }
        int interiorCount = (*(int*)&g_TES_int);
        int j = 1;
        if (interiorCount > 1) {
            uint64_t* exteriorSlots = (uint64_t*)this->interiorBuffer + 1;
            do {
                if (*exteriorSlots != 0)
                    return true;
                ++j;
                ++exteriorSlots;
            } while (j < interiorCount);
        }
        return false;
    }
}

// sub_1401a2200  name: TES::IsCellLoaded  // src: FO4_PDB (cell state 3 to 5 counts when the flag is not set, 6 and 7 always; FO4 TES::IsCellLoaded(TESObjectCELL*, bool))
// sub_1401a2200 - filter on an object type byte (obj+0x44): types 3..5 return
// !flag, types 6..7 return true, everything else (or a null object) false.
unsigned char TES::IsCellLoaded(TESObjectCELL* obj, unsigned char flag) {
    SKD_FN(1401a2200);
    if (obj) {
        unsigned char t = obj->cellState;
        if (t >= 3) {
            if (t <= 5)
                return flag ^ 1;
            if (t <= 7)
                return 1;
        }
    }
    return 0;
}

// sub_1401a2610  name: TES::GetWorldSpace  // src: FO4_PDB (pointer at +0x148 of the TES singleton, used as TESWorldSpace; the only FO4 function of this size between the same neighbours)
TESWorldSpace* TES::GetWorldSpace() {
    SKD_FN(1401a2610);
    return this->worldSpace;
}

// sub_1401a6d40  name: TES::MoveToEndOfExteriorBuffer  // src: FO4_PDB (?MoveToEndOfExteriorBuffer@TES@@QEAAXPEAVTESObjectCELL@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 5.5 above the next one)
// sub_1401a6d40 -- move `item` toward the end of the slot list (+0xd0, DAT_142077768 - 1 usable slots): finds item
// (aborts if a null slot or the end comes first), then shifts the following run of non-null entries whose type
// byte (+0x44) is 7 down by one slot and stores item after that run.
void TES::MoveToEndOfExteriorBuffer(TESObjectCELL* item /* src: GUESS (medium) */) {
    SKD_FN(1401a6d40);
    if (!item) return;
    int dstIndex = 0;  // src: GUESS (medium) -- count of slots passed while searching
    s64 usableSlots = (*(int*)&g_TES_index) - 1;  // src: GUESS (high) -- slot count minus one
    if ((int)usableSlots <= 0) return;
    TESObjectCELL** slots = this->exteriorBuffer;
    s64 idx = 0;  // src: GUESS (medium) -- current slot index
    for (;;) {
        TESObjectCELL* entry = slots[idx];  // src: GUESS (medium)
        if (item == entry) break;
        if (!entry) return;
        ++dstIndex;
        if (++idx >= usableSlots) return;
    }
    for (; idx < usableSlots; ++idx) {
        TESObjectCELL** slotsReload = this->exteriorBuffer;  // src: GUESS (low) -- re-read buffer each pass
        TESObjectCELL* next = slotsReload[idx + 1];  // src: GUESS (medium) -- following entry
        if (!next || next->cellState != 7) break;  // cellState (+0x44) == 7 marks a follower to shift
        slotsReload[idx] = next;
        ++dstIndex;
    }
    this->exteriorBuffer[dstIndex] = item;
}

// sub_1401a8610  name: TES::UnloadAddonNodes  // src: FO4_PDB (order: between 1401a7270 and 1401a8650; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 45, here 53)
// sub_1401a8610: clears refcounted pointer at +0x160 and releases it
void TES::UnloadAddonNodes() {
    SKD_FN(1401a8610);
    RefObj* p = (RefObj*)this->preloadedAddonNodes;
    if (p) {
        this->preloadedAddonNodes = nullptr;
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
}

// sub_1401a8a30  name: TES::UnloadDefaultModels  // src: FO4_PDB (order: between 1401a8650 and 1401aabb0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 98, here 111)
void TES::UnloadDefaultModels() {
    SKD_FN(1401a8a30);
    Struct_1401a8a30_refA* refA = (Struct_1401a8a30_refA*)this->preloadedDefaultModels;  // src: GUESS (medium) refcounted object at +0x178
    if (refA) {
        this->preloadedDefaultModels = 0;
        if (_InterlockedExchangeAdd((volatile long*)&refA->refCount, -1) == 1)
            ((PolymorphicObject*)refA)->DeletingDtor(1);
    }
    NiRefObject* refB = (NiRefObject*)this->bloodDecalPreload1;  // src: GUESS (medium) refcounted object at +0x168
    if (refB) {
        this->bloodDecalPreload1 = 0;
        if (_InterlockedExchangeAdd((volatile long*)&refB->_refCount, -1) == 1)
            refB->DeleteThis();  // retail: call [[refB] + 8]
    }
}

// sub_1401a8ca0  name: TES::UnPreloadForms  // src: FO4_PDB (order: between 1401a8650 and 1401aabb0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 45, here 53)
// Clears and releases the refcounted object pointer at +0x170.
void TES::UnPreloadForms() {
    SKD_FN(1401a8ca0);
    Struct_1401a8ca0_p* p = (Struct_1401a8ca0_p*)this->preloadedForms;
    if (p) {
        this->preloadedForms = 0;
        if (_InterlockedExchangeAdd((volatile long*)&p->refCount, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
}

// sub_1401a8ce0  name: TES::SetupTemporaryParticleCache  // src: FO4_PDB (order: between 1401a8650 and 1401aabb0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 358, here 393)
// sub_1401a8ce0 -- one-shot preload of the 7 gore/impact effect models (DAT_14219f208..14219f238)
void TES::SetupTemporaryParticleCache() {
    SKD_FN(1401a8ce0);
    // one-time guard: set before any work so re-entry is skipped
    if (!TES_SetupTemporaryParticleCache_bdoOnce) {
        TagScope_1401a8ce0 tag(0x5F);
        TES_SetupTemporaryParticleCache_bdoOnce = 1;
        ResPtr result;  // src: GUESS (medium)
        if (TES_SetupTemporaryParticleCache_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&TES_SetupTemporaryParticleCache_guard);
            if (TES_SetupTemporaryParticleCache_guard == -1) {
                TES_SetupTemporaryParticleCache_static_data = sDismemberParticleDefault;
                TES_SetupTemporaryParticleCache_static_ptr = sDismemberRobotParticleDefault;
                TES_SetupTemporaryParticleCache_static_ptr_2 = sSplashParticles;
                TES_SetupTemporaryParticleCache_static_ptr_3 = sBloodParticleMeleeDefault;
                TES_SetupTemporaryParticleCache_static_ptr_4 = sImpactParticleWoodDefault;
                TES_SetupTemporaryParticleCache_static_ptr_5 = sImpactParticleMetalDefault;
                TES_SetupTemporaryParticleCache_static_ptr_6 = sBloodParticleDefault;
                crt_Init_thread_footer(&TES_SetupTemporaryParticleCache_guard);
            }
        }
        void** modelSlot = &TES_SetupTemporaryParticleCache_static_data;  // src: GUESS (high) (walks the seven model globals)
        ptrdiff_t remaining = 7;  // src: GUESS (high) (loop counter)
        do {
            Req request;  // src: GUESS (medium) (BSModelDB::Demand request block)
            request.a = 0;
            request.b = 3;
            request.c = 0x1010001;
            // BSModelDB::Demand: request each model; on failure, fall back to sub_1401a8e70
            if (!BSModelDB_Demand_c92c0(*modelSlot, (char**)&result.p, &request)) {
                TES_AddTemporaryParticleObjectToCache((char*)this, result.p);
            }
            ++modelSlot;
            --remaining;
        } while (remaining);
    }
}

// sub_1401a9080  name: TES::GetUnusedCachedParticleObject  // src: FO4_PDB (order: between 1401a8650 and 1401aabb0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 202, here 216)
// release *pp (intrusive refcount at +8, dtor vfunc[1]); find entry keyed by key in list at +0x290; set *pp to first of 3 slots with null +0x30
int TES::GetUnusedCachedParticleObject(BSFadeNode* key /* src: GUESS (medium) */, void* slot__p) {
    SKD_FN(1401a9080);
    Struct_1401a9080_slot* slot /* src: GUESS (medium) */ = (Struct_1401a9080_slot*)slot__p;
    int i = 0;  // src: GUESS (low) index over the 3 candidate slots
    long long* oldRef = (long long*)slot->fadeNode;  // src: GUESS (medium) previously held reference
    if (oldRef != 0) {
        slot->fadeNode = 0;
        // drop the old reference; destroy it when the count reaches zero
        if (_InterlockedExchangeAdd((long*)&((NiRefObject*)oldRef)->_refCount, -1) == 1) ((NiRefObject*)oldRef)->DeleteThis();
    }
    Struct_1401a9080_entry* entry = (Struct_1401a9080_entry*)*(long long**)&this->systemEventAdapter.__vftable;  // src: GUESS (medium) list node
    for (;;) {
        if (entry == 0) return 0;
        if (entry->key == (long long)key) break;
        entry = (Struct_1401a9080_entry*)entry->next;
    }
    long long* slots = (long long*)entry->slots;  // src: GUESS (medium) array of 3 slots
    long long* slotPtr = slots;  // src: GUESS (low) iterator over slots
    if (slotPtr != 0) {
        do {
            if (*slotPtr != 0 && ((Struct_1401a9080_slotPtr*)(*slotPtr))->parent == 0) {
                long long* prev = (long long*)slot->fadeNode;  // src: GUESS (medium) value being replaced
                long long* next = (long long*)slots[i];  // src: GUESS (medium) candidate reference
                if (prev != next) {
                    if (next != 0) _InterlockedIncrement((long*)(next + 1));
                    *(void**)&slot->fadeNode = next;
                    if (prev != 0) {
                        // release the replaced reference
                        if (_InterlockedExchangeAdd((long*)&((NiRefObject*)prev)->_refCount, -1) == 1) ((NiRefObject*)prev)->DeleteThis();
                    }
                }
                return 2;
            }
            i++;
            slotPtr++;
        } while (i < 3);
    }
    return 1;
}

// sub_1401a9350  name: TES::SetNavMeshInfoMap  // src: LE_MAP (?SetNavMeshInfoMap@TES@@QAEXPAVNavMeshInfoMap@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401a9350: if slot+0x2b0 holds an object, call its vfunc[0](obj,1) under TLS tag 0x4d, then store new value into slot+0x2b0.
void TES::SetNavMeshInfoMap(void* newValue__p) {
    SKD_FN(1401a9350);
    Opaque_1401a9350_newValue* newValue /* src: GUESS (medium) */ = (Opaque_1401a9350_newValue*)newValue__p;
    if (this->navMeshInfoMap) {
        // Set the TLS tag around the old object's release, then restore it.
        unsigned* tlsTag = &tls_memContext;  // src: GUESS (medium)
        unsigned savedTag = *tlsTag;  // src: GUESS (medium)
        *tlsTag = 0x4d;
        NavMeshInfoMap* oldObj = this->navMeshInfoMap;  // src: GUESS (medium)
        if (oldObj)
            ((void (*)(void*, int))(*(NavMeshInfoMap_vtbl**)oldObj)->__vecDelDtor)(oldObj, 1);
        *tlsTag = savedTag;
        *(void**)&this->navMeshInfoMap = newValue;
    } else {
        *(void**)&this->navMeshInfoMap = newValue;
    }
}

// sub_1401a9f10  name: TES::AddMultiBoundsToDebugLines  // src: FO4_PDB (order: between 1401a8650 and 1401aabb0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 356, here 270)
// Clears per-room flags in room list, then formats room names via sprintf_s for matching rooms.
int TES::AddMultiBoundsToDebugLines(void* ctx__p) {
    SKD_FN(1401a9f10);
    long long unusedArg /* src: GUESS (low) */ = (long long)this;
    Struct_1401a9f10_ctx* ctx /* src: GUESS (low) */ = (Struct_1401a9f10_ctx*)ctx__p;
    char Buffer[272];  // src: GUESS (medium) (scratch buffer passed to sprintf_s, cap 0xFF)
    unsigned int roomIndex;  // src: GUESS (medium) (loop index over room array)
    int result = 0;  // src: GUESS (medium) (sprintf_s return value, returned at end)
    BSPortalGraphEntry_ResetRoomAccumList((BSPortalGraphEntry*)ctx->portalGraphEntry);
    {
        // Reset per-room flag at +0x40 on every room in the portal graph's list.
        Struct_1401a9f10* portalGraph /* src: GUESS (medium) */ = (Struct_1401a9f10*)*(char**)&g_pMainShadowSceneNode->portalGraph;
        if (portalGraph) {
            void** node /* src: GUESS (low) */ = (void**)portalGraph->roomsHead;
            if (node) {
                do {
                    void** slot /* src: GUESS (low) */ = node + 2;
                    node = (void**)*node;
                    if (*slot)
                        *(unsigned int*)((char*)*slot + 0x40) = 0;
                } while (node);
            }
        }
    }
    Struct_1401a9f10* graph /* src: GUESS (medium) */ = (Struct_1401a9f10*)*(char**)&g_pMainShadowSceneNode->portalGraph;
    roomIndex = 0;
    while (roomIndex < graph->unk50) {
        Opaque_1401a9f10_roomArray* roomArray /* src: GUESS (low) */ = (Opaque_1401a9f10_roomArray*)graph->unk40;
        Struct_1401a9f10_room* room /* src: GUESS (medium) */ = (Struct_1401a9f10_room*)((void**)roomArray)[roomIndex];
        if (room) {
            result = crt_sprintf_s_18990(Buffer, 0xFF, "Room : %p", (void*)room);
            Struct_1401a9f10_roomData* roomData /* src: GUESS (low) */ = room->roomData;
            void* list /* src: GUESS (low) */ = roomData->list;
            if (list) {
                Struct_1401a9f10_it* it /* src: GUESS (low) */ = (Struct_1401a9f10_it*)(*(void* (**)(void*))(*(char**)list + 0x10))(list);
                if (it) {
                    // Walk the list looking for the marker object; format the room name if found.
                    while (it != (void*)BSMultiBoundAABB_ms_RTTI) {
                        it = it->next;
                        if (!it)
                            goto next;
                    }
                    result = crt_sprintf_s_18990(Buffer, 0xFF, "Room : %p", (void*)room);
                }
            }
        }
    next:
        roomIndex++;
    }
    return result;
}

// sub_1401aaa40  name: TES::CullGridCells  // src: LE_MAP (?CullGridCells@TES@@IAEX_NPAVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401aaa40 -- when DAT_14219ded8 is set: optionally switch the mode via sub_14104df50/sub_14104e020, then walk the grid
// (flag 0: type-4 entries get sub_140227710 + sub_1402c1f60; flag set: type-7 entries get sub_1402c73b0), then the
// mode-dependent tail (sub_14104e030 / sub_14104df60 / sub_140516bc0 / sub_140516b80), sub_14030fc40 or sub_14030fca0
// for the object at p1+0x148, and finally sub_140ee0930 with a zeroed pair.
void TES::CullGridCells(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1401aaa40);
    TES* self /* src: GUESS (medium) */ = this;
    if ((*(TESDataHandler**)&g_pTESDataHandler) == nullptr) {
        return;
    }
    if (*ExteriorCellSingleton_pInstance != nullptr) {
        if (flag == 0) {
            bhkWorld_IncRefCount(*ExteriorCellSingleton_pInstance);  // retail passes it (Hex-Rays dropped the argument, 2026-11-11)
        } else {
            sub_14104e020(*ExteriorCellSingleton_pInstance);
        }
    }
    unsigned int count = uGridsToLoad_General;  // src: GUESS (medium)
    if (count != 0) {
        for (unsigned int gridX = 0; gridX < count; ++gridX) {  // src: GUESS (medium)
            for (unsigned int gridY = 0; gridY < uGridsToLoad_General; ++gridY) {  // src: GUESS (medium)
                TESObjectCELL* entry = (TESObjectCELL*)(*((void** (*)(void* grid, unsigned int x, unsigned int y))GridCellArray_Get)(self->gridCells, gridX, gridY));  // src: GUESS (medium)
                if (flag == 0) {
                    if (entry != nullptr && entry->cellState == 4) {
                        GridCellArray_AttachToWorld(self->gridCells, self->objRoot, gridX, gridY);
                        ((unsigned int (*)(TESObjectCELL* obj, char flag))TESObjectCELL_AttachModels)(entry, 0);
                    }
                } else if (entry != nullptr && entry->cellState == 7) {
                    entry->Detach(0);
                }
            }
            count = uGridsToLoad_General;
        }
    }
    if (*ExteriorCellSingleton_pInstance == nullptr) {
        if (flag != 0) {
            BGSTerrainChunk_AttachWater_On();
        } else {
            BGSTerrainManager_ShowLOD();
        }
    } else {
        if (flag != 0) {
            bhkWorld_EndDeferredOperation((bhkWorld*)*ExteriorCellSingleton_pInstance, 0);  // retail rcx = *DAT_1421a0598, edx = 0
            BGSTerrainChunk_AttachWater_On();
        } else {
            bhkWorld_StopBatchingAdds((bhkWorld*)*ExteriorCellSingleton_pInstance, 0);
            BGSTerrainManager_ShowLOD();
        }
    }
    if (self->worldSpace != nullptr) {
        if (flag == 0) {
            TESWorldSpace_AttachPortalGraph(self->worldSpace);
        } else {
            TESWorldSpace_DetachPortalGraph(self->worldSpace);
        }
    }
    u64 zero = 0;  // src: GUESS (high)
    NiAVObject_Update((NiAVObject*)self->lodLandRoot, (NiUpdateData*)&zero);
}

// sub_1401abad0  name: TES::SetHideLandBlendPassForGridCell  // src: LE_MAP (?SetHideLandBlendPassForGridCell@TES@@IAEXHH_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401abad0 -- for grid entry (x=p2, y=p3) of p1+0x78 when non-null, for each of the four slots of its sub-record
// (sub_1402b0fc0(sub_1402bcbf0(entry), i)) call sub_1414e7ef0((BSShaderProperty*)(record+0x128), 0x2e, flag ^ 1).
void TES::SetHideLandBlendPassForGridCell(unsigned int x /* src: GUESS (medium) */, unsigned int y /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1401abad0);
    TES* grid /* src: GUESS (low) */ = this;
    Struct_1401abad0_gridSlot* gridSlot = (Struct_1401abad0_gridSlot*)((void** (*)(void* grid, unsigned int x, unsigned int y))GridCellArray_Get)(grid->gridCells, x, y);  // src: GUESS (medium)
    if (gridSlot != nullptr && gridSlot->cell != nullptr) {
        for (int subIndex = 0; subIndex < 4; ++subIndex) {  // src: GUESS (medium)
            TESObjectLAND* land = ((TESObjectLAND * (*)(TESObjectCELL * obj)) TESObjectCELL_GetLand_bcbf0)((TESObjectCELL*)gridSlot->cell);  // src: GUESS (medium)
            BSGeometry* record = (BSGeometry*)TESObjectLAND_GetGeometry_b0fc0(land, subIndex);  // src: GUESS (medium)
            if (record != nullptr) {
                BSShaderProperty_SetFlags(record->shaderProperty, 0x2e, flag ^ 1);
            }
        }
    }
}

// sub_1401a14e0  name: TES::CleanUpUnusedTextures  // src: FO4_PDB (TES::CleanUpUnusedTextures; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: low) (named from their use)
void TES::CleanUpUnusedTextures(char* b) {
    SKD_FN(1401a14e0);
    char* a = (char*)this;
    unsigned char isPurgeDeferred = *(unsigned char*)(a + 0x13c);
    if (isPurgeDeferred != 0) {
        ((void (*)(unsigned long long))BSTextureDB_PurgeUnusedTextures)((unsigned long long)(0));
        return;
    }
    if ((unsigned char)(unsigned long long)(b) == 0) {
        return;
    }
    ((void (*)(unsigned long long))BSTextureDB_PurgeUnusedTextures)((unsigned long long)(0));
    return;
}

// sub_1401aa2d0  name: TES::IncrementPlaceableWaterCount  // src: FO4_PDB (TES::IncrementPlaceableWaterCount; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void TES::IncrementPlaceableWaterCount() {
    SKD_FN(1401aa2d0);
    char* a = (char*)this;
    *(unsigned int*)(a + 0x2a8) += 1;
    return;
}
