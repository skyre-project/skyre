// TES: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TES.h
#include "array_element.h"
#include "types/BGSSaveLoadGame.h"
#include "types/Struct_1401a0450.h"
#include "types/TESObjectCELL.h"
#include "types/TES.h"
#include "types/TESRace.h"
#include "types/NiNode.h"
#include <intrin.h>
#include "types/NiAVObject.h"
#include "types/TESWorldSpace.h"
#include "types/GridCellArray.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/MemoryManager.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/BGSTerrainManager.h"
#include "types/TESObjectLAND.h"
#include "types/IOManager.h"
#include "types/BSSceneGraph.h"
#include "types/SceneGraph.h"
#include <stdint.h>
#include "types/BSShaderProperty.h"
#include "types/BSGeometry.h"
#include "types/GridArray.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/NiCamera.h"
#include <stddef.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiRefObject.h"

namespace {
// Struct_1401ab970_worldSpaceNow: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401ab970_worldSpaceNow {
    unsigned char _pad_0[0x36];
    signed char hasLOD;  // 36  src: GUESS (low) (field of BGSTerrainManager)
};
}

namespace {
// Struct_1401ab800_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401ab800_item {
    unsigned char _pad_0[0x250];
    unsigned char largeRefData[0x8];  // 250  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESWorldSpace)
};
static_assert(sizeof(Struct_1401ab800_item) == 0x258, "Struct_1401ab800_item layout");
}
struct BGSSaveLoadGame;
struct ProcessLists;

// Opaque_1401ac180_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ac180_a2;

// Opaque_1401a7660_head: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401a7660_head;

// Opaque_1401a7dc0_calleeResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401a7dc0_calleeResult;

// Opaque_1401ac180_ctxPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ac180_ctxPtr;

namespace {
// Struct_1401aadc0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401aadc0_ref {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401aadc0_ref) == 0x18, "Struct_1401aadc0_ref layout");
}

namespace {
// Struct_1401a0450_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401a0450_entry {
    unsigned char _pad_0[0xA0];
    unsigned char flags;  // A0  src: GUESS (low) (field of TESWorldSpace)
    unsigned char _pad_A1[0x3];
    short gridX;                        // A4  src: GUESS (low)
    short gridY;                        // A6  src: GUESS (low)
};
static_assert(sizeof(Struct_1401a0450_entry) == 0xA8, "Struct_1401a0450_entry layout");
}
namespace {
// Struct_1401a0450_pos: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401a0450_pos {
    float unk00;                        // 00
    float unk04;                        // 04
};
static_assert(sizeof(Struct_1401a0450_pos) == 0x8, "Struct_1401a0450_pos layout");
}
extern "C" int WorldToCellCoord(float x);  // 1401b6090
extern "C" void TESObjectCELL_AttachModels(TESObjectCELL* self, int v);  // 1402c1f60
extern "C" TESRace* TESDataHandler_GetFormOfTypeAtIndex(void* p, unsigned char c, int z);  // 1401ba840
extern "C" void TES_SetWorldSpace(TES* self, TESWorldSpace* cell, char reset);  // 1401a2620
extern "C" void* DAT_14219ded8;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_142079eb0;
extern "C" int DAT_1433d3d98;
extern "C" float DAT_1420d68d0;
extern "C" char DAT_1420d6968[];
extern "C" char DAT_1420d6960[];
struct NiUpdateData;
extern "C" char DAT_1420d6958[];
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* data);  // 140ee0930
extern "C" float DAT_14219e5f0;
extern "C" void TESDataHandler_UnloadCell_bbc80(unsigned long long param_1, TESObjectCELL* cell, unsigned long long param_3, unsigned long long param_4);  // 1401bbc80
extern "C" void BGSWaterCollisionManager_SetAllEnabled(unsigned int x);  // 1405267c0
extern "C" long long TES_FreeInteriorBuffer(TES* self, unsigned char flag);  // 1401ab660
extern "C" unsigned int DAT_142077750;
namespace {
// Struct_1401a7660_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401a7660_node {
    unsigned long long actorBase;           // 00  src: GUESS (medium)
    unsigned long long deadCount;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401a7660_node) == 0x10, "Struct_1401a7660_node layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* stream, void* buf, unsigned int n, unsigned int m);  // 140637e70
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int id);  // 1401e5860
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de3d0[];
extern "C" char desc_1420de278[];
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" unsigned int DAT_14219e55c;
extern "C" unsigned int DAT_14219e7f0;
extern "C" unsigned int DAT_14219e7f8;
extern "C" void* DAT_14219e7e8;
extern "C" char TESDataHandler_IsFormIDCreated(void* mgr, unsigned int id);  // 1401c3680
extern "C" void** GridCellArray_Get(void* grid, unsigned int x, unsigned int y);  // 140227120
extern "C" char BSTArrayHeapAllocator_Allocate(void* arr, unsigned int n, unsigned int esz);  // 140ce0cd0
extern "C" char BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int n, unsigned int old, int a, int b, unsigned int esz);  // 140ce0d50
extern "C" void CreateRefHandle(unsigned int* out, TESObjectREFR* obj);  // 14017e640
extern "C" void* sub_1401a4900(TES* self);
extern "C" void TESObjectCELL_QueueReferences(void* obj, unsigned char flag);  // 1402bf910
extern "C" BGSTerrainManager* TESWorldSpace_GetTerrainManager(TESWorldSpace* self);  // 14030db20
extern "C" void TESObjectCELL_UpdateGrassFade(char* self);  // 1402cb300
extern "C" void sub_1402cb270(TESForm*);
typedef unsigned int u32;
typedef unsigned long long u64;
extern "C" void BGSLargeRefData_DemoteAllLargeRefs(void* p);  // 140291f50
extern "C" bool TESObjectCELL_IsReferenceListLocked(long long o);  // 1402c9600
extern "C" void BSTextureDB_PurgeUnusedTextures(int v);  // 140fd6590
extern "C" void ProcessLists_ProcessInitPackageLocationsQueue_7d7b0(void* p);  // 14077d7b0
extern "C" void Actor_PruneInvalidHandles(void* p);  // 14077df10
extern "C" void ProcessLists_ProcessInitPackageLocationsQueue_7e050(void* p);  // 14077e050
extern "C" void TESDataHandler_CloseAllTES(void* p, int v);  // 1401c0c10
extern "C" char DAT_14219f1e0;
extern "C" SceneGraph* DAT_143230740;
extern "C" IOManager* DAT_14331f570;
extern "C" ProcessLists* DAT_14219e570;
extern "C" int DAT_142077768;
typedef uint64_t undefined8;
typedef long long longlong;
namespace {
// Struct_1401ab800_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401ab800_e {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x2C];
    unsigned char unk40;  // 40
    unsigned char _pad_41[0x3];
    unsigned char unk44;  // 44
    unsigned char _pad_45[0xE3];
    unsigned long long unk128;  // 128
};
static_assert(sizeof(Struct_1401ab800_e) == 0x130, "Struct_1401ab800_e layout");
}
extern "C" void TESWorldSpace_FreeLoadedWorldData(void* p);  // 14030d780
extern "C" unsigned long long TESObjectLAND_GetGeometry_b0fc0(char* a, char* b);  // 1402b0fc0
extern "C" TESObjectLAND* TESObjectCELL_GetLand_bcbf0(char* self);  // 1402bcbf0
extern "C" void BSShaderProperty_SetFlags(BSShaderProperty* a, unsigned int b, bool c);  // 1414e7ef0
extern "C" char DAT_14219e5f5;
extern "C" char DAT_1417efb88[];
extern "C" TES* DAT_1432303b8;
extern "C" int TESObjectCELL_VisitReferences_abc10(void** ctx, TESObjectCELL* obj);  // 1401abc10
extern "C" void TESObjectCELL_GetWorldXandY(TESObjectCELL* obj, float* outX, float* outY);  // 1402bc6d0
namespace {
struct Ctx {  // laid out as at [rsp+0x20]
    float* pos;                         // +0x00
    float radius;                       // +0x08
    float radiusSq;                     // +0x0c
    unsigned char b1;                   // +0x10
    unsigned char b2;                   // +0x11
    void* a2;                           // +0x18
};
}
// Opaque_1401b55b0_callbackArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401b55b0_callbackArg;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* sub_1401b55b0(void** list, void* (*callback)(void*, void*), Opaque_1401b55b0_callbackArg* callbackArg);
extern "C" void operator_delete_sized(__int64 aw1) noexcept;  // 1415a743c
// 1415a743c
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Item {
    char pad[0x10];
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};

