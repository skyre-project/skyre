// TES: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TES.h
// Part 8: methods whose helper headers / declarations cannot share a translation unit with TES.cpp.
#include "types/ShadowSceneNode.h"
#include "types/TESDataHandler.h"
#include "mem_tag_ref_field_new_base.h"
#include "types/TES.h"
#include "types/TESObjectLAND.h"
#include "types/TESObjectCELL.h"
#include "cell_grid_coord.h"
#include <xmmintrin.h>
#include "types/TESForm.h"
#include "types/Actor.h"
#include "types/GarbageCollector.h"
#include "types/TESBoundObject.h"
#include "types/BSFadeNode.h"
#include "types/LOADED_REF_DATA.h"
#include "types/TESObjectREFR.h"
#include "types/QueuedReference.h"
#include "types/NiNode.h"
#include <windows.h>
#include "types/NiAVObject.h"
#include "skd_ints.h"
#include "types/bhkWorld.h"
#include "types/BGSLocation.h"
#include "types/GridCellArray.h"
#include <intrin.h>
#include <stdint.h>
#include "types/TESWorldSpace.h"
#include "types/MemoryManager.h"
#include "types/BSResource__IEntryDB.h"
#include "global_names.h"  // global names
#include "polymorphic_object.h"
#include "module_tls.h"
#include "ref_handle.h"
#include "types/NiRefObject.h"
#include "field_vcall_ref_extra_handle.h"
#include "cell_ref_table_walk.h"
#include <stddef.h>
#include <string.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/IMemoryHeap.h"
#include "types/BSSmallBlockAllocator.h"
#include "types/CompactingStore__Store.h"
#include "types/TESWaterSystem.h"

namespace {
// Struct_1401a5d30_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401a5d30_ret {
    unsigned char _pad_0[0x30];
    char* parentNode;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_1405106b0_table: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405106b0_table {
    unsigned char _pad_0[0x230];
    long long recordValue;  // 230  src: GUESS (low)
};
static_assert(sizeof(Struct_1405106b0_table) == 0x238, "Struct_1405106b0_table layout");
}

