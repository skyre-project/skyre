// name: RemoveListNodeByItem  // src: GUESS (confidence: low) (walks list at manager+0x20 matching node[1]==target, unlinks to free list at +0x30, optional virtual)
// Remove node matching a1 from list at DAT_14331b558+0x20 (move to free list, optional virtual release), under recursive lock.
#include "types/BSResource__Location.h"
#include "types/BSResource__IEntryDB__PostFlushNotify.h"
#include "types/ResourceLocationListNode.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ece570_manager_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ece570_manager_2 {
    unsigned char _pad_0[0x14];
    unsigned char lock[0xC];           // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char listHead[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ece570_manager_2) == 0x28, "Struct_140ece570_manager_2 layout");
}

namespace {
// Struct_140ece570_manager: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ece570_manager {
    unsigned char _pad_0[0x30];
    long long freeList;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ece570_manager) == 0x38, "Struct_140ece570_manager layout");
}

namespace {
// Struct_140ece570_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ece570_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ece570_unk00) == 0x18, "Struct_140ece570_unk00 layout");
}

// Opaque_140ece570_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ece570_target;

namespace {
// Struct_140ece570_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ece570_item {
    Struct_140ece570_unk00* unk00;      // 00
    char mounted;                         // 08  src: GUESS (low) (field of BSResource__Location)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140ece570_item) == 0x10, "Struct_140ece570_item layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" char* DAT_14331b558;

namespace {
struct LockGuard {
    void* p;
    ~LockGuard() {
        unsigned* g = (unsigned*)p;
        if (g) {
            _mm_lfence();
            if (g[0] == GetCurrentThreadId()) {
                if (g[1] == 1) {
                    g[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(g + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(g + 1));
                }
            }
        }
    }
};
}

extern "C" int sub_140ece570(Opaque_140ece570_target* target /* src: GUESS (medium) */) {
    Struct_140ece570_manager* manager = (Struct_140ece570_manager*)g_pBSResource_Location_7;  // src: GUESS (low)
    long long result;  // src: GUESS (medium)
    LockGuard lockGuard;  // src: GUESS (medium)
    // Recursive lock on the manager; released by lockGuard's destructor.
    BSAutoLock_BSSpinLock_ctor(&lockGuard.p, ((Struct_140ece570_manager_2*)manager)->lock);
    ResourceLocationListNode* cursor = (ResourceLocationListNode*)((Struct_140ece570_manager_2*)manager)->listHead;  // src: GUESS (medium)
    for (;;) {
        ResourceLocationListNode* node = cursor->next;  // src: GUESS (medium)
        if (!node)
            break;
        if (node->item == target) {
            // Unlink node and push it onto the free list at manager+0x30.
            cursor->next = node->next;
            result = manager->freeList;
            *(long long*)&node->next = result;
            *(void**)&manager->freeList = node;
            Struct_140ece570_item* item = (Struct_140ece570_item*)node->item;  // src: GUESS (low)
            // Optional virtual release when the item's flag byte is set.
            if (item->mounted)
                result = (unsigned int)((int (*)(char*))(*(const BSResource__Location_vtbl**)item)->DoUnmount)((char*)item);  // class: GUESS (confidence: medium) (read, not recorded)
            break;
        }
        cursor = cursor->next;
    }
    return result;
}