struct Node {
    Item* item;
    Node* next;
    __forceinline ~Node() {
        sub_1401b55b0((void**)this, nullptr, nullptr);
    }
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};

}
// Opaque_1401a71c0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401a71c0_context;
namespace {
// Struct_1401a71c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a71c0_self {
    unsigned char _pad_0[0x148];
    void* cached;  // 148  src: GUESS (low)
};
static_assert(sizeof(Struct_1401a71c0_self) == 0x150, "Struct_1401a71c0_self layout");
}
extern "C" void* TESWorldSpace_GetMapNameForLocation(void* p, void* a2);  // 14030e510
extern "C" void* BGSLocalizedString_ctor_0d060(void* out, const char* name);  // 14020d060
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_3dc30(void);  // 14173dc30
extern "C" char DAT_14219e550[];
extern "C" int DAT_14219e558;
extern "C" char DAT_141b58020[];
namespace {
// Struct_1401a7320_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401a7320_self {
    unsigned char _pad_0[0xC8];
    long long interiorBuffer;                    // C8  src: GUESS (low) (field of TES)
    long long exteriorBuffer;                    // D0  src: GUESS (low) (field of TES)
};
static_assert(sizeof(Struct_1401a7320_self) == 0xD8, "Struct_1401a7320_self layout");
}
extern "C" long long sub_1402c8400(void* p);
extern "C" char* DAT_1431a57b8;
extern "C" void ExteriorCellLoader_QueueCellLoad_a1b90(char* self, TESForm* cell, bool a3);  // 1402a1b90
namespace {
// Struct_1401a9160_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401a9160_node {
    void* ownerRef;                        // 00  src: GUESS (low)
    void* arrayData;                        // 08  src: GUESS (low)
    void* nextNode;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1401a9160_node) == 0x18, "Struct_1401a9160_node layout");
}
extern "C" long long NiSmartPointerRelease(void* slot /* src: GUESS (low) */);  // 140152030
extern "C" void CRT_EHVectorDestructorIterator(void* ptr /* src: GUESS (low) */, unsigned long long size /* src: GUESS (low) */, unsigned long long count /* src: GUESS (low) */, void (*dtor)(void*) /* src: GUESS (low) */);  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
namespace {
struct TagScope_1401a9160 {
    int* p;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope_1401a9160(int* target /* src: GUESS (medium) */, int value /* src: GUESS (medium) */) : p(target), old(*target) { *target = value; }
    ~TagScope_1401a9160() { *p = old; }
};
}
// Recursive sum of 16-bit counts over a child-node array (a1+0x118, count at a1+0x122).
// Opaque_1401aa050_subNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401aa050_subNode;
namespace {
// Struct_1401aa050_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401aa050_node {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1401aa050_node) == 0x128, "Struct_1401aa050_node layout");
}
namespace {
// Struct_1401aa050_childRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401aa050_childRef {
    unsigned char _pad_0[0xF4];
    char flags;  // F4  src: GUESS (medium)
    unsigned char _pad_F5[0x65];
    unsigned short count;  // 15A  src: GUESS (low)
    unsigned char _pad_15C[0x4];
};
static_assert(sizeof(Struct_1401aa050_childRef) == 0x160, "Struct_1401aa050_childRef layout");
}
extern "C" unsigned int sub_1401aa050(Struct_1401aa050_node* node, unsigned char includeHidden);
// Opaque_1401aa650_form: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401aa650_form;
namespace {
// Struct_1401aa650_outPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401aa650_outPtr {
    void* foundRef;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401aa650_outPtr) == 0x8, "Struct_1401aa650_outPtr layout");
}
extern "C" void sub_1401ac3d0(TES* self, void* a2, float* pos, float radius, bool a5, bool a6);
extern "C" float DAT_1417ed6a8;
// Opaque_1401ab430_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ab430_a2;

// sub_1401a0180  name: TES::GetCurrentCell  // src: FO4_PDB (?GetCurrentCell@TES@@QEAAPEAVTESObjectCELL@@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 8.4)
// sub_1401a0180: return the cached pointer at +0xC0; if unset and both ints at +0xB0/+0xB4 are valid (!= 0x7FFFFFFF)
// resolve via sub_1401a3a00((TES*)this, x, y), else null.
TESObjectCELL* TES::GetCurrentCell() {
    SKD_FN(1401a0180);
    TESObjectCELL* cell = this->interiorCell;  // src: GUESS (low)
    if (cell)
        return cell;  // src: GUESS (low)
    int gridX = this->currentGridX;  // src: GUESS (medium) current grid X, 0x7FFFFFFF = invalid
    if (gridX == 0x7FFFFFFF)
        return nullptr;
    int gridY = this->currentGridY;  // src: GUESS (medium) current grid Y, 0x7FFFFFFF = invalid
    if (gridY == 0x7FFFFFFF)
        return nullptr;
    return this->GetGridCellCell(gridX, gridY);
}

// sub_1401a0450  name: TES::InitGridCells  // src: LE_MAP (?InitGridCells@TES@@QAEXPBVNiPoint3@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401a0450: per-frame update of a1's cached int16 rect fields (+0xb0/+0xb4/+0xb8/+0xbc) and float globals, then optional follow-up calls.
void TES::InitGridCells(Struct_1401a0450* pos__p, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1401a0450);
    Struct_1401a0450* pos /* src: GUESS (medium) */ = pos__p;
    Struct_1401a0450_entry* entry;  // src: GUESS (medium)
    int gridY;  // src: GUESS (medium)
    int gridX;  // src: GUESS (medium)
    TESWorldSpace* created;  // src: GUESS (low)
    int newX;  // src: GUESS (low)
    TESObjectCELL* skyCell;  // src: GUESS (medium)
    TESObjectCELL* skyCellAlias;  // src: GUESS (low)
    unsigned long edx;

    if (!g_pTESDataHandler)
        return;
    if (this->interiorCell)
        return;
    edx = 0x5d8;
    if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + edx))
        return;
    entry = (Struct_1401a0450_entry*)this->worldSpace;
    gridY = this->currentGridY;
    gridX = this->currentGridX;
    if (!entry) {
        created = (TESWorldSpace*)TESDataHandler_GetFormOfTypeAtIndex(g_pTESDataHandler, 0x47, 0);
        TES_SetWorldSpace(this, created, true);
        entry = (Struct_1401a0450_entry*)this->worldSpace;
    }
    if (entry && (entry->flags & 0x40)) {
        gridX = entry->gridX;
        this->currentGridX = gridX;
        gridY = entry->gridY;
        this->currentGridY = gridY;
        goto LABEL_12;
    }
    if (!pos) {
        this->currentGridX = gridX;
        this->currentGridY = gridY;
        goto LABEL_12;
    }
    newX = WorldToCellCoord(pos->unk00);
    this->currentGridX = newX;
    gridX = newX;
    gridY = WorldToCellCoord(pos->unk04);
    this->currentGridY = gridY;
LABEL_12:
    this->currentQueuedX = gridX;
    this->currentQueuedY = gridY;
    g_TES_int_3 = uGridsToLoad_General;
    g_TES_float_5[0] = 0;
    *(float*)g_TES_float_5 = g_TES_UpdateCurrentGridCell_float;
    *(float*)g_TES_float_3 = ((float)gridX + 0.5f) * 4096.0f;
    *(float*)g_TES_float = ((float)gridX + 0.5f) * 4096.0f;
    *((float*)g_TES_float_3 + 1) = ((float)gridY + 0.5f) * 4096.0f;
    *((float*)g_TES_float + 1) = ((float)gridY + 0.5f) * 4096.0f;
    this->ReloadGridCells(pos, flag);
    if (this->worldSpace) {
        // sky cell of the world space stored in the list item; skip the "7" cell state
        skyCell = this->worldSpace->GetSkyCell();
        skyCellAlias = skyCell;
        if (skyCell) {
            if (skyCell->cellState != 7) {
                skyCell->AttachToWorld(this->objRoot);
                TESObjectCELL_AttachModels(skyCellAlias, 0);
            }
        }
    }
}