extern "C" void SetGlobal_4a4c0(bool);  // 14074a4c0
extern "C" int RunCellTestFunctor_call(void*, u64);  // 1401b4140
extern "C" extern "C" unsigned short TESDataHandler_GetInteriorCellCount(char* a);  // 1401bade0
extern "C" void TES_TestCell(void*, u64, int, unsigned long);  // 1401a4170
extern "C" extern TESDataHandler* DAT_14219ded8;
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
struct TickCtx {
    u64 tick;
    int arg;
};
extern "C" i64 DAT_14219e5f8;
extern "C" int DAT_1420776ac, DAT_1420776b0;
namespace {
// Struct_1401a5c50_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401a5c50_target {
    unsigned char _pad_0[0x68];
    void* loadedData;  // 68  src: GUESS (medium)
    unsigned char _pad_70[0x88];
    void* currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401a5c50_target) == 0x100, "Struct_1401a5c50_target layout");
}
extern "C" char AIProcess_Test3DUpdateFlags(void* obj, int flags);  // 140724660
extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" void Actor_ChangeProcessLevel_88740(void* obj, char* out, int queryFlagA /* src: GUESS (low) */, int queryFlagB /* src: GUESS (low) */);  // 140688740
namespace {
// Struct_1401a5d30_typed: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401a5d30_typed {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401a5d30_typed) == 0x100, "Struct_1401a5d30_typed layout");
}
namespace {
// Struct_1401a5d30_ref_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401a5d30_ref_2 {
    unsigned char _pad_0[0x13];
    unsigned char formFlagsByte;  // 13  src: GUESS (low)
};
static_assert(sizeof(Struct_1401a5d30_ref_2) == 0x14, "Struct_1401a5d30_ref_2 layout");
}
// Opaque_1401a5d30_attached: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401a5d30_attached;
// Opaque_1401a5d30_ref380: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401a5d30_ref380;
namespace {
// Struct_1401a5d30_subNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a5d30_subNode {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1401a5d30_subNode) == 0x8, "Struct_1401a5d30_subNode layout");
}
namespace {
// Struct_1401a5d30_ref: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401a5d30_ref {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x6];
    unsigned char unk1A;  // 1A
    unsigned char _pad_1B[0x25];
    void* unk40;  // 40
    unsigned char _pad_48[0x20];
    void* unk68;  // 68
    unsigned char _pad_70[0x88];
    void* unkF8;  // F8
};
static_assert(sizeof(Struct_1401a5d30_ref) == 0x100, "Struct_1401a5d30_ref layout");
}
extern "C" unsigned char TESObjectREFR_GetVisibleDistant(char* a);  // 1402e49c0
extern "C" bool TESObjectREFR_HasTemp3D(char* a);  // 1402e4a20
extern "C" void TESObjectREFR_Set3DSimple(char* self, void* a);  // 1402eb8f0
extern "C" void TESObjectREFR_SetHasTemp3D(TESObjectREFR* self, int flag);  // 1402e4a30
struct NiAVObject;
struct ShadowSceneNode;
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0
extern "C" bool TESObjectREFR_IsProceduralWater(void** self);  // 1402e3f50
extern "C" void TESObjectCELL_AttachReference3D(TESObjectCELL* a, void* obj, long long z);  // 1402d77d0
extern "C" void TESObjectREFR_UpdateReference3D(char* self);  // 1402ee6d0
extern "C" unsigned int sub_1402f5930(char* a);
extern "C" unsigned char TESObjectREFR_RemoveMasterParticleAddonNodes(char* self);  // 1402e5f10
extern "C" unsigned char TESObjectREFR_AddMasterParticleAddonNodes(char* p1);  // 1402e5e10
extern "C" void TESObjectREFR_RefreshInventoryScripts(void* obj);  // 1402e7400
extern "C" void ProcessLists_NotifyActorLoaded(char* self, Actor* other);  // 1407866d0
extern "C" void EmptyFunction_74bb0(void* a, void* b);  // 140274bb0
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char* DAT_14219e570;
namespace {
inline char* vf380(char* o) { return ((char* (*)(char*))(*(const TESObjectREFR_vtbl**)o)->Get3D2)(o); }  // class: GUESS (confidence: medium) (read, not recorded)
}
namespace {
// Struct_1401a5fd0_childVtbl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401a5fd0_childVtbl_2 {
    unsigned char _pad_0[0x1C0];
    unsigned char unk1C0[0x8];  // 1C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401a5fd0_childVtbl_2) == 0x1C8, "Struct_1401a5fd0_childVtbl_2 layout");
}
namespace {
struct Struct_1401a5fd0_childVtbl;
}
// Opaque_1401a5fd0_dispatchResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401a5fd0_dispatchResult;
namespace {
// Struct_1401a5fd0_childVtbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a5fd0_childVtbl {
    unsigned char _pad_0[0x1C0];
    void* unk1C0;  // 1C0
};
static_assert(sizeof(Struct_1401a5fd0_childVtbl) == 0x1C8, "Struct_1401a5fd0_childVtbl layout");
}
namespace {
// Struct_1401a5fd0_optionalChild: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a5fd0_optionalChild {
    Struct_1401a5fd0_childVtbl* unk00;  // 00
};
static_assert(sizeof(Struct_1401a5fd0_optionalChild) == 0x8, "Struct_1401a5fd0_optionalChild layout");
}
namespace {
// Struct_1401a6070_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a6070_slot {
    void* cell;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1401a6070_slot) == 0x8, "Struct_1401a6070_slot layout");
}
extern "C" unsigned int DAT_142079eb0;
extern "C" void** GridCellArray_Get(void* grid, unsigned int x, unsigned int y);  // 140227120
extern "C" TESObjectCELL* TESWorldSpace_GetSkyCell(void* p);  // 140311640
struct TESDataHandler;
namespace {
// Struct_1401a6980_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a6980_slot {
    void* cell;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401a6980_slot) == 0x8, "Struct_1401a6980_slot layout");
}
extern "C" TES* DAT_1432303b8;
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL* obj);  // 1402be360
extern "C" void TESObjectCELL_CullNonMarkerNodeMarkers(TESObjectCELL* obj, unsigned char flag);  // 1402c72b0
extern "C" void NiAVObject_Update(NiAVObject* obj, void* out);  // 140ee0930
namespace {
// Struct_1401a6af0_cellSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a6af0_cellSlot {
    void* cell;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1401a6af0_cellSlot) == 0x8, "Struct_1401a6af0_cellSlot layout");
}
extern "C" void TESObjectCELL_SetBoundMarkersHidden(TESObjectCELL* obj, unsigned char flag);  // 1401b5740
extern "C" unsigned int DAT_142077750;
extern "C" void TESDataHandler_UnloadCell_bbc80(TESDataHandler* obj, TESObjectCELL*);  // 1401bbc80
extern "C" char DAT_14219e5f4;
extern "C" void* DAT_1421a0598;
extern "C" char DAT_1420d1bf0;
namespace {
// Struct_1401aabb0_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401aabb0_item {
    unsigned char _pad_0[0x250];
    unsigned char largeRefData[0x8];  // 250  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (TESWorldSpace::LargeRefData)
};
static_assert(sizeof(Struct_1401aabb0_item) == 0x258, "Struct_1401aabb0_item layout");
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned int TESObjectCELL_GetDataX(char* a);  // 1402bc620
extern "C" unsigned int TESObjectCELL_GetDataY(char* a);  // 1402bc640
extern "C" float TESObjectCELL_GetExteriorWaterHeight(TESObjectCELL* cell);  // 1402bee00
extern "C" unsigned short TESObjectCELL_SetHasTempData(char* a, char* b);  // 1402c5c70
extern "C" TESObjectCELL* TESWorldSpace_LoadCell(void* a, int x, int y);  // 14030d0e0
extern "C" void TESWorldSpace_AssignPersistentRefsToCell(void* a, TESObjectCELL* b);  // 140310930
extern "C" void* TES_AddToExteriorBuffer_ab460(TES* self, TESObjectCELL* cell);  // 1401ab460
extern "C" void BGSLargeRefData_PromoteLargeRefsForCell(void* a, TESObjectCELL* b);  // 140291560
extern "C" void GridCellArray_Set(GridCellArray* a, unsigned int b, unsigned int c, TESObjectCELL* d);  // 140227190
extern "C" void GridCellArray_AttachToWorld(GridCellArray* a, NiNode* b, unsigned int c, unsigned int d);  // 140227710
extern "C" void* TESObjectLAND_DrawLandBorder(TESObjectLAND* a, unsigned int b, int c);  // 1402ac260
extern "C" void BGSAutoWater_GeneratePlaceableWaterForCell(void* a, TESObjectCELL* b, int c);  // 1405210d0
extern "C" char DAT_141b58020[];
extern "C" void* DAT_1421a05e0;
extern "C" char DAT_1420b3730;
extern "C" unsigned int DAT_142077768;
// Opaque_1401ac3d0_ctxp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ac3d0_ctxp;
namespace {
// Struct_1401ac3d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ac3d0_entry {
    void* cell;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1401ac3d0_entry) == 0x8, "Struct_1401ac3d0_entry layout");
}
extern "C" unsigned int TESObjectCELL_ForEachReference(void** ctx, TESObjectCELL* obj);  // 1401abd40
extern "C" void TESObjectCELL_GetWorldXandY(TESObjectCELL* obj, float* x, float* y);  // 1402bc6d0
namespace {
struct Ctx {
    float* p;
    float f;
    float fsq;
    char c1;
    char c2;
    char pad[6];
    long long a2;
};
}
extern "C" void* TES_GetWorldSpace(void* a);  // 1401a2610
extern "C" int DAT_142079d20;
extern "C" int DAT_142079d50;
extern "C" int DAT_142079d38;
struct Opaque_14025beb0_block;
extern "C" char DAT_14180acf0[];
extern "C" void* DAT_1431a5420;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int BSThreadStagesManager_SetThreadStage(unsigned idx);  // 140ec1d30
extern "C" int BSThreadStagesManager_QLocalStageIndex();  // 140ec1e40
extern "C" void BSResource_GetLocationRoot(void* p, unsigned z);  // 140ece4c0
extern "C" void BSResource_RegisterDBForExtension(unsigned idx, void* obj);  // 140ece7f0
extern "C" void* IEntryDB_ctor(void** self);  // 140ecd450
extern "C" void* BSResource_DAP_Allocate(unsigned size);  // 140ecf950
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void ListHead_ctor_12620(void* p);  // 140512620
extern "C" void TES_GlobalTableEntry_DebugFill_0x28(void* p);  // 140512640
extern "C" void EmptyFunction_12d60(void* p);  // 140512d60
extern "C" void EmptyFunction_12de0(void* p);  // 140512de0
extern "C" char DAT_1431fd1c0[];
extern "C" char DAT_1420b3364[];
extern "C" char DAT_1431fd220[];
extern "C" char DAT_1431fd2e8[];
extern "C" char DAT_1431fd328[];
extern "C" char DAT_1418e2510[];
extern "C" long long DAT_1431fd0e8;
extern "C" long long DAT_1431fd0f0;
extern "C" long long DAT_1431fd1cc;
extern "C" unsigned DAT_1431fd1d4;
extern "C" long long DAT_1431fd1d8;
extern "C" long long DAT_1431fd1e8;
extern "C" unsigned DAT_1431fd1f0;
extern "C" long long DAT_1431fd200;
extern "C" long long DAT_1431fd208;
extern "C" long long DAT_1431fd210;
extern "C" long long DAT_1431fd218;
extern "C" unsigned DAT_1431fd2e0;
extern "C" unsigned DAT_1431fd318;
extern "C" long long DAT_1431fd320;
extern "C" unsigned DAT_143203328;
extern "C" long long DAT_143202328;
extern "C" long long DAT_143203330;
extern "C" unsigned DAT_1431fd0ac;
extern "C" int BSQueuedResourceCollection_ProcessDeferredJobs(long long* self, long long context, long long param_3, long long param_4);  // 140ecd910
extern "C" void* DAT_1431eeb80;
extern "C" void* DAT_1431f4e38;
extern "C" __declspec(thread) unsigned int tls_taskQueueThreadBit;
extern "C" volatile long DAT_1420b6ec0;
extern "C" volatile long DAT_143244170;
extern "C" float DAT_143230524;
extern "C" void TES_UpdateCellAnimations(char* self, float dt);  // 1401a1500
extern "C" void TaskQueueInterface_SetThreadBit(bool set);  // 1406e4a90
namespace {
struct ThreadBitScope {
    bool wasSet;  // src: GUESS (high) (previous state of this thread's bit, restored on exit)
    ThreadBitScope() {
        unsigned int bit = tls_taskQueueThreadBit;  // src: GUESS (medium) (this thread's bit mask)
        if (!bit) {
            bit = 1u << _InterlockedIncrement(&g_JobListManager_data);
            tls_taskQueueThreadBit = bit;
        }
        long old = g_JobListManager_index;  // src: GUESS (medium) (snapshot of the global mask before the OR)
        wasSet = (old & bit) != 0;
        while (_InterlockedCompareExchange(&g_JobListManager_index, old | bit, old) != old)
            old = g_JobListManager_index;
    }
    ~ThreadBitScope() { TaskQueueInterface_SetThreadBit(wasSet); }
};
}
extern "C" void NiPick_ctor(void*, int, int);  // 140f1f810
extern "C" extern "C" unsigned long long NiPick_PickObjects(void*, float*, float*, int);  // 140f1f920
extern "C" void NiPick_dtor(void*);  // 140f1f8d0
// ray-cast query context: ctor/dtor are engine calls (RAII -> -2 frame)
struct RayCtx {
    char pad0[0x11];
    char flag;
    char pad1[6];
    RefObj* owner;
    char pad2[8];
    u64** hits;
    char pad3[0x20];  // ctor sub_140f1f810 writes to +0x4c (retail object 0x50)
    RayCtx() { NiPick_ctor(this, 0, 8); }
    ~RayCtx() { NiPick_dtor(this); }
};
struct MemoryManager;
struct Opaque_1401a7e90_oldTable;
extern "C" void* BGSAutoWater_ctor(char* name /* src: GUESS (low) */);  // 140520cb0
extern "C" void* TESWaterSystem_ctor(void* name /* src: GUESS (low) */);  // 1405293a0
extern "C" void* DAT_1421a05e8;
extern "C" char DAT_1421a2650[];
extern "C" char DAT_1421a0600[];
namespace {
struct TagScope_1401a01c0 {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope_1401a01c0(unsigned tag) {
        ptr = &tls_memContext;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope_1401a01c0() {
        *ptr = old;
    }
};
}
extern "C" unsigned DAT_14369a278;
extern "C" void* sub_1405297d0(TESWaterSystem*);
extern "C" void sub_140520fe0(void*);
struct TESObjectCELL;
extern "C" unsigned int TESObjectCELL_AttachModels(TESObjectCELL* refr /* src: GUESS (low) */, char flag /* src: GUESS (low) */);  // 1402c1f60

// sub_1401a4030  name: TES::RunCellTest  // src: FO4_PDB (TES::RunCellTest, callerprop (fixpoint) sim 0.80)
// sub_1401a4030 -- run one scheduling pass over the pending-cell list at the cell manager
// (+0x6b8, count +0x6c8): re-scan from the start whenever the visitor reports a change, then
// process every queued item with the captured tick count.
void TES::RunCellTest(int arg /* src: GUESS (medium) forwarded to each queued item */) {
    SKD_FN(1401a4030);
    this->runningCellTests2 = true;
    SetGlobal_4a4c0(true);
    unsigned long tickStart = GetTickCount();  // src: GUESS (medium) captured at entry
    TickCtx ctx;  // src: GUESS (low)
    ctx.tick = GetTickCount();
    TESDataHandler* mgr = g_pTESDataHandler;  // src: GUESS (medium) cell manager singleton
    u64* cursor = 0;  // src: GUESS (medium) walks the pending list
    ctx.arg = arg;
    unsigned pendingCount = *(unsigned*)((char*)mgr + 0x6c8);  // src: GUESS (medium)
    if (pendingCount != 0) cursor = *(u64**)((char*)mgr + 0x6b8);
    for (;;) {
        u64* cursorEnd = 0;  // src: GUESS (medium)
        if (pendingCount != 0) cursorEnd = *(u64**)((char*)mgr + 0x6b8) + pendingCount;
        if (cursor == cursorEnd) break;
        int visitResult = RunCellTestFunctor_call(&ctx, *cursor);  // src: GUESS (medium) 1 = advance
        pendingCount = *(unsigned*)((char*)mgr + 0x6c8);
        if (visitResult == 1) {
            ++cursor;
        } else {
            cursor = 0;
            if (pendingCount != 0) cursor = *(u64**)((char*)mgr + 0x6b8);
        }
    }
    g_pTESDataHandler->SortInteriorCells();
    unsigned itemCount = TESDataHandler_GetInteriorCellCount((char*)g_pTESDataHandler);  // src: GUESS (medium)
    if (itemCount == 0) {
        this->runningCellTests2 = false;
    } else {
        unsigned idx = 0;  // src: GUESS (high)
        do {
            u64 queuedItem = (u64)g_pTESDataHandler->GetInteriorCellByIndex(idx);  // src: GUESS (medium)
            TES_TestCell(this, queuedItem, arg, tickStart);
            ++idx;
        } while (idx < itemCount);
        this->runningCellTests2 = false;
    }
}

// sub_1401a5860  name: TES::GetLandTexture  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401a5860 -- cached lookup of the 128-cell-aligned block under a position: if the position
// falls in the same block as last time return the cached result, else resolve and re-cache.
long long TES::GetLandTexture(float* pos) {
    SKD_FN(1401a5860);
    float fx = pos[0];  // src: GUESS (medium) position x
    int xi = cellCoord(fx);  // src: GUESS (medium) cell x coord
    float fy = pos[1];  // src: GUESS (medium) position y
    int yi = cellCoord(fy);  // src: GUESS (medium) cell y coord
    xi = cellFix(fx, xi);
    yi = cellFix(fy, yi);
    int bx = xi - xi % 128;  // src: GUESS (medium) block origin x
    int by = yi - yi % 128;  // src: GUESS (medium) block origin y
    if (xi - xi % 128 == g_TES_GetLandTexture_int && yi - yi % 128 == g_TES_GetLandTexture_int_2) return g_pTESLandTexture;
    TESObjectCELL* cell = this->GetGridCellCell(xi >> 12, yi >> 12);  // src: GUESS (low) cell under the block
    if (cell != 0) {
        TESObjectLAND* w = cell->GetLand();  // src: GUESS (medium) land of the cell (TESObjectCELL::GetLand)
        i64 r = (i64)w->GetMainTexture((Opaque_1402aaa70_lookupCtx*)pos);  // src: GUESS (medium) resolved land texture
        if (r != 0) {
            g_pTESLandTexture = r;
            g_TES_GetLandTexture_int = bx;
            g_TES_GetLandTexture_int_2 = by;
            return r;
        }
    }
    return 0;
}

// sub_1401a5a60  name: TES::TestSegmentAboveTerrain  // src: GUESS (confidence: medium) (marches a->b in fixed steps calling GetLandHeight, returns false on dip below ground)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401a5a60 -- march a segment a->b in steps of `step`, querying the ground height under
// each sample (sub_1401a53d0). Returns true when the segment stays at/above the ground; the
// last clear sample is written to `out`.
bool TES::TestSegmentAboveTerrain(float* a /* src: GUESS (medium) */, float* b /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */, float step /* src: GUESS (medium) */) {
    SKD_FN(1401a5a60);
    float dy = b[1] - a[1];  // src: GUESS (low)
    float startX = a[0];  // src: GUESS (low)
    float dx = b[0] - startX;  // src: GUESS (low)
    float dz = b[2] - a[2];  // src: GUESS (low)
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx + dz * dz)));  // src: GUESS (medium) segment length
    float nz;  // src: GUESS (low) per-step z component
    if (len <= 1e-06f) {
        len = 0.0f;
        dx = 0.0f;
        dy = 0.0f;
        nz = 0.0f;
    } else {
        float inv = 1.0f / len;  // src: GUESS (low) inverse length
        dx = dx * inv;
        dy = inv * dy;
        nz = inv * dz;
    }
    int i = 0;  // src: GUESS (high) loop counter
    float count = len / step;  // src: GUESS (medium) number of steps
    out[0] = startX;
    out[1] = a[1];
    out[2] = a[2];
    dx = dx * step;
    dy = dy * step;
    nz = nz * step;
    float fx = startX;  // src: GUESS (low) running x of the sample
    if (0 < (int)count) {
        do {
            // step doubles as the ground-height slot that sub_1401a53d0 writes through &step
            if (!this->GetLandHeight(out, (unsigned*)&step)) return false;
            float z = out[2];  // src: GUESS (medium) sample height
            if (z <= step) {
                out[0] = out[0] - dx;
                out[1] = out[1] - dy;
                out[2] = z - nz;
                return true;
            }
            fx = out[0] + dx;
            ++i;
            out[0] = fx;
            out[1] = out[1] + dy;
            out[2] = z + nz;
        } while (i < (int)count);
    }
    out[0] = fx - dx;
    out[1] = out[1] - dy;
    out[2] = out[2] - nz;
    if (!this->GetLandHeight(b, (unsigned*)&step) || step < b[2]) return false;
    return true;
}

