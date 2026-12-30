// name: BSTList<NiPointer<bhkEntity>,BSTListHeapAllocator>::~BSTList  // src: GUESS (confidence: medium) (releases every tracked object, frees nodes and sentinel; member destructor of the Havok listeners)
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403f67b0_node: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1403f67b0_node {
    unsigned char _pad_0[0x10];
    long long refObject;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1403f67b0_remaining: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f67b0_remaining {
    long long next;                    // 00  src: GUESS (medium)
    long long prev;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f67b0_remaining) == 0x10, "Struct_1403f67b0_remaining layout");
}

// sub_1403f67b0: clear intrusive node list at *a1 (release payloads, free nodes via MM), reset head.
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct ArrGuard {
    void* p;
    ~ArrGuard() {}
};
}
extern "C" __int64 sub_1403f67b0(long long* list /* src: GUESS (medium) */) {
    ArrGuard guard{(__int64*)list};  // src: GUESS (low) RAII holder for the list pointer, no-op dtor
    Struct_1403f67b0_remaining* head = (Struct_1403f67b0_remaining*)*list;  // src: GUESS (medium) sentinel node of the list
    __int64 result = 0;  // src: GUESS (medium) value of the list head after reset
    if (head) {
        __int64* node = (__int64*)head->next;  // src: GUESS (medium) first real node
        if (node != (__int64*)head) {
            __int64* next;  // src: GUESS (medium) saved successor before the node is freed
            do {
                next = (__int64*)*node;
                NiRefObject* refCounted = (NiRefObject*)((Struct_1403f67b0_node*)node)->refObject;  // src: GUESS (medium) payload with refcount at +8
                // release the payload when this was its last reference
                if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
                    refCounted->DeleteThis();
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(node, false);  // frees the node via MemoryManager
                node = next;
                head = (Struct_1403f67b0_remaining*)*list;
            } while (next != (__int64*)*list);
        }
        head->prev = (__int64)head;
        result = *list;
        *(__int64*)*list = *list;
        Struct_1403f67b0_remaining* remaining = (Struct_1403f67b0_remaining*)*list;  // src: GUESS (medium) head node still to be freed
        if (remaining) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(remaining, false);
            *list = 0;
        }
    }
    return result;
}
