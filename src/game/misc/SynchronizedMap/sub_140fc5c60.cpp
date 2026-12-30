// name: SynchronizedMap::Remove  // src: GUESS (confidence: medium) (finds key first, CAS-unlinks bucket node, releases its refcount, recycles it, then notifies via vtab)
// sub_140fc5c60: lock-free CAS swap of node pointers with refcount release and vtable notify
#include "polymorphic_object.h"
#include "types/BSTaskManager.h"
#include "types/SynchronizedMapEntry.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140fc5c60_xFFFFFFFFFFFFFFFEULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fc5c60_xFFFFFFFFFFFFFFFEULL {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140fc5c60_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fc5c60_unk08 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140fc5c60_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc5c60_node {
    unsigned char _pad_0[0x8];
    unsigned long long item;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc5c60_node) == 0x10, "Struct_140fc5c60_node layout");
}

// Opaque_140fc49c0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc49c0_key;

struct Ctx;
extern "C" bool SynchronizedMap_FindInBucket_c49c0(void* c, unsigned int bucket, void* key);
extern "C" void BSSynchronizedMap_PruneStaleNodes(void* self);  // 140fc5de0

extern "C" char sub_140fc5c60(SynchronizedMapEntry* ctx /* src: GUESS (medium) */,
                              unsigned bucket /* src: GUESS (high) */,
                              Opaque_140fc49c0_key* key /* src: GUESS (high) */) {
    unsigned long long expected;  // src: GUESS (medium)
    unsigned long long current;  // src: GUESS (medium)
    unsigned long long prevHead;  // src: GUESS (medium)
    unsigned long long swapped;  // src: GUESS (medium)
    Struct_140fc5c60_node* node;  // src: GUESS (medium)
    unsigned long long nodeRef;  // src: GUESS (medium)
    u64 curNode;  // src: GUESS (low)
    char ret;  // src: GUESS (medium)
    do {
        // Key not present: nothing to remove.
        if (!SynchronizedMap_FindInBucket_c49c0(ctx, bucket, key)) {
            ret = 0;
            goto L12;
        }
        // Retry until the head-link CAS succeeds (tag bit 0 masked off).
        expected = ctx->nextNode & 0xFFFFFFFFFFFFFFFEULL;
        prevHead = _InterlockedCompareExchange64(
            (volatile long long*)&((Struct_140fc5c60_xFFFFFFFFFFFFFFFEULL*)(ctx->currentNode & 0xFFFFFFFFFFFFFFFEULL))->next[0],
            expected | 1, expected);
        _mm_mfence();
    } while (expected != prevHead);
    current = ctx->currentNode & 0xFFFFFFFFFFFFFFFEULL;
    swapped = _InterlockedCompareExchange64((volatile long long*)ctx->previousLink, expected, current);
    _mm_mfence();
    if (current == swapped) {
        node = (Struct_140fc5c60_node*)(ctx->currentNode & 0xFFFFFFFFFFFFFFFEULL);
        nodeRef = node->item;
        if (nodeRef) {
            // Drop the node's reference; last owner runs the object's release slot.
            node->item = 0;
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_140fc5c60_unk08*)nodeRef)->refCount[0], -1) == 1)
                ((PolymorphicObject*)nodeRef)->DeletingDtor(1);
        }
        // Push the node onto the recycle list.
        node->item = ctx->retiredList;
        ++ctx->state;
        ctx->retiredList = (unsigned long long)node;
        if (ctx->state == (ctx->next->pruneThreshold)) {
            BSSynchronizedMap_PruneStaleNodes(ctx);
            ctx->next->vfF();
            ret = 1;
            goto L12;
        }
    } else {
        // Lost the race: re-run the lookup for the key.
        SynchronizedMap_FindInBucket_c49c0(ctx, bucket, key);
    }
    ctx->next->vfF();
    ret = 1;
L12:
    *(unsigned long long*)ctx->nextHazard = 0;
    *(unsigned long long*)ctx->currentHazard = 0;
    *(unsigned long long*)ctx->previousHazard = 0;
    return ret;  // src: GUESS (low)
}