// sub_1401a5c50  name: TES::CanAttach3D  // src: FO4_PDB (TES::CanAttach3D, Diaphora partial match (Local affinity, ratio 0.742), agrees with candidate rank 1)
// sub_1401a5c50 -- false when flag word +0x10 has bits 0x820; otherwise when the object at form (or form itself when its
// type byte +0x1a is '>') has a non-null +0x68 and +0xf8, return whether sub_140724660(+0xf8, 0x20) reports zero.
bool TES::CanAttach3D(TESForm* form /* src: GUESS (medium) */) {
    SKD_FN(1401a5c50);
    (void)((void*)this);
    if ((form->formFlags & 0x820) != 0) {
        return false;
    }
    TESForm* target = nullptr;  // src: GUESS (medium) (the candidate object, form itself when its type byte matches)
    if (form->formType == '>') {
        target = form;
    }
    if (target != nullptr && ((Struct_1401a5c50_target*)target)->loadedData != nullptr && ((Struct_1401a5c50_target*)target)->currentProcess != nullptr) {
        char busy = AIProcess_Test3DUpdateFlags(((Struct_1401a5c50_target*)target)->currentProcess, 0x20);  // src: GUESS (low) (result of a status query)
        return busy == 0;  // src: GUESS (low)
    }
    return true;
}

// sub_1401a5cd0  name: TES::PreCloneMove  // src: FO4_PDB (TES::PreCloneMove, Diaphora partial match (Local affinity, ratio 0.825), agrees with candidate rank 1)
// sub_1401a5cd0 -- when p2 (or nothing, if its type byte +0x1a is not '>') is valid, query sub_140688740 and, if it reports
// true, notify the manager DAT_14219e5d0 via sub_14064dab0(mgr, obj, true).
void TES::PreCloneMove(Actor* record /* src: GUESS (medium) */) {
    SKD_FN(1401a5cd0);
    void* ctx /* src: GUESS (low) */ = this;
    (void)ctx;
    if (record == nullptr) {
        return;
    }
    Actor* obj = nullptr;  // src: GUESS (medium)
    // Type byte 0x1a must be '>' for the record to be eligible.
    if ((char)record->formType == '>') {
        obj = record;
    }
    if (obj != nullptr) {
        char queryResult[24];  // src: GUESS (medium)
        Actor_ChangeProcessLevel_88740(obj, queryResult, 0, 0);
        if (queryResult[0] != 0) {
            g_pGarbageCollector->Add(obj, true);
        }
    }
}

