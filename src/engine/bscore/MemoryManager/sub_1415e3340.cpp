// name: MemoryManager::ShutdownGlobalRegistry  // src: GUESS (confidence: medium) (frees a slot array, then destroys and frees every tree value and resets the sentinel head)
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MarketplaceContent;
// sub_1415e3340 - teardown of a global registry: releases each non-null slot of
// a 16-byte-stride array (sub_14010bd30) and frees the array, then walks the
// red-black tree (std::map-style, sentinel head at DAT_14369ae40, isnil byte at
// node+0x19) destroying and freeing every 0x170-byte value, erases the tree
// nodes and resets the head to empty.

namespace {
// Struct_1415e3340_lastNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e3340_lastNode {
    long long lastNode;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x11];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_1415e3340_lastNode) == 0x20, "Struct_1415e3340_lastNode layout");
}

namespace {
// Struct_1415e3340_treeHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e3340_treeHead {
    long long leftmost;                    // 00  src: GUESS (medium)
    long long parent;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e3340_treeHead) == 0x10, "Struct_1415e3340_treeHead layout");
}

namespace {
// Struct_1415e3340_up: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e3340_up {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
    long long right;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_1415e3340_up) == 0x20, "Struct_1415e3340_up layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void std_Tree_Erase_243b0(void*, void*);  // 1401243b0
extern "C" void SharedPtrControlBlock_Decref(void*);  // 14010bd30
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent*);  // 1415bdb80
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" char* DAT_14369ae50;
extern "C" unsigned DAT_14369ae60;
struct TreeHead {
    long long* head;
    long long size;
};
extern "C" TreeHead DAT_14369ae40;

extern "C" void sub_1415e3340(Struct_1415e3340_lastNode* lastNode /* src: GUESS (low) (last tree pointer left in the walk, passed to _Tree::_Erase) */) {
    if (g_MarketplaceEventHandler_RegisterHandlers_BSTArrayHeapAllocator) {
        if (g_MemoryManager_ShutdownGlobalRegistry_BSTArrayBase) {
            // each 16-byte slot holds a pointer at +0; release non-null ones
            long long* slot = (long long*)(g_MarketplaceEventHandler_RegisterHandlers_BSTArrayHeapAllocator + 8);  // src: GUESS (medium)
            s64 remaining = g_MemoryManager_ShutdownGlobalRegistry_BSTArrayBase;  // src: GUESS (high)
            do {
                if (*slot)
                    SharedPtrControlBlock_Decref((void*)*slot);
                slot += 2;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&g_MarketplaceEventHandler_RegisterHandlers_BSTArrayHeapAllocator);
        g_MemoryManager_ShutdownGlobalRegistry_BSTArrayBase = 0;
    }

    // tree walk: treeHead is the sentinel head, node is the current tree node
    Struct_1415e3340_treeHead* treeHead = (Struct_1415e3340_treeHead*)g_pMapNode.head;  // src: GUESS (medium)
    long long* node = (long long*)treeHead->leftmost;  // src: GUESS (medium)
    while (node != (long long*)treeHead) {
        long long value = node[8];  // src: GUESS (medium)
        if (value) {
            MarketplaceContent_dtor_bdb80((MarketplaceContent*)value);
            operator_delete_sized((void*)value, 0x170);
            treeHead = (Struct_1415e3340_treeHead*)g_pMapNode.head;
        }
        Struct_1415e3340_lastNode* right = (Struct_1415e3340_lastNode*)node[2];  // src: GUESS (medium)
        if (right->isNil) {
            // right child is nil: climb to the ancestor
            Struct_1415e3340_up* up = (Struct_1415e3340_up*)node[1];  // src: GUESS (medium)
            while (!up->isNil) {
                if (node != (long long*)up->right)
                    break;
                node = (long long*)up;
                up = (Struct_1415e3340_up*)up->next;
            }
            node = (long long*)up;
        } else {
            // right child exists: descend to its leftmost node
            node = (long long*)right;
            for (lastNode = (Struct_1415e3340_lastNode*)right->lastNode; !lastNode->isNil; lastNode = (Struct_1415e3340_lastNode*)lastNode->lastNode)
                node = (long long*)lastNode;
        }
    }
    std_Tree_Erase_243b0(lastNode, (void*)treeHead->parent);
    g_pMapNode.head[1] = (long long)treeHead;
    *g_pMapNode.head = (long long)treeHead;
    g_pMapNode.head[2] = (long long)treeHead;
    g_pMapNode.size = 0;
}