// sub_1401a17f0  name: TES::UpdateTempNodes  // src: GUESS (confidence: medium) (takes TES*, passes its node-manager field at 0x98 to NiAVObject::Update with a time/flag pair; calle)
// sub_1401a17f0: build {DAT_14219e5f0, 1} on stack and call sub_140ee0930(a1->[0x98], &pair)
void TES::UpdateTempNodes() {
    SKD_FN(1401a17f0);
    struct Pair {
        float f;
        int i;
    };
    Pair pair;  // src: GUESS (medium)
    BSTempNodeManager* nodeManager = this->tempNodeManager;  // src: GUESS (high)
    pair.f = fCellAppTime;
    pair.i = 1;
    // callee takes its first argument as void**; cast kept to match the prototype
    NiAVObject_Update((NiAVObject*)nodeManager, (NiUpdateData*)&pair);
}

// sub_1401a18f0  name: TES::ClearAllCells  // src: FO4_PDB (order: between 1401a0630 and 1401a1da0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 245, here 241)
// sub_1401a18f0: teardown/state-reset helper on a1 (+0xC0 owner ptr, +0x78 vobj, +0x134 dirty flag).
long long TES::ClearAllCells(unsigned char fullReset /* src: GUESS (low) */, char keepCell /* src: GUESS (low) */) {
    SKD_FN(1401a18f0);
    if (fullReset) {
        if (this->interiorCell == nullptr)
            goto L6;
    } else {
        BGSWaterCollisionManager_SetAllEnabled(0);
    }
    {
        TESWorldSpace* worldSpaceNow = this->worldSpace;  // src: GUESS (medium)
        if (worldSpaceNow)
            worldSpaceNow->ClearPortalGraph();
    }
L6:
    if ((!fullReset || this->interiorCell) && g_pTESDataHandler) {
        GridCellArray* obj = this->gridCells;  // src: GUESS (medium)
        obj->DetachAll();
    }
    this->FreeExteriorBuffer(fullReset, 0);
    {
        TESObjectCELL* cellKey = this->interiorCell;  // src: GUESS (medium) [retyped cellKey -> TESObjectCELL: GUESS (confidence: low), read off the code]
        if (cellKey && !fullReset) {
            unsigned int idx = 0;  // src: GUESS (medium)
            if (g_TES_int) {
                while (*ARRAY_ELEMENT(unsigned long long, this->interiorBuffer, idx) != (unsigned long long)cellKey) {
                    idx = idx + 1;
                    if (idx >= g_TES_int)
                        goto L15;
                }
            } else {
            L15:
                TESDataHandler_UnloadCell_bbc80((unsigned long long)g_pTESDataHandler, cellKey, 0, 0);
            }
        }
    }
    long long result = TES_FreeInteriorBuffer(this, fullReset);  // src: GUESS (low)
    this->fadeWhenLoading = 1;
    // a non-full reset from a cell-less state also drops the interior pointer
    if (!fullReset && !keepCell)
        this->interiorCell = 0;
    return result;
}

// sub_1401a1d50  name: TES::DetachAllCells  // src: FO4_PDB (TES::DetachAllCells, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.64; callees same 1, other 0)
void TES::DetachCells(TESObjectREFR* unused /* src: GUESS (low) */) {
    SKD_FN(1401a1d50);
    if (g_pTESDataHandler) {
        GridCellArray* gridCells = this->gridCells;  // src: GUESS (medium)
        gridCells->DetachAll();
    }
    TESObjectCELL* cell = this->interiorCell;  // src: GUESS (medium)
    if (cell) {
        cell->Detach(true);
    }
}

// sub_1401a7660  name: TES::LoadGame  // src: LE_MAP (?LoadGame@TES@@QAEXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401a7660 -- stream loader: read a count, then count records of {form id -> RTTI-cast TESActorBase, 8-byte payload}
// pushed onto the list at p1+0x150 (tail at +0x158); read a second count and a grid of {u32 id} values applying
// sub_1401c3680-gated virtual updates; then read a u32 array into the global dword table DAT_14219e7e8, resizing it through
// sub_140ce0cd0 / sub_140ce0d50 and filling new slots from the RTTI-cast TESObjectREFR lookups.
// Partial reconstruction: the stream helpers and RTTI descriptors are reached through undecorated extern "C" names.
void TES::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1401a7660);
    unsigned int count = stream->ReadVarCount();
    Opaque_1401a7660_head* head = nullptr;
    if (count != 0) {
        unsigned int k = count;
        do {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            Struct_1401a7660_node* rec = (Struct_1401a7660_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
            unsigned int id = 0;
            stream->ReadTag3((int*)&id);
            void* form = TESForm_GetFormByNumericID(id);
            rec->actorBase = (unsigned long long)__RTDynamicCast(form, 0, desc_1420db9f8, desc_1420de3d0, 0);
            BGSLoadGameBuffer_LoadDataEndian(stream, &rec->deadCount, 2, 2);
            if (this->deadCount.item != nullptr) {
                if (MemoryManager_Instance_uiinitFence != 2) {
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                }
                Struct_1401a7660_node* node = (Struct_1401a7660_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
                unsigned long long* pnode = (unsigned long long*)head;
                if (node != nullptr) {
                    node->actorBase = (unsigned long long)this->deadCount.item;
                    node->deadCount = 0;
                    pnode = (unsigned long long*)node;
                }
                pnode[1] = (unsigned long long)this->deadCount.next;
                *(unsigned long long*)&this->deadCount.next = (unsigned long long)pnode;
            }
            this->deadCount.item = rec;
            --k;
        } while (k != 0);
    }
    unsigned int gridSize = 0;
    BGSLoadGameBuffer_LoadDataEndian(stream, &gridSize, 4, 4);
    if (gridSize != 0) {
        for (unsigned int x = 0; x < gridSize; ++x) {
            for (unsigned int y = 0; y < gridSize; ++y) {
                TESForm* e = (TESForm*)*GridCellArray_Get(this->gridCells, x, y);
                unsigned int val = 0;
                stream->ReadTag3((int*)&val);
                // vtbl slot 0x38 is TESForm::SetFormID(this, id, updateFile)
                if (e != nullptr && val != 0 && TESDataHandler_IsFormIDCreated(g_pTESDataHandler, e->formID)) {
                    pSaveLoadGame->ClearFormID(val);
                    e->SetFormID(val, true);
                }
            }
        }
    }
    unsigned char kind = stream->GetVersion();
    if (kind < 0x19) {
        return;
    }
    unsigned int n = stream->ReadVarCount();
    unsigned int newsize = n;
    if (n != 0 && n != g_TES_BSTArrayBase) {
        if (g_TES_LoadGame_int < n) {
            char ok = (g_TES_LoadGame_int == 0) ? BSTArrayHeapAllocator_Allocate(&LoadedQueuedRefArray, n, 4)
                                                : BSTArrayHeapAllocator_Reallocate(&LoadedQueuedRefArray, n, g_TES_BSTArrayBase, 0, 0, 4);
            newsize = g_TES_BSTArrayBase;
            if (ok == 0) {
                g_TES_BSTArrayBase = newsize;
                goto fill;
            }
        } else if (n < g_TES_BSTArrayBase) {
            g_TES_BSTArrayBase = newsize;
            goto fill;
        }
        newsize = n;
        if (n - g_TES_BSTArrayBase != 0) {
            unsigned int* slots = &((unsigned int*)LoadedQueuedRefArray)[(unsigned long long)g_TES_BSTArrayBase];
            for (unsigned int i = 0; i < n - g_TES_BSTArrayBase; ++i) {
                slots[i] = 0;
            }
        }
    }
    g_TES_BSTArrayBase = newsize;
fill:
    if (n != 0) {
        unsigned int off = 0;
        for (unsigned int i = 0; i < n; ++i) {
            unsigned int id = 0;
            stream->ReadTag3((int*)&id);
            void* form = TESForm_GetFormByNumericID(id);
            TESObjectREFR* ref = (TESObjectREFR*)__RTDynamicCast(form, 0, desc_1420db9f8, desc_1420de278, 0);
            unsigned int v = 0;
            if (ref == nullptr || (ref->_refCount & 0x3ff) != 0) {
                CreateRefHandle(&v, ref);
            } else {
                v = BSUntypedPointerHandle_16_10_hNull;
            }
            *(unsigned int*)((char*)LoadedQueuedRefArray + off) = v;
            off += 4;
        }
    }
}

// sub_1401a7dc0  name: TES::Revert  // src: LE_MAP (?Revert@TES@@QAEXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void* TES::Revert() {
    SKD_FN(1401a7dc0);
    // Helper runs first; the save-grid sentinel is written after it.
    Opaque_1401a7dc0_calleeResult* calleeResult = (Opaque_1401a7dc0_calleeResult*)sub_1401a4900(this);  // src: GUESS (high)
    this->saveGridX = 0x7FFFFFFF;
    this->saveGridY = 0x7FFFFFFF;
    return calleeResult;  // src: GUESS (low)
}

