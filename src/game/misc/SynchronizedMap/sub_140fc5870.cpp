// name: LockFreeMap<__int64,NiPointer<BSTask> >::LockFreeMapInterface::Remove  // src: LE_MAP (?Remove@LockFreeMapInterface@?$LockFreeMap@_JV?$NiPointer@VBSTask@@@@@@QAE_NIAAV?$NiPointer@VBSTask@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 11.0, 4.5 above the next one)
// Lock-free node swap with tagged-pointer CAS; clears three out-slots on exit.
#include "types/BSTaskManager.h"
#include "polymorphic_object.h"
#include "types/SynchronizedMapEntry.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140fc5870_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc5870_node {
    unsigned char _pad_0[0x8];
    long long task;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc5870_node) == 0x10, "Struct_140fc5870_node layout");
}

namespace {
// Struct_140fc5870_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc5870_owner {
    unsigned char _pad_0[0x20];
    int unk20;  // 20
};
static_assert(sizeof(Struct_140fc5870_owner) == 0x24, "Struct_140fc5870_owner layout");
}

namespace {
// Struct_140fc5870_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc5870_ctx {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140fc5870_ctx) == 0x8, "Struct_140fc5870_ctx layout");
}

extern "C" bool SynchronizedMap_FindInBucket_c4bd0(void* self, unsigned int bucketIdx, void* target);  // 140fc4bd0
extern "C" void BSSynchronizedMap_PruneStaleNodes(void* self);  // 140fc5de0

extern "C" char sub_140fc5870(SynchronizedMapEntry* state /* src: GUESS (low) */, unsigned int key /* src: GUESS (low) */, Struct_140fc5870_ctx* ctx /* src: GUESS (low) */) {
    unsigned long long newTagged;  // src: GUESS (medium) (cas new value, tag bit set)
    unsigned long long oldTagged;  // src: GUESS (medium) (cas expected value, tag bit cleared)
    Struct_140fc5870_node* node;  // src: GUESS (medium) (node currently in slot 5)
    long long casResult1;  // src: GUESS (medium) (cas return value on node link)
    long long casResult2;  // src: GUESS (medium) (cas return value on slot 4)
    long long oldRef;  // src: GUESS (medium) (previous ref-counted object)
    int count;  // src: GUESS (low) (counter stored at state+0x40)
    char ok;  // src: GUESS (medium) (function result)
    BSTaskManager* owner;  // src: GUESS (medium) (object pointed to by state[0])
    // Retry until the node link CAS succeeds against the current slot-5 tag.
    do {
        if (!SynchronizedMap_FindInBucket_c4bd0(state, key, ctx)) {
            ok = 0;
            goto LABEL_12;
        }
        newTagged = state->nextNode & 0xFFFFFFFFFFFFFFFEULL;
        casResult1 = _InterlockedCompareExchange64(
            (volatile long long*)((state->currentNode & 0xFFFFFFFFFFFFFFFEULL) + 0x10),
            newTagged | 1, newTagged);
        _mm_mfence();
    } while (newTagged != (unsigned long long)casResult1);
    oldTagged = state->currentNode & 0xFFFFFFFFFFFFFFFEULL;
    casResult2 = _InterlockedCompareExchange64((volatile long long*)state->previousLink, newTagged, oldTagged);
    _mm_mfence();
    if (oldTagged == (unsigned long long)casResult2) {
        node = (Struct_140fc5870_node*)(state->currentNode & 0xFFFFFFFFFFFFFFFEULL);
        oldRef = node->task;
        if (oldRef) {
            node->task = 0;
            // Drop our reference; run the object's release slot when this was the last one.
            if (_InterlockedExchangeAdd((volatile long*)(oldRef + 8), -1) == 1)
                ((PolymorphicObject*)oldRef)->DeletingDtor(1);
        }
        node->task = state->retiredList;
        ++state->state;
        owner = state->next;
        count = state->state;
        state->retiredList = (unsigned long long)node;
        if (count == (int)owner->pruneThreshold) {
            BSSynchronizedMap_PruneStaleNodes(state);
            state->next->vfF();
            ok = 1;
            goto LABEL_12;
        }
    } else {
        SynchronizedMap_FindInBucket_c4bd0(state, key, ctx);
    }
    state->next->vfF();
    ok = 1;
LABEL_12:
    // Clear the three out-slots before returning.
    *(unsigned long long*)state->nextHazard = 0;
    *(unsigned long long*)state->currentHazard = 0;
    *(unsigned long long*)state->previousHazard = 0;
    return ok;  // src: GUESS (low)
}