// sub_1401a5d30  name: TES::AttachModel  // src: LE_MAP (?AttachModel@TES@@QAEXPAVTESObjectREFR@@PAVTESObjectCELL@@PAVQueuedReference@@_NPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401a5d30: finish attaching reference `ref` (a2) (ctx = a3 = cell/ctx, owner = a4 whose [+0x2c8] is a node, skipFlag = a5
// flag byte, explicitNode = a6).
//  1. if ref, sub_1402e49c0(ref), ref->vfunc[0x380/8](), sub_1402e4a20(ref): call p->vfunc[0x1c0/8](p, vf380) with
//     p = vf380()->+0x30 (when non-null), then clear two ref flags (sub_1402eb8f0(ref,0), sub_1402e4a30(ref,0)).
//  2. unless ref flags (+0x10) & 0x820, or (type 0x3e with [+0x68] and [+0xf8] and sub_140724660([+0xf8], 0x20)):
//     resolve the 3D node node3d (owner+0x2c8, explicitNode, or ref->vfunc[0x350/8](ref,0)), hook it up depending on the base-type byte
//     (ref->[+0x40]->[+0x1a]): 0x2c => node3d->[+0x30]->vfunc[0x1c0/8](.., node3d); else scene registration through
//     DAT_1420d68b0 (sub_14150cf20 / sub_14150e780), sub_1402d77d0, sub_1402ee6d0, sub_1402f5930, sub_1402e5f10,
//     sub_1402e5e10; then sub_1402e7400(ref), and for type 0x3e: vfunc[0x700/8] + sub_1407866d0(DAT_14219e570, ref).
void TES::AttachModel(TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectCELL* ctx /* src: GUESS (medium) */, QueuedReference* owner /* src: GUESS (medium) */, unsigned char skipFlag /* src: GUESS (medium) */, char* explicitNode /* src: GUESS (medium) */) {
    SKD_FN(1401a5d30);
    if (!ref)
        return;
    if (TESObjectREFR_GetVisibleDistant((char*)ref) && vf380((char*)ref) && TESObjectREFR_HasTemp3D((char*)ref)) {
        Struct_1401a5d30_subNode* subNode = (Struct_1401a5d30_subNode*)((Struct_1401a5d30_ret*)(vf380((char*)ref)))->parentNode;  // src: GUESS (medium)
        if (subNode) {
            void (**subVtbl)(char*, char*) = (void (**)(char*, char*))subNode->unk00;  // src: GUESS (medium)
            Opaque_1401a5d30_ref380* ref380 = (Opaque_1401a5d30_ref380*)vf380((char*)ref);  // src: GUESS (medium)
            ((void (*)(char*, char*))((const NiNode_vtbl*)subVtbl)->DetachChild2)((char*)subNode, (char*)ref380);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        TESObjectREFR_Set3DSimple((char*)ref, 0);
        TESObjectREFR_SetHasTemp3D(ref, 0);
    }
    unsigned char baseType = ref->data.objectReference->formType;  // src: GUESS (medium)
    if (ref->formFlags & 0x820)
        return;
    TESObjectREFR* typed = (TESObjectREFR*)((ref->formType == 0x3E) ? (char*)ref : 0);  // src: GUESS (medium)
    if (typed && typed->loadedData != nullptr) {
        Opaque_1401a5d30_attached* attached = (Opaque_1401a5d30_attached*)(((Struct_1401a5d30_typed*)typed)->currentProcess);  // src: GUESS (medium)
        if (attached && ((unsigned char (*)(void* a, unsigned b))AIProcess_Test3DUpdateFlags)(attached, 0x20))
            return;
    }
    if (!skipFlag) {
        Actor* typedCopy = (Actor*)((ref->formType == 0x3E) ? (char*)ref : 0);  // src: GUESS (medium)
        if (typedCopy) {
            bool changed;
            ((bool (*)(Actor* self, bool* changed, bool deferred, bool flush))Actor_ChangeProcessLevel_88740)(typedCopy, &changed, false, false);
            if (changed)
                g_pGarbageCollector->Add(typedCopy, true);
        }
    }
    BSFadeNode* node3d;  // src: GUESS (high)
    if (owner && (node3d = owner->cloned3D) != 0) {
        if (!TESObjectREFR_Get3D2(ref))
            TESObjectREFR_Set3DSimple((char*)ref, node3d);
    } else {
        node3d = (BSFadeNode*)explicitNode;
        if (!node3d)
            node3d = (BSFadeNode*)(char*)ref->Load3D(0);
    }
    if (owner)
        owner->FinishAttach();
    if (node3d) {
        if (baseType == 0x2C) {
            char* childNode = (char*)node3d->parent;  // src: GUESS (medium)
            if (childNode)
                ((NiNode*)childNode)->DetachChild2((NiAVObject*)node3d);  // class: GUESS (confidence: medium) (read, not recorded)
        } else {
            ctx->Load3D();
            g_pMainShadowSceneNode->AddObject(node3d);
            if (!TESObjectREFR_IsProceduralWater((void**)ref)) {
                TESObjectCELL_AttachReference3D(ctx, ref, 0);
                TESObjectREFR_UpdateReference3D((char*)ref);
            }
            if ((((Struct_1401a5d30_ref_2*)ref)->formFlagsByte & 1) && (unsigned char)sub_1402f5930((char*)ref)) {
                TESObjectREFR_RemoveMasterParticleAddonNodes((char*)node3d);
            } else {
                LOADED_REF_DATA* dataBlock = ref->loadedData;  // src: GUESS (low)
                if (dataBlock && ((*(unsigned char*)&dataBlock->flags >> 1) & 1) && ctx && ctx->cellState == 7)
                    TESObjectREFR_AddMasterParticleAddonNodes((char*)node3d);
            }
            if (baseType == 0x1F)
                EmptyFunction_74bb0(ref->data.objectReference, &ref->data.angle);
            else
                g_pMainShadowSceneNode->UpdateObjectLighting(node3d, 0);
        }
    }
    TESObjectREFR_RefreshInventoryScripts(ref);
    Actor* typedAgain = (Actor*)((ref->formType == 0x3E) ? (char*)ref : 0);  // src: GUESS (medium)
    if (typedAgain) {
        typedAgain->UpdateAlpha();
        ProcessLists_NotifyActorLoaded(ProcessLists_pInstance, typedAgain);
    }
}

// sub_1401a5fd0  name: TES::CleanTemp3D  // src: FO4_PDB (TES::CleanTemp3D, Diaphora partial match (Local affinity, ratio 0.707), agrees with candidate rank 1)
// sub_1401a5fd0: guarded virtual-dispatch sequence on object a2 (a1 unused), returns status in rax.
long long TES::CleanTemp3D(TESObjectREFR* apRef /* name src: FO4_PDB */) {
    SKD_FN(1401a5fd0);
    void* unused /* src: GUESS (high) */ = this;
    long long status;  // src: GUESS (medium)
    Struct_1401a5fd0_optionalChild* optionalChild;  // src: GUESS (low)
    Struct_1401a5fd0_childVtbl_2* childVtbl;  // src: GUESS (low)
    Opaque_1401a5fd0_dispatchResult* dispatchResult;  // src: GUESS (low)
    (void)unused;
    status = TESObjectREFR_GetVisibleDistant((char*)apRef);  // src: GUESS (low)
    if ((unsigned char)status) {
        status = apRef->Get3D2() != nullptr;
        if (status) {
            status = TESObjectREFR_HasTemp3D((char*)apRef);  // src: GUESS (low)
            if ((unsigned char)status) {
                // Optional child at +0x30 of the object returned by vslot 0x380.
                optionalChild = (Struct_1401a5fd0_optionalChild*)*(char**)((char*)apRef->Get3D2() + 0x30);
                if (optionalChild) {
                    childVtbl = (Struct_1401a5fd0_childVtbl_2*)*(void**)optionalChild;
                    dispatchResult = (Opaque_1401a5fd0_dispatchResult*)apRef->Get3D2();
                    (*(void (**)(void*, void*))childVtbl->unk1C0)(optionalChild, dispatchResult);
                }
                TESObjectREFR_Set3DSimple((char*)apRef, 0);
                return ((long long (*)(char* a, int b))TESObjectREFR_SetHasTemp3D)((char*)apRef, 0);
            }
        }
    }
    return status;  // src: GUESS (low)
}

// sub_1401a6070  name: TES::UpdateGridLights  // src: FO4_PDB (TES::UpdateGridLights, Diaphora partial match (Local affinity, ratio 0.756), agrees with candidate rank 1)
// sub_1401a6070 -- for every cell of the DAT_142079eb0 x DAT_142079eb0 grid at p1+0x78 whose entry has type byte 7,
// call sub_1402c18e0(entry, true); then do the same for the object at p1+0x148; finally sub_14150f340(DAT_1420d68b0, true).
void TES::UpdateGridLights() {
    SKD_FN(1401a6070);
    unsigned int gridSize = uGridsToLoad_General;  // src: GUESS (medium) grid edge length from DAT_142079eb0
    if (gridSize != 0) {
        for (unsigned int y = 0; y < gridSize; ++y) {  // src: GUESS (low) outer grid index
            for (unsigned int x = 0; x < uGridsToLoad_General; ++x) {  // src: GUESS (low) inner grid index
                Struct_1401a6070_slot* slot = (Struct_1401a6070_slot*)GridCellArray_Get(this->gridCells, y, x);  // src: GUESS (medium) grid slot for (y, x)
                TESObjectCELL* cell = (TESObjectCELL*)slot->cell;  // src: GUESS (medium) cell stored in the slot
                if (cell != nullptr && cell->cellState == 7) {
                    cell->AttachLights(1);
                }
            }
        }
    }
    if (this->worldSpace != nullptr) {
        // sub_140311640 is TESWorldSpace::GetSkyCell (known name)
        TESObjectCELL* cell = TESWorldSpace_GetSkyCell(this->worldSpace);  // src: GUESS (medium) SkyCell of the dead-count item
        if (cell != nullptr && cell->cellState == 7) {
            cell->AttachLights(1);
        }
    }
    // sub_14150f340 is ShadowSceneNode::RemoveActiveLights (known name)
    g_pMainShadowSceneNode->RemoveActiveLights(1, 1);
}

// sub_1401a6980  name: TES::SetGridCellFlag0  // src: GUESS (confidence: low) (toggles bit 0 on grid cells and propagates to the singleton handles)
// sub_1401a6980 -- when DAT_14219ded8 is set: for each grid cell entry of type byte 7, toggle bit 0 of the flag word at
// (sub_1402be360((TESObjectCELL*)entry)->+0x118->+8)->+0xf4 when the sub-record count at +0x124 exceeds 1, call sub_1402c72b0 and
// sub_1401acc70 with the flag; then propagate via sub_1401b56c0 to the two singleton handles and reset a float/int pair
// through sub_140ee0930.
void TES::SetGridCellFlag0(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1401a6980);
    if ((g_pTESDataHandler) == nullptr) {
        return;
    }
    unsigned int gridCount = uGridsToLoad_General;  // src: GUESS (medium)
    if (gridCount != 0) {
        for (unsigned int gridY = 0; gridY < gridCount; ++gridY) {  // src: GUESS (low)
            for (unsigned int gridX = 0; gridX < uGridsToLoad_General; ++gridX) {  // src: GUESS (low)
                Struct_1401a6980_slot* slot = (Struct_1401a6980_slot*)GridCellArray_Get(this->gridCells, gridY, gridX);  // src: GUESS (low)
                TESObjectCELL* e = (TESObjectCELL*)(slot->cell);  // src: GUESS (medium)
                if (e != nullptr && e->cellState == 7) {
                    NiNode* r = TESObjectCELL_Get3D(e);  // src: GUESS (medium)
                    if (r != nullptr && r->children.size > 1) {
                        // rec is the NiAVObject whose flags word at +0xf4 gets bit 0 toggled
                        NiAVObject* rec = (NiAVObject*)(*(char**)((char*)r->children.data + 8));  // src: GUESS (medium)
                        if (rec != nullptr) {
                            unsigned int f = rec->flags;  // src: GUESS (medium)
                            if (flag == 0) {
                                f = f & 0xfffffffeu;
                            } else {
                                f = f | 1u;
                            }
                            rec->flags = f;
                        }
                    }
                    TESObjectCELL_CullNonMarkerNodeMarkers(e, flag);
                    unsigned char tmp = flag;  // src: GUESS (low)
                    e->SetReferencesFlag((char*)&tmp);
                }
            }
        }
    }
    if (g_tes->interiorCell != nullptr) {
        g_tes->interiorCell->SetCellNodeFlag0(flag);
    }
    if (*(void**)((char*)g_tes + 0x148) != nullptr) {
        TESObjectCELL* h = TESWorldSpace_GetSkyCell(*(void**)((char*)g_tes + 0x148));  // src: GUESS (low)
        if (h != nullptr) {
            h->SetCellNodeFlag0(flag);
        }
    }
    float z0 = 0.0f;  // src: GUESS (low)
    unsigned int z1 = 0;  // src: GUESS (low)
    (void)z0;
    (void)z1;
    u64 zero = 0;  // src: GUESS (low)
    NiAVObject_Update(this->objRoot, &zero);
}

