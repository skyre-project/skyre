// name: CombatBehaviorTreeNodeObjectBase::PruneUnreferencedNodes  // src: GUESS (confidence: medium) (removes entries whose +0x138 ref is null via Teardown and sized delete; empty array calls Ascend, el)
// sub_140870530: prune null-referenced entries from array, then initialize remaining entries or notify TLS state
#include "types/CombatBehaviorThread.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140870530_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140870530_currentThread {
    unsigned char _pad_0[0x150];
    unsigned int flags;  // 150  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_140870530_currentThread) == 0x154, "Struct_140870530_currentThread layout");
}

extern "C" void CombatBehaviorThread_dtor(void* node /* src: GUESS (medium) */);  // 140872c20
extern "C" void CombatBehaviorThread_Ascend(void* thread /* src: GUESS (medium) */);  // 140872fa0
extern "C" void CombatBehaviorThread_Abort(void* self);  // 140873160
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c: sized delete

extern "C" __declspec(thread) char* tls_currentThread;

namespace {
struct ObjArray {
    char** data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
    uint32_t flags;
};
}  // namespace

extern "C" void sub_140870530(ObjArray* arr /* src: GUESS (medium) */) {
    uint32_t count = arr->size;  // src: GUESS (medium) remaining entry count
    char** it = count ? arr->data : nullptr;  // src: GUESS (medium) current slot

    for (;;) {
        char** endPtr;  // src: GUESS (medium) one past last entry
        if (count) {
            endPtr = arr->data + count;
        } else {
            count = arr->size;
            endPtr = nullptr;
        }
        if (it == endPtr)
            break;

        CombatBehaviorThread* entry = (CombatBehaviorThread*)*it;  // src: GUESS (medium) object at slot
        if (entry->currentNode == nullptr) {
            // entry has no reference: release it and remove the slot
            CombatBehaviorThread_dtor(entry);
            operator_delete_sized(entry, 0x198);  // retail +0x57: edx = 0x198
            char** data = arr->data;  // src: GUESS (medium) array base
            count = arr->size;
            intptr_t index = it - data;  // src: GUESS (medium) slot index
            if (count == 1) {
                if (data) {
                    arr->size = 0;
                    count = 0;
                }
            } else {
                BSTArrayBase_MoveItems(&arr->size, data, index, (int)index + 1, count - (uint32_t)index - 1, 8);
                count = --arr->size;
            }
            if (count) {
                it = arr->data + (uint32_t)index;
            } else {
                count = 0;
                it = nullptr;
            }
        } else {
            ++it;
        }
    }

    if (!count) {
        // empty after pruning: notify the thread state
        CombatBehaviorThread_Ascend(tls_currentThread);
        return;
    }

    uint32_t flags = arr->flags;  // src: GUESS (medium) flag word
    if ((uint8_t)(flags >> 31) == 0) {
        int32_t lastIdx = (int32_t)arr->size - 1;  // src: GUESS (medium) last valid index
        arr->flags = flags | 0x80000000u;
        for (s64 i = lastIdx; i >= 0; --i) {
            CombatBehaviorThread_Abort(arr->data[i]);
        }
        ((Struct_140870530_currentThread*)tls_currentThread)->flags |= 1u;
    }
}