// sub_1401a7fb0  name: TES::QueueReferencesForAttachedCells  // src: LE_MAP (?QueueReferencesForAttachedCells@TES@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401a7fb0 -- when DAT_14219ded8 is set: sub_1402bf910(obj, 0) for the singleton at p1+0xc0 (type 7), for every grid
// entry of type 7, and finally tail-call sub_1402bf910(x, 0) for the object from sub_140311640(p1+0x148) (type 7).
void TES::QueueReferencesForAttachedCells() {
    SKD_FN(1401a7fb0);
    if (g_pTESDataHandler == nullptr) {
        return;
    }
    TESObjectCELL* interior = this->interiorCell;  // src: GUESS (low)
    if (interior != nullptr && interior->cellState == 7) {
        TESObjectCELL_QueueReferences(interior, 0);  // src: GUESS (low)
    }
    unsigned int gridDim = (uGridsToLoad_General);  // src: GUESS (medium) grid dimension, reused as loop bound
    if (gridDim != 0) {
        for (unsigned int row = 0; row < gridDim; ++row) {  // src: GUESS (low)
            for (unsigned int col = 0; col < (uGridsToLoad_General); ++col) {  // src: GUESS (low)
                TESObjectCELL* cell = (TESObjectCELL*)*GridCellArray_Get(this->gridCells, row, col);  // src: GUESS (medium)
                if (cell != nullptr && cell->cellState == 7) {
                    TESObjectCELL_QueueReferences(cell, 0);
                }
            }
        }
    }
    if (this->worldSpace != nullptr) {
        TESObjectCELL* deadCell = this->worldSpace->GetSkyCell();  // src: GUESS (medium)
        if (deadCell != nullptr && deadCell->cellState == 7) {
            TESObjectCELL_QueueReferences(deadCell, 0);
        }
    }
}

// sub_1401a8080  name: TES::UpdateFadeNodesForAttachedCells  // src: FO4_PDB (?UpdateFadeNodesForAttachedCells@TES@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.7, gap 10.6)
// sub_1401a8080 -- when DAT_14219ded8 is set: sub_1402bfb10((TESObjectCELL*)obj) for the singleton at p1+0xc0 (type 7), for every grid entry
// of type 7, and finally tail-call sub_1402bfb10((TESObjectCELL*)x) for the object from sub_140311640(p1+0x148) (type 7).
void TES::UpdateFadeNodesForAttachedCells() {
    SKD_FN(1401a8080);
    if (g_pTESDataHandler == nullptr) {
        return;
    }
    TESObjectCELL* interior = this->interiorCell;  // src: GUESS (high) (field is interiorCell)
    if (interior != nullptr && interior->cellState == 7) {
        interior->UpdateFadeNodes();
    }
    unsigned int gridSize = (uGridsToLoad_General);  // src: GUESS (medium) (global loop bound)
    if (gridSize != 0) {
        for (unsigned int gridY = 0; gridY < gridSize; ++gridY) {  // src: GUESS (low) (row index)
            for (unsigned int gridX = 0; gridX < (uGridsToLoad_General); ++gridX) {  // src: GUESS (low) (column index)
                TESObjectCELL* gridCell = (TESObjectCELL*)(*GridCellArray_Get(this->gridCells, gridY, gridX));  // src: GUESS (high) (grid entry)
                if (gridCell != nullptr && gridCell->cellState == 7) {
                    gridCell->UpdateFadeNodes();
                }
            }
        }
    }
    if (this->worldSpace != nullptr) {
        TESObjectCELL* deadCountCell = this->worldSpace->GetSkyCell();  // src: GUESS (low)
        if (deadCountCell != nullptr && deadCountCell->cellState == 7) {
            deadCountCell->UpdateFadeNodes();
        }
    }
}

// sub_1401a8150  name: TES::ProcessGridEntriesOfType7  // src: GUESS (confidence: low) (TES method; loops a global-bounded grid, filters entries with type byte 7, passes each to a callee w)
// sub_1401a8150 -- when DAT_14219ded8 is set and p1+0x148 is non-null, resolve it with sub_14030db20; if that is non-null,
// call sub_140516750(resolved) for every grid entry of type 7.
void TES::ProcessGridEntriesOfType7() {
    SKD_FN(1401a8150);
    if (g_pTESDataHandler == nullptr || this->worldSpace == nullptr) {
        return;
    }
    BGSTerrainManager* resolvedObj = TESWorldSpace_GetTerrainManager(this->worldSpace);  // src: GUESS (medium) (result of sub_14030db20 passed on to sub_140516750)
    if (resolvedObj == nullptr) {
        return;
    }
    unsigned int gridCount = (uGridsToLoad_General);  // src: GUESS (low) (global bound used for both grid loops)
    if (gridCount != 0) {
        for (unsigned int row = 0; row < gridCount; ++row) {  // src: GUESS (low) (outer loop index)
            for (unsigned int col = 0; col < (uGridsToLoad_General); ++col) {  // src: GUESS (low) (inner loop index)
                TESObjectCELL* gridEntry = (TESObjectCELL*)(*GridCellArray_Get(this->gridCells, row, col));  // src: GUESS (medium) (grid cell entry)
                if (gridEntry != nullptr && gridEntry->cellState == 7) {
                    resolvedObj->RegisterCellGridEntries(gridEntry);
                }
            }
        }
    }
}

// sub_1401a8210  name: TES::ProcessGridEntries  // src: GUESS (confidence: low) (nested X/Y walk over gridCells, calls callback only for entries with type byte 7)
// sub_1401a8210: guarded nested walk of a1->[0x78] grid; calls sub_1402cb300 on entries with type byte 7.
void TES::ProcessGridEntries() {
    SKD_FN(1401a8210);
    unsigned int gridSize;  // src: GUESS (medium) bound read from (*(unsigned int*)&DAT_142079eb0), used for both loops
    unsigned int gridX;  // src: GUESS (low) outer loop index, first grid coordinate
    unsigned int gridY;  // src: GUESS (low) inner loop index, second grid coordinate
    TESObjectCELL* cell;  // src: GUESS (low) grid entry; byte at +0x44 is its type tag
    if (g_pTESDataHandler) {
        if (this->worldSpace) {
            if (TESWorldSpace_GetTerrainManager(this->worldSpace)) {
                gridSize = (uGridsToLoad_General);
                for (gridX = 0; gridX < gridSize; ++gridX) {
                    gridY = 0;
                    if (gridSize) {
                        do {
                            cell = (TESObjectCELL*)*(char**)((unsigned long long (*)(char* a, char* b, char* c))GridCellArray_Get)((char*)this->gridCells, (char*)(unsigned long long)gridX, (char*)(unsigned long long)gridY);
                            if (cell) {
                                // only entries of type 7 get the callback
                                if (cell->cellState == 7)
                                    TESObjectCELL_UpdateGrassFade((char*)cell);
                            }
                            gridSize = (uGridsToLoad_General);
                            ++gridY;
                        } while (gridY < (uGridsToLoad_General));
                    }
                }
            }
        }
    }
}

// sub_1401aa1a0  name: TES::InitDistantTextureBlending  // src: LE_MAP (?InitDistantTextureBlending@TES@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401aa1a0 -- for every grid entry with a non-null object whose sub-record at +0x40 is set, call sub_1402b2c60 on it.
void TES::InitDistantTextureBlending() {
    SKD_FN(1401aa1a0);
    unsigned int gridSize = (uGridsToLoad_General);  // src: GUESS (low)
    if (gridSize != 0) {
        for (unsigned int row = 0; row < gridSize; ++row) {  // src: GUESS (low)
            for (unsigned int col = 0; col < (uGridsToLoad_General); ++col) {  // src: GUESS (low)
                TESObjectCELL* cell = (TESObjectCELL*)*GridCellArray_Get(this->gridCells, row, col);  // src: GUESS (medium)
                if (cell != nullptr) {
                    // Only cells whose land record has loaded data need processing.
                    TESObjectLAND* land = cell->GetLand();  // src: GUESS (medium)
                    if (land != nullptr && land->loadedData != nullptr) {
                        cell->GetLand()->InitDistantTextureBlending();
                    }
                }
            }
        }
    }
}