// sub_1401a6af0  name: TES::UpdateLoadedCells  // src: GUESS (confidence: low) (iterates TES grid cells and sky cell applying one flag, then calls NiAVObject::Update on objRoot)
// sub_1401a6af0 -- when DAT_14219ded8 is set: sub_1401b5740(obj, flag) for every grid cell entry of type byte 7, for the
// singleton at DAT_1432303b8+0xc0, and for the object from sub_140311640(DAT_1432303b8+0x148); then sub_140ee0930 with a zero pair.
void TES::UpdateLoadedCells(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1401a6af0);
    if ((g_pTESDataHandler) == nullptr) {
        return;
    }
    unsigned int gridCount = uGridsToLoad_General;  // src: GUESS (medium) (loop bound read once)
    if (gridCount != 0) {
        for (unsigned int gridY = 0; gridY < gridCount; ++gridY) {  // src: GUESS (medium) (grid row index)
            for (unsigned int gridX = 0; gridX < uGridsToLoad_General; ++gridX) {  // src: GUESS (medium) (grid column index)
                Struct_1401a6af0_cellSlot* cellSlot = (Struct_1401a6af0_cellSlot*)GridCellArray_Get(this->gridCells, gridY, gridX);  // src: GUESS (medium) (grid entry slot)
                TESObjectCELL* cell = (TESObjectCELL*)cellSlot->cell;  // src: GUESS (medium) (cellState at +0x44 read as type byte)
                if (cell != nullptr && cell->cellState == 7) {
                    TESObjectCELL_SetBoundMarkersHidden(cell, flag);
                }
            }
        }
    }
    if (g_tes->interiorCell != nullptr) {
        TESObjectCELL_SetBoundMarkersHidden((TESObjectCELL*)((*(void**)&g_tes->interiorCell)), flag);
    }
    if (g_tes->worldSpace != nullptr) {
        TESObjectCELL* skyCell = TESWorldSpace_GetSkyCell(g_tes->worldSpace);  // src: GUESS (high) (sub_140311640 = GetSkyCell)
        if (skyCell != nullptr) {
            TESObjectCELL_SetBoundMarkersHidden(skyCell, flag);
        }
    }
    unsigned long long zero = 0;  // src: GUESS (medium) (zero pair passed to NiAVObject::Update)
    NiAVObject_Update(this->objRoot, &zero);
}

// sub_1401a6ec0  name: TES::RemoveInteriorCell  // src: GUESS (confidence: low) (linear search of a pointer array at +0xC8 with global count, then removes and shifts the tail down; )
// sub_1401a6ec0 -- remove p2 from the pointer array at p1+0xc8 (count DAT_142077750): if found, call sub_1401bbc80(DAT_14219ded8)
// and clear the slot; then shift the remaining slots down by one and clear the last.
void TES::RemoveInteriorCell(TESObjectCELL* entry /* src: GUESS (medium) */) {
    SKD_FN(1401a6ec0);
    unsigned int count = g_TES_int;  // src: GUESS (medium)
    TESObjectCELL** arr = this->interiorBuffer;  // src: GUESS (medium) -- +0xC8 slot array
    unsigned int idx = 0;  // src: GUESS (high)
    if (count != 0) {
        do {
            if (entry == arr[idx]) {
                TESDataHandler_UnloadCell_bbc80((g_pTESDataHandler), entry);
                arr[idx] = nullptr;
                break;
            }
            ++idx;
        } while (idx < count);
    }
    // shift the tail down over the removed slot
    if (idx < count - 1) {
        do {
            arr[idx] = arr[idx + 1];
            ++idx;
        } while (idx < count - 1);
    }
    arr[count - 1] = nullptr;
}

// sub_1401a7270  name: TES::ToggleCollision  // src: FO4_PDB (TES::ToggleCollision, Diaphora partial match (Local affinity, ratio 0.774), agrees with candidate rank 1)
// static
bhkWorld* TES::ToggleCollision() {
    SKD_FN(1401a7270);
    bool guardClear = TES_bCollisionDisable == 0;  // src: GUESS (medium)
    TES_bCollisionDisable = guardClear;
    TESObjectCELL* interiorCell = g_tes->interiorCell;
    bhkWorld* world;  // src: GUESS (medium)
    if (interiorCell)
        world = interiorCell->GetbhkWorld();  // src: GUESS (low)
    else
        world = *(bhkWorld**)ExteriorCellSingleton_pInstance;
    bool collisionEnabled = !guardClear;  // src: GUESS (medium)
    if (world)
        world->toggleCollision = collisionEnabled;
    bRagdollAnim_RagdollAnim = collisionEnabled;
    return world;  // src: GUESS (low)
}

