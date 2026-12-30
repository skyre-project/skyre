// name: RecordCache::GetTexture  // src: GUESS (confidence: medium) (tree lookup by picture key, requests it on a miss; menus put the result in image slots)
// sub_1415e3c30 -- look up an entry by 64-bit key in an RB-tree (lower_bound); -1 = scan the registry list for type 0x18; falls back to a hash-table default
#include "types/UIImageTextureSlot.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415e3c30_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e3c30_found {
    char* left;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* right;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long key;           // 20  src: GUESS (medium)
    long long entry;                    // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e3c30_found) == 0x30, "Struct_1415e3c30_found layout");
}

namespace {
// Struct_1415e3c30_treeCur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e3c30_treeCur {
    unsigned char _pad_0[0x19];
    char isNil;  // 19  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e3c30_treeCur) == 0x1A, "Struct_1415e3c30_treeCur layout");
}

namespace {
// Struct_1415e3c30_treeHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e3c30_treeHead {
    unsigned char _pad_0[0x8];
    char* treeCur;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e3c30_treeHead) == 0x10, "Struct_1415e3c30_treeHead layout");
}

namespace {
// Struct_1415e3c30_scan: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e3c30_scan {
    int recordType;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x24];
    long long textureSlot;                    // 28  src: GUESS (medium)
    void* next;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e3c30_scan) == 0x38, "Struct_1415e3c30_scan layout");
}

namespace {
// Struct_1415e3c30_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e3c30_entry {
    unsigned char _pad_0[0x10];
    long long textureSlot;                    // 10  src: GUESS (medium)
    int state;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    long long lastUseStamp;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e3c30_entry) == 0x28, "Struct_1415e3c30_entry layout");
}
extern "C" void RecordCache_RequestRecord(void*, unsigned long long);  // 140127810
extern "C" int* DAT_14369aea8;
extern "C" void** DAT_14369b048;
extern "C" long long DAT_14369acd0;
extern "C" unsigned DAT_14369aff0;
extern "C" unsigned DAT_14369aff4;
extern "C" long long DAT_14369b000[];

extern "C" UIImageTextureSlot* sub_1415e3c30(unsigned long long key) {
    // key == -1: walk the registry list for an entry of type 0x18
    if (key == 0xFFFFFFFFFFFFFFFFull) {
        Struct_1415e3c30_scan* scan = (Struct_1415e3c30_scan*)g_pListNode_2;  // src: GUESS (medium)
        while (true) {
            if (scan == 0) return nullptr;
            if (scan->recordType == 0x18) break;
            scan = (Struct_1415e3c30_scan*)scan->next;
        }
        return (UIImageTextureSlot*)(scan->textureSlot);
    }
    Struct_1415e3c30_treeHead* treeHead = (Struct_1415e3c30_treeHead*)*g_pTreeNode;  // src: GUESS (medium)
    char* lowerBound = (char*)treeHead;  // src: GUESS (medium)
    Struct_1415e3c30_treeCur* treeCur = (Struct_1415e3c30_treeCur*)treeHead->treeCur;  // src: GUESS (medium)
    Struct_1415e3c30_found* found;  // src: GUESS (medium)
    // descend the RB-tree until a leaf (is-nil flag at +0x19) is reached
    if (treeCur->isNil == 0) {
        do {
            found = (Struct_1415e3c30_found*)treeCur;
            if (found->key < key) {
                treeCur = (Struct_1415e3c30_treeCur*)found->right;
                found = (Struct_1415e3c30_found*)lowerBound;
            } else {
                treeCur = (Struct_1415e3c30_treeCur*)found->left;
            }
            lowerBound = (char*)found;
        } while (treeCur->isNil == 0);
        if ((char*)found != (char*)treeHead && found->key <= key) goto L_found;
    }
    found = (Struct_1415e3c30_found*)treeHead;
L_found:
    if ((char*)found != (char*)treeHead) {
        Struct_1415e3c30_entry* entry = (Struct_1415e3c30_entry*)found->entry;  // src: GUESS (medium)
        if (entry->state == 2) {
            entry->lastUseStamp = g_InitStaticBuffer200_ptr;
            g_InitStaticBuffer200_ptr = g_InitStaticBuffer200_ptr + 1;
            if (entry->textureSlot != 0) return (UIImageTextureSlot*)(entry->textureSlot);
        }
    }
    // miss: fall back to the hash-table default bucket
    RecordCache_RequestRecord(0, key);
    unsigned bucket = g_UpdateFrameCounterAndCycleIndex_int_3;  // src: GUESS (medium)
    if (g_MemoryManager_Shutdown_bb9b0_count <= bucket) bucket = bucket % g_MemoryManager_Shutdown_bb9b0_count;
    return (UIImageTextureSlot*)(*(long long*)(g_MemoryManager_Shutdown_bb9b0_pSlot18[bucket] + 0x10));
}
