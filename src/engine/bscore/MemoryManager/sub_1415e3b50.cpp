// name: RegisterMarketplaceImage  // src: GUESS (confidence: medium) (interns an image name and adds its record with a kind if missing; callers store the key per item)
#include "types/Struct_1415e3d60.h"
#include "types/MemoryManager.h"

namespace {
// Struct_1415e3b50_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e3b50_parent {
    unsigned char _pad_0[0x8];
    char* root;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    unsigned long long key;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e3b50_parent) == 0x28, "Struct_1415e3b50_parent layout");
}

// Opaque_1415bd4e0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bd4e0_src;

namespace {
// Struct_1415e3b50_newNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e3b50_newNode {
    void* name;                        // 00  src: GUESS (medium)
    int intValue;                          // 08  src: GUESS (low)
    char unk0C;                         // 0C
    unsigned char _pad_D[0x3];
    unsigned long long unk10;           // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;  // 20
};
static_assert(sizeof(Struct_1415e3b50_newNode) == 0x28, "Struct_1415e3b50_newNode layout");
}

namespace {
// Struct_1415e3b50_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e3b50_node {
    void* left;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* right;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
    unsigned long long key;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e3b50_node) == 0x28, "Struct_1415e3b50_node layout");
}
extern "C" char* InternCString(void* a, const char* b);  // 1401274b0
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" unsigned long long* RBTreeU64_FindOrInsert(void* tree, void* key);  // 140128470
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* DAT_14369b048;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

// Tree lookup of key; on miss allocates a 0x28-byte node {key,a2,...} and inserts it.
extern "C" char* sub_1415e3b50(Opaque_1415bd4e0_src* owner /* src: GUESS (low) */, int value /* src: GUESS (low) */) {
    char* key = InternCString(owner, (char*)owner);  // src: GUESS (medium)
    char* searchKey = key;  // src: GUESS (medium)
    Struct_1415e3d60* treeHead = (Struct_1415e3d60*)g_pTreeNode;  // src: GUESS (medium)
    Struct_1415e3b50_parent* parent = (Struct_1415e3b50_parent*)*(char**)g_pTreeNode;  // src: GUESS (medium)
    Struct_1415e3b50_node* node = (Struct_1415e3b50_node*)parent->root;  // src: GUESS (medium)
    char* result;  // src: GUESS (medium)
    if (node->isNil)
        goto LABEL_8;
    do {
        if (node->key >= (unsigned long long)searchKey) {
            parent = (Struct_1415e3b50_parent*)node;
            node = (Struct_1415e3b50_node*)node->left;
        } else {
            node = (Struct_1415e3b50_node*)node->right;
        }
    } while (!node->isNil);
    if ((char*)parent == *(char**)g_pTreeNode || (unsigned long long)searchKey < parent->key) {
    LABEL_8:
        // Global allocator lock: one-time init before allocating the node.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1415e3b50_newNode* newNode = (Struct_1415e3b50_newNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28ull, 0u, false);  // src: GUESS (medium)
        result = (char*)newNode;
        if (newNode) {
            newNode->name = key;
            newNode->intValue = value;
            newNode->unk0C = 0;
            newNode->unk10 = 0;
            newNode->unk18 = 0;
            newNode->unk20 = 0;
        } else {
            result = nullptr;
        }
        *(char**)RBTreeU64_FindOrInsert(treeHead, &key) = result;
    }
    return searchKey;  // src: GUESS (low)
}