// sub_1401aabb0  name: TES::LoadGridCell  // src: LE_MAP (?LoadGridCell@TES@@IAEXHHHH@Z, matched by unique string "Loading cell...%s (%i, %i) (%08X)"; was: ExteriorGridLoader::TES_LoadGridCell (src: FNV_DECOMP))
// sub_1401aabb0: cell load/setup for world cell at (a2,a3); returns sub_1402ac260 result or entry rsp.
void* TES::LoadGridCell(unsigned int gridX /* src: GUESS (high) */, unsigned int gridY /* src: GUESS (high) */, int cellX /* src: GUESS (medium) */, int cellY /* src: GUESS (medium) */) {
    SKD_FN(1401aabb0);
    if (!this->worldSpace)
        return _AddressOfReturnAddress();

    TESObjectCELL* cell = TESWorldSpace_LoadCell(this->worldSpace, cellX, cellY);  // src: GUESS (medium)
    if (!cell) {
        cell = (g_pTESDataHandler)->GetCellFromCellCoord((short)cellX, (short)cellY, this->worldSpace, 1);
        TESWorldSpace_AssignPersistentRefsToCell(this->worldSpace, cell);
        TESObjectCELL_SetHasTempData((char*)cell, (char*)1);
        BGSLocation* location = cell->GetLocation();  // src: GUESS (medium)
        if (location)
            location->LoadLocation();
        BGSLargeRefData_PromoteLargeRefsForCell(((Struct_1401aabb0_item*)this->worldSpace)->largeRefData, cell);
    }
    if (this->gridCells->GetAttached(gridX, gridY))
        return TES_AddToExteriorBuffer_ab460(this, cell);

    int formID = cell->formID;  // src: GUESS (medium)
    unsigned int cellY2 = TESObjectCELL_GetDataY((char*)cell);  // src: GUESS (low)
    unsigned int cellX2 = TESObjectCELL_GetDataX((char*)cell);  // src: GUESS (low)
    char msgBuf[296];  // src: GUESS (low)
    crt_sprintf_s_18990(msgBuf, 0x104u, "Loading cell...%s (%i, %i) (%08X)", str_Empty_19, (int)cellX2, (int)cellY2, formID);
    GridCellArray_Set(this->gridCells, gridX, gridY, cell);
    GridCellArray_AttachToWorld(this->gridCells, this->objRoot, gridX, gridY);
    TESObjectLAND* land = cell->GetLand();  // src: GUESS (medium)
    land->LoadVertices(1, 1);
    TESObjectLAND* heightLand = cell->GetLand();  // src: GUESS (medium)
    float heightRange[2];  // sub_1402b0850 writes {value, -FLT_MAX @+4} (src: GUESS (low))
    heightLand->GetMinMaxLandHeight((char*)heightRange);  // src: GUESS (low)
    float waterLevel = TESObjectCELL_GetExteriorWaterHeight(cell);  // src: GUESS (low)
    unsigned short flags = cell->cellFlags;  // src: GUESS (medium)
    if (heightRange[0] >= waterLevel)
        flags &= 0xFFFD;
    else
        flags |= 2;
    cell->cellFlags = flags;
    if (bUseWater_Water && (flags & 2) && !cell->autoWaterLoaded) {
        BGSAutoWater_GeneratePlaceableWaterForCell(BGSAutoWater_pInstance, cell, 0);
        cell->autoWaterLoaded = true;
    }
    return TESObjectLAND_DrawLandBorder(land, this->landBorderMode, 0);
}

// sub_1401ab750  name: TES::InsertIntoExteriorBuffer  // src: GUESS (confidence: low) (writes entry into self->exteriorBuffer, displaces occupants forward in a probe loop, releases the ov)
// sub_1401ab750: insert entry into slot array and release overflow
void TES::InsertIntoExteriorBuffer(TESObjectCELL* entry /* src: GUESS (low) */) {
    SKD_FN(1401ab750);
    this->SortExteriorBuffer();

    unsigned char entryState = entry->cellState;  // src: GUESS (medium)
    void** buffer = (void**)this->exteriorBuffer;  // src: GUESS (medium)
    bool atFront = (unsigned char)(entryState - 6) <= 1u;  // src: GUESS (low)
    unsigned int slot = uGridsToLoad_General * uGridsToLoad_General;  // src: GUESS (low)
    if (buffer[slot - 1] == nullptr)
        atFront = true;

    unsigned int slotCount = g_TES_index;  // src: GUESS (low)
    TESObjectCELL* displaced = entry;  // src: GUESS (medium)

    // a front insert or an out-of-range slot restarts the probe at 0
    if (atFront || slot >= slotCount)
        slot = 0;

    // displaced occupant is pushed forward until the chain loops back to entry
    for (; slot < slotCount; ++slot) {
        void** slots = (void**)this->exteriorBuffer;  // src: GUESS (medium)
        TESObjectCELL* occupant = (TESObjectCELL*)slots[slot];  // src: GUESS (medium)
        slots[slot] = displaced;
        if (occupant == entry)
            return;
        displaced = occupant;
    }

    if (displaced != nullptr)
        ((void (*)(uint64_t param_1, TESObjectCELL* cell, uint64_t param_3, uint64_t param_4))TESDataHandler_UnloadCell_bbc80)(((uint64_t)g_pTESDataHandler), displaced, 0, (uint64_t)displaced);
}

// sub_1401ac3d0  name: TES::VisitCellsInRadius  // src: GUESS (confidence: low) (scans cell list at self+0x78 by bounding box, dispatches visitor, falls back to worldspace sky cell )
// sub_1401ac3d0: bounding-box candidate scan over object list at a1+0x78, dispatching to sub_1401abd40.
unsigned int TES::VisitCellsInRadius_1401ac3d0(s64 extra /* src: GUESS (low) */, float* pos /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, float bx /* src: GUESS (low) */, float by /* src: GUESS (low) */) {
    SKD_FN(1401ac3d0);
    Ctx ctx;  // src: GUESS (medium)
    Opaque_1401ac3d0_ctxp* ctxp;  // src: GUESS (medium)
    GridCellArray* list;  // src: GUESS (medium)
    TESWorldSpace* worldSpace;  // src: GUESS (medium)
    TESObjectCELL* skyCell = 0;  // src: GUESS (medium)
    unsigned int outerIdx = 0;  // src: GUESS (medium)
    unsigned int count;  // src: GUESS (medium)
    unsigned int result = 1;  // src: GUESS (medium)
    unsigned int state = 1;  // src: GUESS (medium)
    unsigned int innerIdx;  // src: GUESS (medium)
    unsigned int innerCount;  // src: GUESS (low)
    float boxMinY;  // src: GUESS (medium)
    float boxMaxY;  // src: GUESS (medium)
    float boxMaxX;  // src: GUESS (medium)
    float boxMinX;  // src: GUESS (medium)

    ctx.c1 = *(char*)&bx;
    ctx.c2 = *(char*)&by;
    ctxp = (Opaque_1401ac3d0_ctxp*)&ctx;
    ctx.p = pos;
    ctx.f = radius;
    ctx.fsq = radius * radius;
    ctx.a2 = extra;

    {
        TESObjectCELL* interiorCell = g_tes->interiorCell;
        if (interiorCell)
            return TESObjectCELL_ForEachReference((void**)&ctxp, interiorCell);
    }

    list = this->gridCells;
    count = list->length;
    boxMinY = pos[1] - radius;
    boxMaxY = pos[1] + radius;
    boxMaxX = pos[0] + radius;
    boxMinX = pos[0] - radius;

    if (count) {
        do {
            innerIdx = 0;
            for (innerCount = count; innerIdx < innerCount; count = innerCount) {
                innerCount = count;
                if (state != 1)
                    break;
                {
                    Struct_1401ac3d0_entry* entry = (Struct_1401ac3d0_entry*)((unsigned long long (*)(char* a, char* b, char* c))GridCellArray_Get)((char*)list, (char*)(unsigned long long)outerIdx, (char*)(unsigned long long)innerIdx);  // src: GUESS (low)
                    TESObjectCELL* cell = (TESObjectCELL*)(entry->cell);  // src: GUESS (low)
                    if (cell) {
                        if (cell->cellState == 7) {
                            state = 1;
                            TESObjectCELL_GetWorldXandY(cell, &bx, &by);  // src: GUESS (low)
                            if (bx < boxMaxX && (bx + 4096.0f) > boxMinX && by < boxMaxY && (by + 4096.0f) > boxMinY)
                                state = TESObjectCELL_ForEachReference((void**)&ctxp, cell);  // src: GUESS (low)
                        }
                    }
                }
                innerCount = list->length;
                ++innerIdx;
            }
            ++outerIdx;
            count = innerCount;
        } while (outerIdx < innerCount);
    }

    if (state != 1)
        return state;  // src: GUESS (low)

    {
        TESWorldSpace* worldSpaceRef = this->worldSpace;  // src: GUESS (medium)
        worldSpace = worldSpaceRef;
        if (worldSpace)
            skyCell = worldSpace->GetSkyCell();
    }
    if (skyCell)
        return TESObjectCELL_ForEachReference((void**)&ctxp, skyCell);
    return result;
}