// sub_1401aa240  name: TES::ActivateAllSubmergedReferencesIslands  // src: LE_MAP (?ActivateAllSubmergedReferencesIslands@TES@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void TES::ActivateAllSubmergedReferencesIslands() {
    SKD_FN(1401aa240);
    // No interior cell: release every loaded exterior grid cell.
    if (this->interiorCell == nullptr) {
        unsigned gridX = 0;  // src: GUESS (medium)
        unsigned gridCount = (uGridsToLoad_General);  // src: GUESS (medium)
        if (gridCount != 0) {
            do {
                unsigned gridY = 0;  // src: GUESS (medium)
                if (gridCount != 0) {
                    do {
                        s64* cellSlot = ((long long* (*)(void*, unsigned, unsigned))GridCellArray_Get)(this->gridCells, gridX, gridY);  // src: GUESS (low)
                        if (*cellSlot != 0) sub_1402cb270((TESForm*)(*cellSlot));
                        gridY++;
                        gridCount = (uGridsToLoad_General);
                    } while (gridY < (uGridsToLoad_General));
                }
                gridX++;
            } while (gridX < gridCount);
        }
        return;
    }
    sub_1402cb270(this->interiorCell);
}

// sub_1401aadc0  name: TES::ReloadGridCells  // src: LE_MAP (?ReloadGridCells@TES@@IAEXPBVNiPoint3@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
void TES::ReloadGridCells(Struct_1401a0450* unused, char full) {
    SKD_FN(1401aadc0);
    if (g_pTESDataHandler && !this->interiorCell && !TES_ReloadGridCells_bReloading) {
        TES_ReloadGridCells_bReloading = 1;
        if (full && this->worldSpace) {
            (*(GridCellArray_vtbl**)(this->gridCells))->DetachAll(this->gridCells);
            BGSTerrainManager* c = TESWorldSpace_GetTerrainManager((TESWorldSpace*)(*(long long*)&this->worldSpace));
            c->UnloadAll(true, 0);
            int one = 1;
            long long worldCamera = (long long)Main_spWorldRoot->camera;
            BGSTerrainManager* terrainManager = TESWorldSpace_GetTerrainManager((TESWorldSpace*)(*(long long*)&this->worldSpace));
            terrainManager->Update((float*)&((NiCamera*)worldCamera)->world.translate.x, (unsigned int*)&one);
            ((void (*)(void*, u32, u32))(*(GridCellArray_vtbl**)(this->gridCells))->SetCenter)(this->gridCells, this->currentGridX, this->currentGridY);
            TESWorldSpace* worldSpaceNow = (TESWorldSpace*)(*(long long*)&this->worldSpace);  // src: GUESS (medium) (same field re-read after the calls above)
            if (worldSpaceNow) BGSLargeRefData_DemoteAllLargeRefs((char*)&worldSpaceNow->largeRefData);
            int exteriorCount = g_TES_index;  // src: GUESS (medium) (loop bound for exteriorBuffer)
            for (u32 idx = 0; idx < (u32)exteriorCount; ++idx) {  // src: GUESS (medium)
                Struct_1401aadc0_ref* ref = (Struct_1401aadc0_ref*)((long long*)this->exteriorBuffer)[idx];  // src: GUESS (medium)
                if (ref && !((u32)ref->formFlags & 0x200000)) {
                    if (!TESObjectCELL_IsReferenceListLocked((long long)ref)) {
                        ((void (*)(void* mgr, long long o))TESDataHandler_UnloadCell_bbc80)(g_pTESDataHandler, ((long long*)this->exteriorBuffer)[idx]);
                        ((long long*)this->exteriorBuffer)[idx] = 0;
                    }
                    exteriorCount = g_TES_index;
                }
            }
            int liveCount = 0;  // src: GUESS (medium) (non-null exterior slots)
            bool anyLive = false;  // src: GUESS (medium)
            if (exteriorCount > 0) {
                long long* slot = (long long*)this->exteriorBuffer;  // src: GUESS (medium)
                u64 remaining = (u32)exteriorCount;  // src: GUESS (medium)
                do {
                    bool isEmpty = *slot == 0;  // src: GUESS (medium)
                    int nextLive = liveCount + 1;  // src: GUESS (medium)
                    ++slot;
                    if (isEmpty) nextLive = liveCount;
                    liveCount = nextLive;
                    --remaining;
                } while (remaining);
                anyLive = liveCount != 0;
            }
            if (!anyLive) {
                TESWorldSpace* deadHead = (TESWorldSpace*)(*(long long*)&this->worldSpace);  // src: GUESS (low)
                if (deadHead) {
                    deadHead->FreeLoadedWorldData();
                    this->worldSpace = nullptr;
                }
            }
            TES_SetWorldSpace(this, worldSpaceNow, 1);
            if (*(char*)&this->allowUnusedPurge) BSTextureDB_PurgeUnusedTextures(0);
            this->InitModelsToLoad(0);
            this->GridArrayLoad();
            pIOManager->LoadQueuedPriority(4);
            ProcessLists_ProcessInitPackageLocationsQueue_7d7b0(ProcessLists_pInstance);
            Actor_PruneInvalidHandles(ProcessLists_pInstance);
            ProcessLists_ProcessInitPackageLocationsQueue_7e050(ProcessLists_pInstance);
            pIOManager->LoadQueuedPriority(4);
        } else {
            ((void (*)(void*, u32, u32))(*(GridCellArray_vtbl**)(this->gridCells))->SetCenter)(this->gridCells, this->currentGridX, this->currentGridY);
            this->InitModelsToLoad(1);
            this->GridArrayLoad();
        }
        int zeroPair[2] = {0, 0};  // src: GUESS (medium) (zeroed int pair passed as out-param)
        NiAVObject_Update((NiAVObject*)(*(long long*)&this->lodLandRoot), (NiUpdateData*)zeroPair);
        if (*(char*)&this->allowUnusedPurge) BSTextureDB_PurgeUnusedTextures(0);
        TESDataHandler_CloseAllTES(g_pTESDataHandler, 0);
        TES_ReloadGridCells_bReloading = 0;
    }
}

// sub_1401ab460  name: TES::AddToExteriorBuffer  // src: FO4_PDB (?AddToExteriorBuffer@TES@@IEAAXPEAVTESObjectCELL@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.8, gap 5.7)
// Reconstructs sub_1401ab460 (inserts entry a2 into slot table at +0xD0, shifting existing entries).
void TES::AddToExteriorBuffer(TESObjectCELL* entry /* src: GUESS (medium) */) {
    SKD_FN(1401ab460);
    if (!entry)
        return;
    if ((*(char*)&entry->cellFlags & 1) != 0) {
        this->AddToInteriorBuffer(entry);
        return;
    }
    this->SortExteriorBuffer();
    uint8_t cellState = entry->cellState;
    bool forceZero = (uint8_t)(cellState - 6) <= 1u;  // src: GUESS (low)
    unsigned int slot = (uGridsToLoad_General) * (uGridsToLoad_General);  // src: GUESS (low)
    TESObjectCELL** slots = this->exteriorBuffer;  // src: GUESS (medium)
    if (slots[slot - 1] == nullptr)
        forceZero = true;
    unsigned int slotCount = (g_TES_index);  // src: GUESS (medium)
    TESObjectCELL* carried = entry;  // src: GUESS (medium)
    if (forceZero || slot >= slotCount)
        slot = 0;
    if (slot < slotCount) {
        while (true) {
            TESObjectCELL** table = this->exteriorBuffer;  // src: GUESS (medium)
            TESObjectCELL* displaced = table[slot];  // src: GUESS (medium)
            table[slot] = carried;
            if (displaced == entry)
                return;
            ++slot;
            carried = displaced;
            if (slot >= (g_TES_index))
                break;
        }
    }
    if (carried)
        TESDataHandler_UnloadCell_bbc80(((undefined8)g_pTESDataHandler), carried, 0, 0);
}

