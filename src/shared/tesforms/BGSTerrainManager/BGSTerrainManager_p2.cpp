// BGSTerrainManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSTerrainManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSTerrainManager.cpp.
#include "types/BSResource__IEntryDB.h"
#include "types/BGSTerrainNode.h"
#include "types/NiNode.h"
#include "types/BGSTerrainManager.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct NiNode;

// Opaque_1405169f0_slotArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405169f0_slotArray;

namespace {
// Struct_1405169f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405169f0_entry {
    unsigned char _pad_0[0x38];
    unsigned int index;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1405169f0_entry) == 0x40, "Struct_1405169f0_entry layout");
}

namespace {
// Struct_1405169f0_globalObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405169f0_globalObj {
    unsigned char _pad_0[0x110];
    unsigned char children[0x8];          // 110  src: GUESS (low) (field of NiNode)
    void* slotArray;                       // 118  src: GUESS (low)
    unsigned char _pad_120[0x2];
    unsigned short slotCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1405169f0_globalObj) == 0x128, "Struct_1405169f0_globalObj layout");
}
extern "C" {
void BGSTerrainUpdateManager_CancelAllUpdates(void*, unsigned);
void BSStripedWorkQueue_DrainLanes(void*, bool);
void BSResource_DrainDeferredQueue_083f0(void*, bool);
void BSResourceDeferredQueue_Flush(void*, bool);
void sub_140511860(int);
void BGSDistantTreeBlock_DeallocateStaticData();
void BSTSmartPointerArray_Shrink(void*);
extern void* DAT_143203350;
extern void** DAT_1431fd0e8;
extern void** DAT_1431eeb80;
extern void** DAT_1431f4e38;
extern NiNode* DAT_143203520;
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagHold {
    unsigned* slot;
    unsigned old;
    __forceinline TagHold(unsigned v) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = v;
    }
    __forceinline ~TagHold() { *slot = old; }
};
#define F_(T, p, off) (*(T*)((char*)(p) + (off)))
}

// sub_1405169f0  name: BGSTerrainManager::UnloadAll  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405169f0 -- flush/refresh step: under alloc-tag 0x55, if the object is active, notifies
// the helper objects, releases the three singleton managers, optionally resets state, then
// trims trailing empty slots of the global slot array and renumbers the remaining entries.
void BGSTerrainManager::UnloadAll(bool resetState /* src: GUESS (medium) */, unsigned char levelIndex /* src: GUESS (low) */) {
    SKD_FN(1405169f0);
    TagHold tag(0x55);  // src: GUESS (medium)
    if (this->hasLOD) {
        unsigned levelFlags = 0x10u * levelIndex + 0x2f;  // src: GUESS (low)
        BGSTerrainNode* rootNode = this->rootNode;  // src: GUESS (medium)
        if (rootNode) rootNode->UnloadDataRecurse(levelFlags);
        BGSTerrainUpdateManager_CancelAllUpdates(BGSTerrainManager_pUpdateManager, levelFlags);
        ((BSResource__IEntryDB*)BSResource_EntryDB_BGSBtrDB_DB_pInstance)->CancelLoads();  // class: RECORDED (receiver seen in the original game)
        ((BSResource__IEntryDB*)BSResource_EntryDB_BGSBtoDB_DB_pInstance)->CancelLoads();  // class: RECORDED (receiver seen in the original game)
        ((BSResource__IEntryDB*)BSResource_EntryDB_BGSBttDB_DB_pInstance)->CancelLoads();  // class: RECORDED (receiver seen in the original game)
        BSStripedWorkQueue_DrainLanes(BSResource_EntryDB_BGSBtrDB_DB_pInstance, true);
        BSResource_DrainDeferredQueue_083f0(BSResource_EntryDB_BGSBtoDB_DB_pInstance, true);
        BSResourceDeferredQueue_Flush(BSResource_EntryDB_BGSBttDB_DB_pInstance, true);
        if (resetState) {
            sub_140511860(0);
            BGSDistantTreeBlock_DeallocateStaticData();
            this->staticDataLoaded = false;
        }
        if (NiPointer_NiNode_BGSTerrainManager_spTreeNode) {
            NiPointer_NiNode_BGSTerrainManager_spTreeNode->DetachAllChildren();
            Struct_1405169f0_globalObj* globalObj = (Struct_1405169f0_globalObj*)NiPointer_NiNode_BGSTerrainManager_spTreeNode;  // src: GUESS (low)
            BSTSmartPointerArray_Shrink(&globalObj->children);
            unsigned short slotCount = globalObj->slotCount;  // src: GUESS (low)
            if (slotCount) {
                unsigned short lastIdx = slotCount;  // src: GUESS (low)
                Opaque_1405169f0_slotArray* slotArray = (Opaque_1405169f0_slotArray*)globalObj->slotArray;  // src: GUESS (low)
                do {
                    if (F_(long long, slotArray, 8ll * lastIdx - 8)) break;
                    slotCount = globalObj->slotCount - 1;
                    lastIdx = slotCount;
                    globalObj->slotCount = slotCount;
                } while (slotCount);
            }
            for (unsigned i = 0; i < (unsigned)slotCount; slotCount = globalObj->slotCount) {  // src: GUESS (low)
                Struct_1405169f0_entry* entry = (Struct_1405169f0_entry*)(F_(char*, globalObj->slotArray, 8ull * i));  // src: GUESS (low)
                if (entry) entry->index = i;
                ++i;
            }
        }
    }
}
