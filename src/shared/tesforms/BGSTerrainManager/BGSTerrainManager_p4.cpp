// BGSTerrainManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSTerrainManager.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BGSTerrainManager.cpp.
#include "types/BGSTerrainNode.h"
#include "types/TESObjectCELL.h"
#include "types/BGSTerrainManager.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include <stdint.h>
#include "types/NiNode.h"
struct TESObjectCELL;

namespace {
// Struct_140516750_firstEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140516750_firstEntry {
    unsigned char _pad_0[0x40];
    unsigned int unk40;  // 40
};
static_assert(sizeof(Struct_140516750_firstEntry) == 0x44, "Struct_140516750_firstEntry layout");
}

namespace {
// Struct_140516750_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140516750_arr {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140516750_arr) == 0x18, "Struct_140516750_arr layout");
}
extern "C" void TESObjectCELL_GetWorldXandY(TESObjectCELL* obj, void* x, void* y);  // 1402bc6d0
extern "C" unsigned int TESObjectCELL_GetDataXandY(TESObjectCELL* obj, void* gx, void* gy);  // 1402bc660
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int z);  // 1401b4d80
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int cap, unsigned int elem);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
extern "C" float DAT_141b5be14;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
namespace {
struct ArrFunctor {
    void* vt;
    void* arr;
    ~ArrFunctor() { vt = 0; }
};
}
extern "C" char* DAT_143203520;
extern "C" char* DAT_143203530;
extern "C" char* DAT_143203538;
extern "C" char* DAT_143203540;
namespace {
__forceinline void SetFlag(char* obj, bool enabled) {
    uint32_t* p = (uint32_t*)&((NiNode*)obj)->flags;
    if (enabled) {
        *p |= 1u;
    } else {
        *p &= ~1u;
    }
}
}

// sub_140516750  name: BGSTerrainManager::RegisterCellGridEntries  // src: GUESS (confidence: medium) (converts cell world and grid coords to lookup positions, flags two grid entries, adds one to the own)
// sub_140516750 -- register a cell's two grid cells: converts the cell's world position (sub_1402bc6d0, +2048 centering) and
// its grid coords (sub_1402bc660, scaled by 4096 plus a centering constant) into positions, looks the entries up in the owner's
// grid (sub_140518c90). The first gets flag 0x2000; the second is added to the owner's pointer array (+0x80) under the
// recursive lock at +0x98 if not already present, and flagged 0x1000.
void BGSTerrainManager::RegisterCellGridEntries(TESObjectCELL* cellObj /* src: GUESS (low) */) {
    SKD_FN(140516750);
    if (!cellObj) return;
    float px, py;  // src: GUESS (medium) world position of the cell
    TESObjectCELL_GetWorldXandY(cellObj, &px, &py);
    px = px + 2048.0f;
    py = py + 2048.0f;
    float pos0[3];  // src: GUESS (medium) lookup position, first grid
    pos0[0] = px;
    pos0[1] = py;
    ((int*)pos0)[2] = 0;
    BGSTerrainNode* grid = this->rootNode;  // src: GUESS (medium) root node used for grid lookups
    if (!grid) return;
    Struct_140516750_firstEntry* firstEntry = (Struct_140516750_firstEntry*)grid->GetNodeForPoint((long long)pos0, this->treeLevel);  // src: GUESS (low) grid entry for first cell
    if (!firstEntry) return;
    firstEntry->unk40 |= 0x2000;
    int gx, gy;  // src: GUESS (medium) grid coordinates of the cell
    TESObjectCELL_GetDataXandY(cellObj, &gx, &gy);
    float pos1[3];  // src: GUESS (medium) lookup position, second grid
    float k = 4096.0f * kFloat_0p5_copy3;  // src: GUESS (medium) grid-to-position scale with centering offset
    pos1[0] = k + (float)(gx << 12);
    pos1[1] = k + (float)(gy << 12);
    ((int*)pos1)[2] = 0;
    grid = this->rootNode;
    if (!grid) return;
    Struct_140516750_firstEntry* secondEntry = (Struct_140516750_firstEntry*)grid->GetNodeForPoint((long long)pos1, this->maxLevel);  // src: GUESS (low) grid entry for second cell
    if (!secondEntry) return;
    unsigned* lock = (unsigned*)&this->immediateUpdateLock;  // src: GUESS (medium) recursive lock at +0x98
    BSRecursiveLock_Lock(lock, 0);
    char found = 0;  // src: GUESS (medium) set when the entry is already in the update list
    unsigned n = this->immediateUpdates.size;  // src: GUESS (medium) remaining element count to scan
    if (n) {
        long long* p = (long long*)this->immediateUpdates.data;  // src: GUESS (medium) scan cursor over the update list
        do {
            if (*p == (long long)secondEntry) found = 1;
            ++p;
            --n;
        } while (n);
    }
    if (!found) {
        Struct_140516750_arr* arr = (Struct_140516750_arr*)&this->immediateUpdates;  // src: GUESS (medium) pointer array at +0x80
        ArrFunctor f;  // src: GUESS (low) functor passed to the array reserve call
        f.vt = vtbl_1417e16e8;
        f.arr = arr;
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (medium) slot index returned by reserve
        if (idx != 0xFFFFFFFFu) ((char**)arr->unk00)[idx] = (char*)secondEntry;
        secondEntry->unk40 |= 0x1000;
    }
    _mm_lfence();
    if (lock[0] == GetCurrentThreadId()) {
        if (lock[1] == 1) {
            lock[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock[1]);
        }
    }
}

// sub_1405171f0  name: BGSTerrainManager::SyncGlobalFlagsFromBytes  // src: GUESS (confidence: low) (copies four self+0x30..0x33 byte flags into bit 0 of +0xF4 on four globals)
// sub_1405171f0: syncs bit 0 of +0xF4 on four globals from byte flags at self+0x30..0x33
void BGSTerrainManager::SyncGlobalFlagsFromBytes() {
    SKD_FN(1405171f0);
    SetFlag(BGSTerrainManager_spLODRoot, (const uint8_t)this->cachedCullState.cullRoot != 0);
    SetFlag(g_pNiNode_2, (const uint8_t)this->cachedCullState.cullLand != 0);
    SetFlag(NiPointer_NiNode_BGSTerrainManager_spTreeNode, (const uint8_t)this->cachedCullState.cullTrees != 0);
    SetFlag(BGSTerrainManager_spLODObjectRoot, (const uint8_t)this->cachedCullState.cullObjects != 0);
}