// sub_1401ab530  name: TES::AddToInteriorBuffer  // src: FO4_PDB (?AddToInteriorBuffer@TES@@IEAAXPEAVTESObjectCELL@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1401ab530 -- move-to-front insert into a fixed-size MRU pointer array (data at +0xc8, length = global DAT_142077750):
// if `v` is present, shift the earlier entries down by one; otherwise shift everything down (releasing the evicted last
// entry via sub_1401bbc80) and place `v` at slot 0.
void TES::AddToInteriorBuffer(TESObjectCELL* v) {
    SKD_FN(1401ab530);
    u64 found_idx = 0;  // src: GUESS (medium) slot index into the MRU array
    unsigned long long scan_idx;  // src: GUESS (medium) scan/copy index
    unsigned counter32;  // src: GUESS (medium) 32-bit loop counter
    long long shift_idx;  // src: GUESS (medium) signed index used while shifting down
    if ((g_TES_int) != 0) {
        scan_idx = found_idx;
        do {
            if (((long long*)this->interiorBuffer)[scan_idx] == (long long)v) goto found;
            counter32 = (int)scan_idx + 1;
            scan_idx = counter32;
        } while (counter32 < (g_TES_int));
    }
    {
        int last_slot = (g_TES_int)-1;  // src: GUESS (medium) last valid index
        shift_idx = last_slot;
        if (-1 < last_slot) {
            do {
                if (shift_idx == last_slot && ((long long*)this->interiorBuffer)[shift_idx] != 0)
                    ((void (*)(long long, long long))TESDataHandler_UnloadCell_bbc80)(((long long)g_pTESDataHandler), ((long long*)this->interiorBuffer)[shift_idx]);
                long long byte_off = shift_idx * 8;  // src: GUESS (low) byte offset of current slot
                scan_idx = found_idx;
                if (shift_idx != 0) scan_idx = ((unsigned long long*)this->interiorBuffer)[shift_idx - 1];
                shift_idx = shift_idx + -1;
                *(unsigned long long*)((long long)this->interiorBuffer + byte_off) = scan_idx;
            } while (-1 < shift_idx);
        }
    }
done:
    *(long long*)this->interiorBuffer = (long long)v;
    return;
found:
    for (;;) {
        counter32 = found_idx;
        shift_idx = found_idx * 8;
        if (*(long long*)(shift_idx + (long long)this->interiorBuffer) == (long long)v) break;
        found_idx = counter32 + 1;
        if ((g_TES_int) <= counter32 + 1) return;
    }
    while (counter32 != 0) {
        counter32 = (int)found_idx - 1;
        found_idx = counter32;
        *(long long*)(shift_idx + (long long)this->interiorBuffer) = ((long long*)this->interiorBuffer)[found_idx];
        shift_idx = shift_idx + -8;
    }
    goto done;
}

// sub_1401ab660  name: TES::FreeInteriorBuffer  // src: LE_MAP (?FreeInteriorBuffer@TES@@IAEI_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401ab660: walk this->array(+0xC8) up to DAT_142077750, release non-matching non-null entries via sub_1401bbc80, zero them, count released.
unsigned int TES::FreeInteriorBuffer(char checkInterior /* src: GUESS (low) */) {
    SKD_FN(1401ab660);
    unsigned int releasedCount = 0;  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (high)
    for (; index < g_TES_int; ++index) {
        size_t byteOffset = (size_t)index * 8;  // src: GUESS (high)
        unsigned long long entry = *(unsigned long long*)((char*)this->interiorBuffer + byteOffset);  // src: GUESS (medium)
        if (entry) {
            unsigned long long interiorCellBits;  // src: GUESS (low)
            if ((!checkInterior || (interiorCellBits = (unsigned long long)this->interiorCell) == 0 || entry != interiorCellBits) && !((bool (*)(char* a))TESObjectCELL_IsReferenceListLocked)((char*)entry)) {
                TESDataHandler_UnloadCell_bbc80((unsigned long long)g_pTESDataHandler,
                                                (TESObjectCELL*)*(long long*)((char*)this->interiorBuffer + byteOffset), 0, 0);
                ++releasedCount;
                *(unsigned long long*)((char*)this->interiorBuffer + byteOffset) = 0;
            }
        }
    }
    return releasedCount;  // src: GUESS (low)
}

// sub_1401ab800  name: TES::FreeExteriorBuffer  // src: LE_MAP (?FreeExteriorBuffer@TES@@IAEI_NPAVTESWorldSpace@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401ab800 -- walk the 0xd0 pointer array (count DAT_142077768): release entries that pass the flag/type filter and the
// sub_1402c9600 check (optionally matching matchValue against the record at +0x128) through sub_1401bbc80; compact the array; if
// nothing remains, sub_14030d780 and clear p1+0x148. Returns the number of entries released.
unsigned long long TES::FreeExteriorBuffer(unsigned char flag /* src: GUESS (medium) */, unsigned long long matchValue /* src: GUESS (low) */) {
    SKD_FN(1401ab800);
    u64 released = 0;  // src: GUESS (high) -- counts released entries, returned
    if (flag == 0 && this->worldSpace != nullptr) {
        BGSLargeRefData_DemoteAllLargeRefs(((Struct_1401ab800_item*)this->worldSpace)->largeRefData);
    }
    unsigned long long lim = (*(unsigned int*)&g_TES_index);  // src: GUESS (medium) -- slot count
    u64 i = 0;  // src: GUESS (high) -- loop index
    if (lim != 0) {
        do {
            TESObjectCELL** slots = this->exteriorBuffer;  // src: GUESS (medium) -- entry slot array
            TESObjectCELL* e = slots[i];  // src: GUESS (medium) -- entry record
            if (e != nullptr) {
                unsigned char ty = e->cellState;  // src: GUESS (medium) -- type byte
                if ((flag == 0 || ty < 6 || ty > 7) && ((e->formFlags >> 0x15) & 1) == 0) {
                    if (((char (*)(void* obj))TESObjectCELL_IsReferenceListLocked)(e) == 0) {
                        bool skip = false;  // src: GUESS (medium) -- set when matchValue mismatches
                        if (matchValue != 0) {
                            unsigned long long v = 0;  // src: GUESS (low) -- record value at +0x128
                            if ((*(unsigned char*)&e->cellFlags & 1) == 0) {
                                v = (unsigned long long)e->worldSpace;
                            }
                            skip = (v != matchValue);
                        }
                        if (!skip) {
                            ((void (*)(void* mgr, void* obj))TESDataHandler_UnloadCell_bbc80)(g_pTESDataHandler, slots[i]);
                            ++released;
                            slots[i] = nullptr;
                        }
                    }
                    lim = (*(unsigned int*)&g_TES_index);
                }
            }
            ++i;
        } while (i < lim);
    }
    u64 remain = 0;  // src: GUESS (high) -- count of non-null slots left
    TESObjectCELL** arr = this->exteriorBuffer;  // src: GUESS (medium) -- slot array after compaction
    for (u64 k = 0; k < lim; ++k) {  // src: GUESS (high) -- loop index
        if (arr[k] != nullptr) {
            ++remain;
        }
    }
    if (remain == 0) {
        if (this->worldSpace != nullptr) {
            TESWorldSpace_FreeLoadedWorldData(this->worldSpace);
            this->worldSpace = nullptr;
        }
    }
    return released;
}

// sub_1401ab970  name: TES::HideUnneededLandPasses  // src: LE_MAP (?HideUnneededLandPasses@TES@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401ab970: nested table walk over this+0x78 calling sub_1414e7ef0 for each matched entry
void TES::HideUnneededLandPasses() {
    SKD_FN(1401ab970);
    TESWorldSpace* worldSpaceNow = this->worldSpace;  // src: GUESS (low)
    if (!worldSpaceNow) return;
    if (!((Struct_1401ab970_worldSpaceNow*)(TESWorldSpace_GetTerrainManager(worldSpaceNow)))->hasLOD) return;
    if (uGridsToLoad_General != 5) return;
    GridCellArray* cur = this->gridCells;  // src: GUESS (medium)
    unsigned int row = 0;  // src: GUESS (medium)
    if (cur->length) {
        do {
            unsigned int col = 0;  // src: GUESS (medium)
            while (col < cur->length) {
                char special = 0;  // src: GUESS (low)
                // the 5x5 flag table applies unless the global override is set
                if (TES_bLODFadeInProgress) {
                    if (row == 2) special = (col == 2);
                } else {
                    special = str_Empty_5[5 * row + col];
                }
                u64* entry = (u64*)((unsigned long long (*)(char* a, char* b, char* c))GridCellArray_Get)((char*)cur, (char*)(unsigned long long)row, (char*)(unsigned long long)col);  // src: GUESS (low)
                u64* entryPtr = entry;  // src: GUESS (low)
                if (entryPtr && *entryPtr) {
                    for (int j = 0; j < 4; ++j) {  // src: GUESS (low)
                        TESObjectLAND* land = TESObjectCELL_GetLand_bcbf0((char*)(*entryPtr));  // src: GUESS (medium)
                        BSGeometry* geom = (BSGeometry*)TESObjectLAND_GetGeometry_b0fc0((char*)land, (char*)(unsigned long long)(unsigned int)j);  // src: GUESS (medium)
                        if (geom) {
                            bool enable = (special == 0);  // src: GUESS (low)
                            // 0x2e is the shader flag toggled on each quadrant's LAND geometry
                            BSShaderProperty_SetFlags(geom->shaderProperty, 0x2e, enable);
                        }
                    }
                }
                cur = this->gridCells;
                ++col;
            }
            ++row;
        } while (row < cur->length);
    }
}

