// name: UnregisterObjectFromKeyedTable  // src: GUESS (confidence: low) (finds node by key in a global bucket array, unlinks obj, releases node's +0x40 handle, then clears o)
// sub_1415e4200: remove object a1 from global keyed table, release its +0x40 handle, then clear a1's +0x40 handle.
#include "global_names.h"  // global names

namespace {
// Struct_1415e4200_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e4200_obj {
    unsigned char _pad_0[0x8];
    unsigned char functorStorage[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e4200_obj) == 0x10, "Struct_1415e4200_obj layout");
}

namespace {
// Struct_1415e4200_tailNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e4200_tailNode {
    unsigned char _pad_0[0x38];
    char* tailHandle;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e4200_tailNode) == 0x40, "Struct_1415e4200_tailNode layout");
}

namespace {
// Struct_1415e4200_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e4200_node {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char functorStorage[0x38];          // 08  src: GUESS (medium)
    void* ownedHandle;                        // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
    void* ownerSlot;                        // 50  src: GUESS (low)
    void* nextNode;                        // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e4200_node) == 0x60, "Struct_1415e4200_node layout");
}
extern "C" int DAT_14369ae88;
extern "C" void* DAT_14369ae78;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_1415e4200(Struct_1415e4200_obj* obj /* src: GUESS (medium) */) {
    unsigned bucketIdx = 0;  // src: GUESS (medium)
    if (g_TESFileContainer_KillAll_BSTArrayBase) {
        int key = *(int*)obj;
        Struct_1415e4200_node* node;
        // find the bucket whose node key matches obj's key
        for (;;) {
            node = (Struct_1415e4200_node*)((char**)g_pEntry_3)[bucketIdx];
            if (key == node->key) break;
            bucketIdx++;
            if (bucketIdx >= (unsigned)g_TESFileContainer_KillAll_BSTArrayBase) goto done;
        }
        Struct_1415e4200_node* prevNode = 0;  // src: GUESS (medium)
        // walk the chain at node+0x50/+0x58 until the entry pointing at obj
        while ((int*)node->ownerSlot != (int*)obj) {
            prevNode = node;
            node = (Struct_1415e4200_node*)node->nextNode;
            if (!node) goto done;
        }
        if (prevNode) {
            prevNode->nextNode = node->nextNode;
        } else {
            char* nextNode = (char*)node->nextNode;  // src: GUESS (medium)
            if (nextNode) {
                ((char**)g_pEntry_3)[bucketIdx] = nextNode;
            } else if (g_TESFileContainer_KillAll_BSTArrayBase == 1) {
                g_TESFileContainer_KillAll_BSTArrayBase = g_pEntry_3 == 0;
            } else {
                // compact the bucket array over the removed slot
                BSTArrayBase_MoveItems(&g_TESFileContainer_KillAll_BSTArrayBase, g_pEntry_3, bucketIdx, (int)bucketIdx + 1,
                                       g_TESFileContainer_KillAll_BSTArrayBase - (int)bucketIdx - 1, 8);
                --g_TESFileContainer_KillAll_BSTArrayBase;
            }
        }
        node->nextNode = 0;
        char* ownedHandle = (char*)node->ownedHandle;  // src: GUESS (medium)
        if (ownedHandle) {
            // release the handle; the flag tells it whether it points at the node's inline storage
            (*(void (**)(void*, bool))(*(char**)ownedHandle + 0x20))(ownedHandle, ownedHandle != (char*)&node->functorStorage);
            node->ownedHandle = 0;
        }
        operator_delete_sized(node, 0x60);
    }
done:
    *(int*)obj = 0;
    Struct_1415e4200_tailNode* tailNode = (Struct_1415e4200_tailNode*)obj->functorStorage;  // src: GUESS (low)
    char* tailHandle = tailNode->tailHandle;  // src: GUESS (medium)
    if (tailHandle) {
        (*(void (**)(void*, bool))(*(char**)tailHandle + 0x20))(tailHandle, tailHandle != (char*)tailNode);
        tailNode->tailHandle = 0;
    }
}
