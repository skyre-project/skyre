// name: ShutdownRegistry  // src: GUESS (confidence: low) (frees a red-black tree of 0xf8-byte nodes, releases a global table, then resets the sentinel head)
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415bff10_DAT_14369ad10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415bff10_DAT_14369ad10 {
    unsigned char _pad_0[0x8];
    void* root;                        // 08  src: GUESS (medium)
    void* rightmost;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415bff10_DAT_14369ad10) == 0x18, "Struct_1415bff10_DAT_14369ad10 layout");
}

namespace {
// Struct_1415bff10_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415bff10_cursor {
    Struct_1415bff10_cursor* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x11];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_1415bff10_cursor) == 0x20, "Struct_1415bff10_cursor layout");
}

namespace {
// Struct_1415bff10_pred: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415bff10_pred {
    unsigned char _pad_0[0x8];
    Struct_1415bff10_pred* parent;       // 08  src: GUESS (medium)
    long long right;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_1415bff10_pred) == 0x20, "Struct_1415bff10_pred layout");
}
extern "C" void SharedPtrControlBlock_Decref(void*);  // 14010bd30
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void MarketplaceContentCollection_dtor_bfad0(void*);  // 1415bfad0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void std_Tree_Erase_10a30(void*, void*);  // 140110a30

extern "C" char* DAT_14369ad20;
extern "C" unsigned DAT_14369ad30;
extern "C" long long DAT_14369ad10;
extern "C" long long DAT_14369ad18;

namespace {
struct Node {
    char b[0xf8];
    ~Node() { MarketplaceContentCollection_dtor_bfad0(this); }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
};
}

extern "C" long long sub_1415bff10(Struct_1415bff10_cursor* cursor /* src: GUESS (low) */) {
    if (g_RegisterMarketplaceEventHandlers_BSTArrayHeapAllocator) {
        if (g_ShutdownRegistry_BSTArrayBase) {
            long long* entry = (long long*)(g_RegisterMarketplaceEventHandlers_BSTArrayHeapAllocator + 8);  // src: GUESS (medium)
            u64 remaining = g_ShutdownRegistry_BSTArrayBase;  // src: GUESS (medium)
            do {
                if (*entry)
                    SharedPtrControlBlock_Decref((void*)*entry);
                entry += 2;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&g_RegisterMarketplaceEventHandlers_BSTArrayHeapAllocator);
        g_ShutdownRegistry_BSTArrayBase = 0;
    }
    long long* head = (long long*)g_pNode_2;  // src: GUESS (medium)
    long long* node = (long long*)*head;  // src: GUESS (medium)
    while (node != head) {
        Node* child = (Node*)node[8];  // src: GUESS (medium)
        if (child) {
            delete child;  // src: GUESS (low)
            head = (long long*)g_pNode_2;
        }
        Struct_1415bff10_cursor* parent = (Struct_1415bff10_cursor*)node[2];  // src: GUESS (low)
        if (parent->isNil) {
            Struct_1415bff10_pred* pred;  // src: GUESS (low)
            for (pred = (Struct_1415bff10_pred*)node[1]; !pred->isNil; pred = pred->parent) {
                if (node != (long long*)pred->right)
                    break;
                node = (long long*)pred;
            }
            node = (long long*)pred;
        } else {
            node = (long long*)node[2];
            cursor = parent->next;
            if (!parent->next->isNil) {  // src: GUESS (confidence: low) (read off the code: member Struct_1415bff10_cursor)
                do {
                    node = (long long*)cursor;
                    cursor = cursor->next;
                } while (!cursor->isNil);
            }
        }
    }
    std_Tree_Erase_10a30(cursor, (void*)head[1]);
    ((Struct_1415bff10_DAT_14369ad10*)g_pNode_2)->root = head;
    *(long long**)g_pNode_2 = head;
    // Returned value is the sentinel address, read before the head slot is reset.
    long long sentinelAddr = g_pNode_2;  // src: GUESS (medium)
    ((Struct_1415bff10_DAT_14369ad10*)g_pNode_2)->rightmost = head;
    g_std_Tree_clear_10680_ptr = 0;
    return sentinelAddr;  // src: GUESS (low)
}