// sub_1401ac180  name: TES::VisitCellsInRadius  // src: GUESS (confidence: medium) (takes TES self, centre and radius; walks grid cells and calls a visitor per cell; honours interior-c)
// sub_1401ac180: visit every type-7 cell object in the 4096-unit-square grid cells overlapping the circle (centre a3[0..1],
// radius a4), calling the visitor sub_1401abc10 with a closure context {a3, radius, radius^2, a5, a6, visitor}; if a global
// override object (qword_1432303b8 + 0xC0) is set, only that object is visited. Stops as soon as the visitor returns != 1,
// otherwise finally visits the object returned by sub_140311640(this->+0x148). Returns the last visitor result (1 = continue).
int TES::VisitCellsInRadius(Opaque_1401ac180_a2* visitor /* src: GUESS (low) */, float* center /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, unsigned char flagA /* src: GUESS (low) */, unsigned char flagB /* src: GUESS (low) */) {
    SKD_FN(1401ac180);
    Ctx c;  // closure context passed to the visitor (src: GUESS (medium))
    Opaque_1401ac180_ctxPtr* ctxPtr = (Opaque_1401ac180_ctxPtr*)&c;  // visitor receives the address of the closure context (src: GUESS (low))
    c.pos = center;
    c.radius = radius;
    c.radiusSq = radius * radius;
    c.b1 = flagA;
    c.b2 = flagB;
    c.a2 = visitor;
    TESObjectCELL* ov = g_tes->interiorCell;  // global override object (src: GUESS (medium))
    if (ov)
        return TESObjectCELL_VisitReferences_abc10((void**)&ctxPtr, ov);  // src: GUESS (low)

    GridCellArray* grid = this->gridCells;  // src: GUESS (medium) -- GridCellArray viewed through GridArray layout
    unsigned gridX = 0;  // src: GUESS (medium)
    unsigned count = grid->length;  // src: GUESS (medium)
    int visitResult = 1;  // src: GUESS (high) -- 1 = keep visiting
    float centerY = center[1];  // src: GUESS (medium)
    float minY = centerY - radius;  // src: GUESS (medium)
    float maxY = centerY + radius;  // src: GUESS (medium)
    float maxX = center[0] + radius;  // src: GUESS (medium)
    float minX = center[0] - radius;  // src: GUESS (medium)
    unsigned bound = count;  // src: GUESS (low)
    if (count) {
        do {
            unsigned gridY = 0;  // src: GUESS (medium)
            bound = count;
            for (; gridY < bound; count = bound) {
                bound = count;
                if (visitResult != 1)
                    break;
                TESObjectCELL* cell = (TESObjectCELL*)(*((long long* (*)(void* grid, unsigned x, unsigned y))GridCellArray_Get)(grid, gridX, gridY));  // src: GUESS (medium)
                if (cell && cell->cellState == 7) {
                    float cellX, cellY;  // src: GUESS (medium)
                    visitResult = 1;
                    TESObjectCELL_GetWorldXandY(cell, &cellX, &cellY);
                    if (!(cellX >= maxX) && (cellX + 4096.0f) > minX && !(cellY >= maxY) && (cellY + 4096.0f) > minY)
                        visitResult = TESObjectCELL_VisitReferences_abc10((void**)&ctxPtr, cell);  // src: GUESS (low)
                }
                bound = grid->length;
                ++gridY;
            }
            ++gridX;
            count = bound;
        } while (gridX < bound);
    }
    if (visitResult != 1)
        return visitResult;  // src: GUESS (low)
    TESWorldSpace* worldSpace = this->worldSpace;  // src: GUESS (low) -- object at this+0x148
    TESObjectCELL* skyCell = 0;  // src: GUESS (low)
    if (worldSpace)
        skyCell = worldSpace->GetSkyCell();
    if (skyCell)
        return TESObjectCELL_VisitReferences_abc10((void**)&ctxPtr, skyCell);  // src: GUESS (low)
    return 1;
}

// sub_1401a4900  name: TES::ClearSimpleListItems  // src: GUESS (confidence: low) (frees each item and node of a list at +0x150 under a TLS tag; owning class unknown)
// sub_1401a4900: clears the BSSimpleList of 16-byte items at +0x150 under TLS alloc tag 0x5A
void TES::ClearSimpleListItems() {
    SKD_FN(1401a4900);
    TagScope tag(0x5A);
    Node* head = (Node*)&this->deadCount;
    for (Node* p = head; p && p->item; p = p->next) {
        delete p->item;
    }
    while (head->next) {
        Node* n = head->next->next;
        head->next->next = nullptr;
        delete head->next;
        head->next = n;
    }
    head->item = nullptr;
}

// sub_1401a71c0  name: TES::GetThreadLocalSingleton  // src: GUESS (confidence: low) (TLS-generation guard, one-time init with name string and atexit, returns a global object)
void* TES::GetThreadLocalSingleton(void* context__p, TESWorldSpace* cached /* src: GUESS (medium) */) {
    SKD_FN(1401a71c0);
    Struct_1401a71c0_self* self /* src: GUESS (medium) */ = (Struct_1401a71c0_self*)this;
    Opaque_1401a71c0_context* context /* src: GUESS (low) */ = (Opaque_1401a71c0_context*)context__p;
    if (cached)
        return TESWorldSpace_GetMapNameForLocation(cached, context);  // retail tail jmp: rdx = context untouched
    cached = (TESWorldSpace*)self->cached;
    if (cached)
        return TESWorldSpace_GetMapNameForLocation(cached, context);  // retail tail jmp: rdx = context untouched
    // gs:[0x58] is the TLS array; index by the per-module TLS slot to reach this thread's block
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    if (TESNPC_InitializeData_guard <= tlsBlock[g_tls_index]->initThreadEpoch)
        return g_BGSLocalizedString;
    crt_Init_thread_header(&TESNPC_InitializeData_guard);
    if (TESNPC_InitializeData_guard != -1)
        return g_BGSLocalizedString;
    BGSLocalizedString_ctor_0d060(g_BGSLocalizedString, str_Empty_19);
    crt_atexit(BSFixedString_Release_On_3dc30);
    crt_Init_thread_footer(&TESNPC_InitializeData_guard);
    return g_BGSLocalizedString;
}

// sub_1401a7320  name: TES::ClearPersistentRef3DInLoadedCells  // src: FO4_PDB (order: between 1401a7270 and 1401a8650; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 142, here 145)
// Walks the two pointer tables at +0xD0 and +0xC8 and calls sub_1402c8400 on each non-null entry.
long long TES::ClearPersistentRef3DInLoadedCells() {
    SKD_FN(1401a7320);
    Struct_1401a7320_self* self /* src: GUESS (medium) */ = (Struct_1401a7320_self*)this;
    long long result = 0;
    unsigned int count1 = g_TES_index;  // src: GUESS (medium) (loop bound of table at +0xD0)
    unsigned int i = 0;
    unsigned int index2 = 0;  // src: GUESS (medium) (index into table at +0xC8)
    for (i = 0; i < count1; ++i) {
        result = self->exteriorBuffer;
        if (*(long long*)(result + 8LL * i)) {
            result = sub_1402c8400(*(void**)(self->exteriorBuffer + 8LL * i));
            count1 = g_TES_index;
        }
    }
    unsigned int count2 = g_TES_int;  // src: GUESS (medium) (loop bound of table at +0xC8)
    if (count2) {
        do {
            result = self->interiorBuffer;
            if (*(long long*)(result + 8LL * index2)) {
                result = sub_1402c8400(*(void**)(self->interiorBuffer + 8LL * index2));
                count2 = g_TES_int;
            }
            index2 = index2 + 1;
        } while (index2 < count2);
    }
    return result;
}