// sub_140215a40  name: TES::GetExteriorAdjustedValue  // src: GUESS (confidence: low) (returns base value minus a deduction only when interiorCell is null and a list node of type 0x3c is )
// sub_140215a40 (SkyrimSE.exe 1.7.104.0): r = g_base; if (!DAT->+0xc0) { p = h(); if (p) { walk p by 1 while found; if (p) r -= (p->+0x14 == 0x3c ? B : A) } } return r
// static
int TES::GetExteriorAdjustedValue() {
    SKD_FN(140215a40);
    int adjustedValue = uLoadedAreaNonActorMemoryBudgetCap_BudgetCaps;  // src: GUESS (medium) (base value returned when no interior-cell check applies)
    if (g_tes->interiorCell == 0) {  // only applies outside interiors
        TESWorldSpace* walker = (TESWorldSpace*)TES_GetWorldSpace(g_tes);  // src: GUESS (low) (first node from singleton helper)
        if (walker != 0) {
            while (walker->GetParentWorld(1) != 0) {
                walker = walker->GetParentWorld(1);
                if (walker == 0) return adjustedValue;
            }
            if (walker != 0) {
                int penalty = uCityLODBudgetAdjustment_BudgetCaps;  // src: GUESS (low) (default deduction)
                if ((int)walker->formID == 0x3c) penalty = uWastelandLODBudgetAdjustment_BudgetCaps;  // type 0x3c uses alternate deduction
                adjustedValue = adjustedValue - penalty;
            }
        }
    }
    return adjustedValue;  // src: GUESS (low)
}

// sub_14025beb0  name: TES::InitGlobalFixedString  // src: GUESS (confidence: low) (allocates 8 bytes from MemoryManager, builds a BSFixedString from a global literal, caches it in a g)
// sub_14025beb0: lazy-init 8-byte MM allocation, pass to sub_140eb0f90, store result in DAT_1431a5420.
// static
void* TES::InitGlobalFixedString() {
    SKD_FN(14025beb0);
    try {
        // Run the MemoryManager one-time init (MemoryManager::OneTimeInit) unless the once-flag is already 2.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_14025beb0_block* block = (Opaque_14025beb0_block*)(((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 8, 0, false));  // src: GUESS (medium)
        if (block) {
            // Construct the string into the new 8-byte block (detail::BSFixedString::ctor8) and cache it globally.
            block = (Opaque_14025beb0_block*)(BSFixedString_ctor_b0f90((char**)block, str_ASH));  // src: GUESS (low)
            BGSAddonNodeSoundHandleExtra_pTag = block;
        } else {
            BGSAddonNodeSoundHandleExtra_pTag = 0;
        }
        return block;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1402b79a0  name: TES::UpdateGlobalManager  // src: GUESS (confidence: low) (calls a virtual slot on a global object, then falls back to a default-index callee; called from TES:)
// sub_1402b79a0: if global object non-null, vcall slot 0x190(obj,0); then r=sub_140ec1e40(); return r ? r : sub_140ec1d30(13)
// static
int TES::UpdateGlobalManager() {
    SKD_FN(1402b79a0);
    void** globalSlot = (void**)(*(char**)&ExteriorCellSingleton_pInstance);  // src: GUESS (medium) address of global holding the object pointer
    bhkWorld* obj = (bhkWorld*)*globalSlot;  // src: GUESS (medium) object loaded from the global
    if (obj) {
        ((void (*)(void*, int))(*(bhkWorld_vtbl**)obj)->Update)(obj, 0);
    }
    int result = BSThreadStagesManager_QLocalStageIndex();  // src: GUESS (medium) value returned by callee
    if (!result) {
        // fall back to the default index when the first call yields zero
        return BSThreadStagesManager_SetThreadStage(result + 13);
    }
    return result;
}

// sub_1405106b0  name: TES::InitGlobalTable  // src: GUESS (confidence: low) (one-time guarded init of global block, ListHead ctors on arrays, called from SystemInit)
// static
void TES::InitGlobalTable() {
    SKD_FN(1405106b0);
    // splitlocal_fix: retail stack record rsp+0x70..0x88 {v5 +0x0, v6 +0x8, v7 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v5[0x0 + 0x20];
    using slf_v5_t0 = long long;
    slf_v5_t0& recordValue = *reinterpret_cast<slf_v5_t0*>(slf_v5 + 0x0 + 0x0);  // src: GUESS (low) stack record value
    static_assert(sizeof(slf_v5_t0) <= 0x8, "splitlocal_fix: v5 overruns its retail slot");
    using slf_v5_t1 = long long*;
    slf_v5_t1& recordPtr = *reinterpret_cast<slf_v5_t1*>(slf_v5 + 0x0 + 0x8);  // src: GUESS (low) stack record pointer
    static_assert(sizeof(slf_v5_t1) <= 0x8, "splitlocal_fix: v6 overruns its retail slot");
    using slf_v5_t2 = void*;
    slf_v5_t2& recordObj = *reinterpret_cast<slf_v5_t2*>(slf_v5 + 0x0 + 0x10);  // src: GUESS (low) stack record object
    static_assert(sizeof(slf_v5_t2) <= 0x8, "splitlocal_fix: v7 overruns its retail slot");
    Struct_1405106b0_table* table;  // src: GUESS (medium) global table block
    BSResource_GetLocationRoot(&recordValue, 0);
    table = (Struct_1405106b0_table*)(long long*)BSResource_EntryDB_BGSBtrDB_DB_pInstance;
    if (!BSResource_EntryDB_BGSBtrDB_DB_pInstance) {
        // first call: build the table block and publish it in DAT_1431fd0e8
        table = (Struct_1405106b0_table*)&g_BSResource_EntryDB_BGSBtrDB_DBTraits;
        recordPtr = &g_BSResource_EntryDB_BGSBtrDB_DBTraits;
        IEntryDB_ctor((void**)&g_BSResource_EntryDB_BGSBtrDB_DBTraits);
        recordObj = g_TES_InitGlobalTable_data_2;
        g_TES_InitGlobalTable_qword = 0;
        g_TES_InitGlobalTable_int_2 = 0;
        g_TES_InitGlobalTable_qword_2 = (long long)g_TES_InitGlobalTable_data;
        g_TES_InitGlobalTable_qword_3 = 0;
        g_TES_InitGlobalTable_int_3 = 0;
        unsigned allocSize = 0x200;  // src: GUESS (medium) entry count for the buffer
        g_TES_InitGlobalTable_qword_4 = (long long)BSResource_DAP_Allocate(allocSize);
        g_TES_InitGlobalTable_qword_5 = 0x40;
        g_TES_InitGlobalTable_qword_6 = 0;
        g_TES_InitGlobalTable_qword_7 = 0;
        crt_memset((void*)g_TES_InitGlobalTable_qword_4, 0, allocSize);
        EHVectorConstructorIterator(g_TES_InitGlobalTable_data_3, 0x18, 8, ListHead_ctor_12620, EmptyFunction_12d60);
        g_TES_InitGlobalTable_int_4 = 0;
        EHVectorConstructorIterator(g_TES_InitGlobalTable_data_4, 0x18, 2, ListHead_ctor_12620, EmptyFunction_12d60);
        g_TES_InitGlobalTable_int_5 = 0;
        g_TES_InitGlobalTable_qword_8 = 0;
        char* entry = g_TES_InitGlobalTable_data_5;  // src: GUESS (medium) first 0x28-byte entry
        EHVectorConstructorIterator(g_TES_InitGlobalTable_data_5, 0x28, 0x200, TES_GlobalTableEntry_DebugFill_0x28, EmptyFunction_12de0);
        g_TES_InitGlobalTable_int_6 = 0x200;
        long long* slot = &g_TES_InitGlobalTable_data_6;  // src: GUESS (medium) pointer slot array
        u64 remaining = 0x200;  // src: GUESS (medium) loop counter
        do {
            *slot = (long long)entry;
            entry += 0x28;
            ++slot;
            --remaining;
        } while (remaining);
        g_TES_InitGlobalTable_qword_9 = 0;
        g_BSResource_EntryDB_BGSBtrDB_DBTraits = (long long)BSResource_EntryDB_BGSBtrDB_DBTraits_vftable;
        BSResource_EntryDB_BGSBtrDB_DB_pInstance = (long long)&g_BSResource_EntryDB_BGSBtrDB_DBTraits;
    }
    // store the saved record value into table slot 0x46 before publishing
    table->recordValue = recordValue;
    BSResource_RegisterDBForExtension(g_TES_InitGlobalTable_int, (void*)BSResource_EntryDB_BGSBtrDB_DB_pInstance);
}

// sub_140516ef0  name: BGSTerrainManager::FinishAllLoads  // src: FO4_PDB (order: between 140516eb0 and 1405170f0; position, no other candidate close, 1 direct neighbour paired; FO4 size 102, here 90)
// sub_140516ef0: init three singletons via sub_140ecd910, then vcall slot+0x10 on them (tail-calls the last).
// sub_140ecd910 is BSQueuedResourceCollection::ProcessDeferredJobs (known name, comment use only).
// static
long long TES::FlushLoadingQueues() {
    SKD_FN(140516ef0);
    // Initialise each singleton first, then call the vtable slot at +0x10 on each.
    ((int (*)(void*, long long))BSQueuedResourceCollection_ProcessDeferredJobs)((void*)BSResource_EntryDB_BGSBtrDB_DB_pInstance, 0);
    ((int (*)(void*, long long))BSQueuedResourceCollection_ProcessDeferredJobs)(BSResource_EntryDB_BGSBtoDB_DB_pInstance, 0);
    ((int (*)(void*, long long))BSQueuedResourceCollection_ProcessDeferredJobs)(BSResource_EntryDB_BGSBttDB_DB_pInstance, 0);
    ((BSResource__IEntryDB*)(*(void**)&BSResource_EntryDB_BGSBtrDB_DB_pInstance))->FlushReleases();
    ((BSResource__IEntryDB*)BSResource_EntryDB_BGSBttDB_DB_pInstance)->FlushReleases();
    return (*(long long (**)(void*))(*(char**)BSResource_EntryDB_BGSBtoDB_DB_pInstance + 0x10))(BSResource_EntryDB_BGSBtoDB_DB_pInstance);
}

// sub_1406e54d0  name: JobListManager::CellAnimations  // src: GUESS (confidence: high) (the exe's job table gives this function the text "Cell animations"; the class is Fallout 4's name for these jobs)
// sub_1406e54d0: scoped "thread-bit" section: marks the calling thread's bit (TLS +0x688, allocated from the
// DAT_1420b6ec0 counter) in the global mask DAT_143244170 with an atomic OR, remembers whether it was already set,
// runs sub_1401a1500(DAT_1432303b8, DAT_143230524) and sub_140ec1d30(0xE); the scope's destructor tail-calls
// sub_1406e4a90(wasSet), which restores (sets or clears) the bit (also on unwind).
// static
void TES::TickScoped() {
    SKD_FN(1406e54d0);
    ThreadBitScope scope;  // src: GUESS (medium) (RAII guard, restores the bit on unwind)
    TES_UpdateCellAnimations(((char*)g_tes), Main_fFrameAnimTime);
    BSThreadStagesManager_SetThreadStage(0xE);
}

// sub_1401a7030  name: TES::PickNI  // src: LE_MAP (?PickNI@TES@@QAEPAVNiAVObject@@AAVbhkPickData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 5.4)
u64 TES::PickNI(float* p) {
    SKD_FN(1401a7030);
    TESObjectCELL* self = (TESObjectCELL*)this;
    float sx = p[0] * 69.99125f;  // src: GUESS (medium)
    float sy = p[1] * 69.99125f;  // src: GUESS (medium)
    float sz = p[2] * 69.99125f;  // src: GUESS (medium)
    float start[3] = {sx, sy, sz};  // src: GUESS (medium) ray origin in Havok units
    // if any of the first three delta components is non-negligible, advance the target by delta
    __m128 d = _mm_sub_ps(_mm_loadu_ps(p + 0x24), _mm_setzero_ps());  // src: GUESS (low)
    __m128 ad = _mm_andnot_ps(_mm_set1_ps(-0.0f), d);  // src: GUESS (low) abs(delta)
    __m128 le = _mm_cmple_ps(ad, _mm_set1_ps(0.001f));  // src: GUESS (low) per-lane negligible mask (0.001 threshold)
    if ((_mm_movemask_ps(le) & 7) != 7) {
        p[4] = p[0x24] + p[0];
        p[5] = p[0x25] + p[1];
        p[6] = p[0x26] + p[2];
        p[7] = p[0x27] + p[3];
    }
    float tx = p[4];  // src: GUESS (medium)
    float ty = p[5];  // src: GUESS (medium)
    float end[3];  // src: GUESS (medium) ray target in Havok units, relative to origin
    end[2] = p[6] * 69.99125f - sz;
    end[1] = ty * 69.99125f - sy;
    end[0] = tx * 69.99125f - sx;

    RayCtx ctx;  // src: GUESS (medium)
    RefObj* o = *(RefObj**)((char*)self + 0x80);  // src: GUESS (medium) object at self+0x80
    RefObj* cur = ctx.owner;
    if (cur != o) {
        if (o) _InterlockedIncrement(&o->rc);
        ctx.owner = o;
        if (cur && _InterlockedExchangeAdd(&cur->rc, -1) == 1)
            ((NiRefObject*)cur)->DeleteThis();
    }
    ctx.flag = 1;
    u64 result = 0;  // src: GUESS (medium) first hit object id
    if (NiPick_PickObjects(&ctx, start, end, 0) != 0) result = **ctx.hits;
    return result;
}

// sub_1401a7e90  name: TES::InitExteriorBuffer  // src: FO4_PDB (order: between 1401a7270 and 1401a8650; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 214, here 242)
unsigned long long TES::InitExteriorBuffer() {
    SKD_FN(1401a7e90);
    MemoryManager* self = (MemoryManager*)this;
    Opaque_1401a7e90_oldTable* oldTable = (Opaque_1401a7e90_oldTable*)(*(char**)&self->heapsByContext[23]);  // src: GUESS (high) (table at +0xd0 is freed below)
    if (oldTable) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, 0);
    }
    int capacity = (*(int*)&g_TES_index);  // src: GUESS (medium) (global slot count)
    int slotLimit = uGridsToLoad_General;  // src: GUESS (low) (base value for the n*(n+2)+1 formula)
    int newCap = slotLimit * (slotLimit + 2) + 1;  // src: GUESS (medium)
    if ((unsigned)(*(int*)&g_TES_index) < (unsigned)newCap)
        capacity = newCap;
    (*(int*)&g_TES_index) = capacity;
    unsigned long long hi;
    unsigned long long lo = _umul128(8ULL, (unsigned long long)(long long)capacity, &hi);
    u64 allocSize = hi ? ~0ULL : lo;  // src: GUESS (medium) (saturates on overflow)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    (*(char**)&self->heapsByContext[23]) = (char*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);
    unsigned idx = 0;  // src: GUESS (high) (loop counter over slots)
    while (idx < (unsigned)(*(int*)&g_TES_index)) {
        ((unsigned long long*)(*(char**)&self->heapsByContext[23]))[idx] = 0;
        ++idx;
    }
    return idx;  // src: GUESS (low)
}

