// name: TESWorldSpace::UnloadCachedCells  // src: GUESS (confidence: medium) (releases cached cell arrays at +0xc8/+0xd0, then calls BGSTerrainManager::UnloadAll, suggesting a wo)
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BGSTerrainManager;
struct TESObjectCELL;
struct TESDataHandler;
// sub_1401b3290 (SkyrimSE.exe 1.7.104.0): teardown of a node's cached child tables: release node+0xc0 via 14030fa00/14030d780 paths, notify via vtbl, then null out entries of two pointer arrays (+0xd0 and +0xc8) whose objects are not the primary, released via 1401bbc80

// Opaque_1401b3290_cached: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401b3290_cached;

// Opaque_1401b3290_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401b3290_slot;

namespace {
// Struct_1401b3290_entry: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of TESObjectCELL, field names from there)
struct Struct_1401b3290_entry {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x30];
    unsigned char cellState;  // 44
    unsigned char _pad_45[0x3];
};
static_assert(sizeof(Struct_1401b3290_entry) == 0x48, "Struct_1401b3290_entry layout");
}

namespace {
// Struct_1401b3290_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b3290_node {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1401b3290_node) == 0x8, "Struct_1401b3290_node layout");
}

namespace {
// Struct_1401b3290_nodeBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b3290_nodeBase {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
    unsigned char _pad_80[0x40];
    void* unkC0;                        // C0
    void* unkC8;                        // C8
    void* unkD0;                        // D0
    unsigned char _pad_D8[0x5C];
    unsigned char unk134;  // 134
    unsigned char _pad_135[0x13];
    void* unk148;  // 148
};
static_assert(sizeof(Struct_1401b3290_nodeBase) == 0x150, "Struct_1401b3290_nodeBase layout");
}
extern "C" void TESWorldSpace_ClearPortalGraph(void*);  // 14030fa00
extern "C" void TESWorldSpace_FreeLoadedWorldData(void*);  // 14030d780
extern "C" bool TESObjectCELL_IsReferenceListLocked(void* cell);  // 1402c9600
extern "C" void TESDataHandler_UnloadCell_bbc80(TESDataHandler*, TESObjectCELL*);  // 1401bbc80
extern "C" void BGSTerrainManager_UnloadAll(BGSTerrainManager*, bool, unsigned char);  // 1405169f0
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" unsigned int DAT_142077768;
extern "C" unsigned int DAT_142077750;
extern "C" void* DAT_143203348;
extern "C" void sub_1401b3290(Struct_1401b3290_node* node /* src: GUESS (medium) */) {
    typedef void (*fn_t)(void*);  // src: GUESS (low)
    Struct_1401b3290_nodeBase* nodeBase = (Struct_1401b3290_nodeBase*)node->unk00;  // src: GUESS (medium)
    Opaque_1401b3290_cached* cached = (Opaque_1401b3290_cached*)nodeBase->unkC0;  // src: GUESS (medium)
    if (cached != 0) {
        if (nodeBase->unk148 != 0) {
            TESWorldSpace_ClearPortalGraph(nodeBase->unk148);  // retail 0x1401b32ba: rcx = +0x148
            cached = (Opaque_1401b3290_cached*)nodeBase->unkC0;
        }
        if (cached != 0 && g_pTESDataHandler != 0) {
            Struct_1401b3290_node* notifyObj = (Struct_1401b3290_node*)nodeBase->unk78;  // src: GUESS (low)
            ((fn_t)(((void**)notifyObj->unk00))[1])(notifyObj);
        }
    }
    unsigned long long count = g_TES_index;  // src: GUESS (medium)
    u64 index = 0;  // src: GUESS (medium)
    unsigned int nextIndex = 0;  // src: GUESS (medium)
    if (g_TES_index != 0) {
        do {
            unsigned long long byteOffset = index * 8;  // src: GUESS (medium)
            Struct_1401b3290_entry* entry = (Struct_1401b3290_entry*)*(char**)(byteOffset + (char*)nodeBase->unkD0);  // src: GUESS (medium)
            if (entry != 0 && (entry->cellState < 6 || 7 < entry->cellState) &&
                ((entry->unk10 >> 0x15) & 1) == 0) {
                char released = TESObjectCELL_IsReferenceListLocked(entry);  // src: GUESS (low)  // retail 0x1401b3330: rcx = the cell
                if (released == 0) {
                    TESDataHandler_UnloadCell_bbc80(g_pTESDataHandler, (TESObjectCELL*)*(void**)(byteOffset + (char*)nodeBase->unkD0));
                    *(void**)(byteOffset + (char*)nodeBase->unkD0) = 0;
                }
                count = g_TES_index;
            }
            nextIndex = (unsigned int)index + 1;
            index = nextIndex;
        } while (nextIndex < (unsigned int)count);
    }
    bool jumpToTail = false;  // src: GUESS (medium)
    if (0 < (int)count) {
        void** cursor = (void**)nodeBase->unkD0;  // src: GUESS (medium)
        index = 0;
        do {
            Opaque_1401b3290_slot* slot = (Opaque_1401b3290_slot*)*cursor;  // src: GUESS (low)
            cursor = cursor + 1;
            nextIndex = (unsigned int)index + 1;
            if (slot == 0) nextIndex = index;
            index = nextIndex;
            count = count - 1;
        } while (count != 0);
        if (nextIndex != 0) jumpToTail = true;
    }
    if (!jumpToTail) {
        if (nodeBase->unk148 != 0) {
            TESWorldSpace_FreeLoadedWorldData(nodeBase->unk148);  // retail 0x1401b3399: rcx = +0x148
            nodeBase->unk148 = 0;
        }
    }
    if (g_TES_int != 0) {
        u64 index2 = 0;  // src: GUESS (medium)
        do {
            unsigned long long byteOffset2 = index2 * 8;  // src: GUESS (medium)
            char* entry2 = *(char**)(byteOffset2 + (char*)nodeBase->unkC8);  // src: GUESS (medium)
            if (entry2 != 0 && (nodeBase->unkC0 == 0 || entry2 != (char*)nodeBase->unkC0) &&
                TESObjectCELL_IsReferenceListLocked(entry2) == 0) {  // retail 0x1401b33d1: rcx = the cell
                TESDataHandler_UnloadCell_bbc80(g_pTESDataHandler, (TESObjectCELL*)*(void**)(byteOffset2 + (char*)nodeBase->unkC8));
                *(void**)(byteOffset2 + (char*)nodeBase->unkC8) = 0;
            }
            nextIndex = (unsigned int)index2 + 1;
            index2 = nextIndex;
        } while (nextIndex < g_TES_int);
    }
    nodeBase->unk134 = 1;
    if (nodeBase->unkC0 != 0 && BGSTerrainManager_pActiveManager != 0) {
        BGSTerrainManager_UnloadAll((BGSTerrainManager*)BGSTerrainManager_pActiveManager, 0, 0);
        return;
    }
}