// sub_1401a73c0  name: TES::PreloadInterior  // src: GUESS (confidence: medium) (queues loading of the interior cell behind a door; FO4 TES has PreloadInteriorTESObjectCELL*)
// sub_1401a73c0: forwards non-null second argument to sub_1402a1b90 with global singleton DAT_1431a57b8
void TES::PreloadInterior(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(1401a73c0);
    if (form)
        ExteriorCellLoader_QueueCellLoad_a1b90(pExteriorCellLoader, form, true);
}

// sub_1401a9160  name: TES::CleanupTemporaryParticleCache  // src: FO4_PDB (TES::CleanupTemporaryParticleCache, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.74; callees same 0, other 1)
// Walks the refcounted node list at this+0x290 under a TLS tag guard, releasing each node and its array.
long long TES::CleanupTemporaryParticleCache() {
    SKD_FN(1401a9160);
    TES* self = this;
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)&tls[g_tls_index]->memContext;  // src: GUESS (medium)
    TagScope_1401a9160 guard(tagSlot, 0x5F);  // src: GUESS (medium)
    long long result = 0;  // src: GUESS (medium)
    Struct_1401a9160_node* node = (Struct_1401a9160_node*)self->systemEventAdapter.__vftable;  // src: GUESS (medium)
    void** nextNode = 0;  // src: GUESS (medium)
    if (node) {
        do {
            nextNode = (void**)node->nextNode;
            NiRefObject* ownerRef = (NiRefObject*)node->ownerRef;  // src: GUESS (medium)
            if (ownerRef) {
                node->ownerRef = 0;
                if (_InterlockedExchangeAdd((volatile long*)&ownerRef->_refCount, -1) == 1)
                    ownerRef->DeleteThis();
            }
            char* arrayData = (char*)node->arrayData;  // src: GUESS (medium)
            if (arrayData) {
                char* arrayHeader = arrayData - 8;  // src: GUESS (medium)
                CRT_EHVectorDestructorIterator(arrayData, 8, *(unsigned long long*)arrayHeader, (void (*)(void*))NiSmartPointerRelease);
                unsigned long long count = *(unsigned long long*)arrayHeader;  // src: GUESS (medium)
                operator_delete_array_sized(arrayHeader, 8 + count * 8);
            }
            NiRefObject* ownerRef2 = (NiRefObject*)node->ownerRef;  // src: GUESS (medium)
            if (ownerRef2 && _InterlockedExchangeAdd((volatile long*)&ownerRef2->_refCount, -1) == 1)
                ownerRef2->DeleteThis();
            result = ((long long (*)(void*, unsigned long long))&operator_delete_sized)(node, 0x18);
            node = (Struct_1401a9160_node*)nextNode;
        } while (nextNode);
    }
    self->systemEventAdapter.__vftable = 0;
    return result;
}

// sub_1401aa050  name: TES::RangedNodeVisibilityChangedCB  // src: FO4_PDB (?RangedNodeVisibilityChangedCB@TES@@SAXPEAVNiNode@@_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.3, 3.6 above the next one)
// Recursive sum of 16-bit counts over a child-node array (a1+0x118, count at a1+0x122).
// static
unsigned int TES::RangedNodeVisibilityChangedCB(void* node__p, unsigned char includeHidden /* src: GUESS (medium) */) {
    SKD_FN(1401aa050);
    Struct_1401aa050_node* node /* src: GUESS (medium) */ = (Struct_1401aa050_node*)node__p;
    unsigned int sum = 0;  // src: GUESS (high)
    if (!node)
        return 0;
    for (unsigned int index = 0; index < node->childCount; ++index) {  // src: GUESS (high)
        char* child = *(char**)((char*)node->children + 8 * index);  // src: GUESS (medium)
        if (child) {
            Struct_1401aa050_childRef* childRef = (Struct_1401aa050_childRef*)(*(char* (**)(char*))(*(char**)child + 0x48))(child);  // src: GUESS (low)
            unsigned int count;  // src: GUESS (medium)
            if (childRef) {
                // Hidden entries are skipped unless the caller asked for them.
                if (!includeHidden && (childRef->flags & 1))
                    continue;
                count = childRef->count;
            } else {
                Opaque_1401aa050_subNode* subNode = (Opaque_1401aa050_subNode*)(*(char* (**)(char*))(*(char**)child + 0x18))(child);  // src: GUESS (medium)
                count = sub_1401aa050((Struct_1401aa050_node*)subNode, includeHidden);
            }
            sum += count;
        }
    }
    return sum;  // src: GUESS (low)
}

// sub_1401aa650  name: TES::FindFormInSphere  // src: GUESS (confidence: low) (builds a center+radius sphere from pos and radius, passes form and outPtr to sub_1401ac3d0, returns )
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1401aa650: copies a float3 into a stack record, calls sub_1401ac3d0, returns *a5 != 0
// a4 is a float radius in xmm3 (retail never touches xmm3: it forwards the caller's radius to sub_1401ac3d0).
bool TES::FindFormInSphere(void* form__p, float* pos /* src: GUESS (medium) */, float radius /* src: GUESS (high) */, void* outPtr__p) {
    SKD_FN(1401aa650);
    Opaque_1401aa650_form* form /* src: GUESS (low) */ = (Opaque_1401aa650_form*)form__p;
    Struct_1401aa650_outPtr* outPtr /* src: GUESS (low) */ = (Struct_1401aa650_outPtr*)outPtr__p;
    float posX = pos[0];  // src: GUESS (medium)
    float posY = pos[1];  // src: GUESS (medium)
    void* queryPair[2];  // src: GUESS (low) record {form, &sphere}
    // splitlocal_fix: retail stack record rsp+0x40..0x58 {sphere +0x0, resultSlot +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x0 + 0x20];
    using slf_v12_t0 = float[4];
    slf_v12_t0& sphere = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x0 + 0x0);  // src: GUESS (medium) center xyz + radius
    static_assert(sizeof(slf_v12_t0) <= 0x10, "splitlocal_fix: v12 overruns its retail slot");
    using slf_v12_t1 = void*;
    slf_v12_t1& resultSlot = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x0 + 0x10);  // src: GUESS (low) pointer to outPtr
    static_assert(sizeof(slf_v12_t1) <= 0x8, "splitlocal_fix: v13 overruns its retail slot");
    queryPair[0] = form;
    sphere[0] = posX;
    float posZ = pos[2];  // src: GUESS (medium)
    sphere[1] = posY;
    sphere[2] = posZ;
    sphere[3] = kFloat_Max;
    resultSlot = outPtr;
    queryPair[1] = sphere;
    sub_1401ac3d0(this, queryPair, pos, radius, true, false);
    return outPtr->foundRef != 0;
}

// sub_1401ab430  name: TES::IsPointerInQueueArray  // src: GUESS (confidence: low) (linear scan of pointer array at a1+0xC8 for candidate, returns bool; caller QueueCellLoad suggests a duplic)
// locals: src: GUESS (confidence: medium) (named from their use)
// Linearly searches the pointer array at a1 + 0xC8 (of length DAT_142077750) for candidate.
bool TES::IsPointerInQueueArray(void* a2__p) {
    SKD_FN(1401ab430);
    const Opaque_1401ab430_a2* candidate = (const Opaque_1401ab430_a2*)a2__p;
    uint32_t count = g_TES_int;
    uint32_t i = 0;
    if (count != 0) {
        const void* const* arr = (const void* const*)this->interiorBuffer;
        do {
            if (arr[i] == candidate)
                return true;
            ++i;
        } while (i < count);
    }
    return false;
}

// sub_1401ab720  name: TES::IsCellQueued  // src: GUESS (confidence: medium) (linear scan of this+0xD0 pointer table for cell, returns bool; caller is QueueCellLoad)
// Searches the pointer table at this+0xD0 (count in DAT_142077768) for cell.
bool TES::IsCellQueued(TESObjectCELL* cell /* src: GUESS (medium) */) {
    SKD_FN(1401ab720);
    unsigned int count = g_TES_index;
    unsigned int i = 0;
    if (count) {
        void** table = (void**)this->exteriorBuffer;
        do {
            if (table[i] == cell)
                return true;
            ++i;
        } while (i < count);
    }
    return false;
}