// sub_1401a01c0  name: TES::InitializeWater  // src: FO4_PDB (order: between 14019ef60 and 1401a0630; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 116, here 130)
// Reconstructs sub_1401a01c0 (lazy init of DAT_1421a05e8 and DAT_1421a05e0 under TLS alloc tag 0x24).
void TES::InitializeWater() {
    SKD_FN(1401a01c0);
    // Allocations made under tag 0x24; the scope restores the previous tag on exit.
    TagScope_1401a01c0 scope(0x24);
    if (!TESWaterSystem_pInstance)
        TESWaterSystem_pInstance = TESWaterSystem_ctor(g_TESWaterSystem);
    if (!BGSAutoWater_pInstance)
        BGSAutoWater_pInstance = BGSAutoWater_ctor(g_BGSAutoWater);
}

// sub_1401a0250  name: TES::FreeWater  // src: FO4_PDB (order: between 14019ef60 and 1401a0630; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 114, here 114)
// static
void* TES::FreeWater() {
    SKD_FN(1401a0250);
    unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) index into TLS slot table
    char** tlsBlocks = (char**)__readgsqword(0x58);  // src: GUESS (medium) gs:[0x58] is the TLS array
    unsigned* tagWord = (unsigned*)(tlsBlocks[tlsSlot] + 0x768);  // src: GUESS (medium) per-thread tag at +0x768
    unsigned savedTag = *tagWord;  // src: GUESS (high) saved so it can be restored below
    TESWaterSystem* pendingObj = (*(TESWaterSystem**)&TESWaterSystem_pInstance);  // src: GUESS (low) first deferred object
    *tagWord = 0x24;
    if (pendingObj) {
        tlsBlocks = (char**)sub_1405297d0(pendingObj);  // src: GUESS (low) state reset returns a new block
        (*(TESWaterSystem**)&TESWaterSystem_pInstance) = 0;
    }
    if (BGSAutoWater_pInstance) {
        sub_140520fe0(BGSAutoWater_pInstance);  // releases the second deferred object
        BGSAutoWater_pInstance = 0;
    }
    *tagWord = savedTag;
    return tlsBlocks;  // src: GUESS (low)
}

// sub_1401a03e0  name: TES::LoadAndBufferInterior  // src: FO4_PDB (?LoadAndBufferInterior@TES@@QEAA_NPEAVTESObjectCELL@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 11.1)
// sub_1401a03e0: validate object state at +0x44, run two helpers, set state to 4; returns 1 on success.
char TES::LoadAndBufferInterior(TESObjectCELL* obj /* src: GUESS (medium) */) {
    SKD_FN(1401a03e0);
    if (!obj)
        return 0;
    unsigned char st = ((char*)obj)[0x44];  // src: GUESS (medium) state byte at +0x44
    // states 7 and 4 mean the object is already attached or unusable
    if (st == 7 || st == 4)
        return 0;
    if (!obj->LoadAllTempData())
        return 0;
    TESObjectCELL_AttachModels(obj, true);
    this->AddToExteriorBuffer(obj);
    ((char*)obj)[0x44] = 4;
    return 1;
}
