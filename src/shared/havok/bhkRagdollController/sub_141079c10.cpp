// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hash-bucket insert-or-assign with free-list scan, grow fallback, and refcount inc/dec on value)
// sub_141079c10: hash-map insert-or-assign of (key -> refcounted value), always returns 1.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"

namespace {
struct Struct_141079c10_freeSlot;
struct Struct_141079c10_node;
}

namespace {
// Struct_141079c10_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141079c10_freeSlot {
    void* key;                        // 00  src: GUESS (medium)
    void* refObject;                        // 08  src: GUESS (medium)
    Struct_141079c10_freeSlot* next;   // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141079c10_freeSlot) == 0x18, "Struct_141079c10_freeSlot layout");
}

namespace {
// Struct_141079c10_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141079c10_node {
    void* key;                        // 00  src: GUESS (medium)
    void* ref;                        // 08  src: GUESS (low)
    Struct_141079c10_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141079c10_node) == 0x18, "Struct_141079c10_node layout");
}

extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void BSScatterTable_Resize_7bd20(void* self);  // 14107bd20

extern "C" char sub_141079c10(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, char** key /* src: GUESS (medium) */, NiRefObject** value /* src: GUESS (medium) (refcount at +8, DeleteThis on zero) */) {
    unsigned hashKey;  // src: GUESS (medium)
    unsigned hashOld;  // src: GUESS (medium)
    unsigned probe;  // src: GUESS (low)
    u64 hash;  // src: GUESS (medium)
    u64 bucketIdx;  // src: GUESS (medium)
    unsigned mask;  // src: GUESS (high)
    Struct_141079c10_node* buckets;  // src: GUESS (high)
    Struct_141079c10_freeSlot* head;  // src: GUESS (medium)
    Struct_141079c10_node* node;  // src: GUESS (medium)
    Struct_141079c10_freeSlot* freeSlot;  // src: GUESS (medium)
    Struct_141079c10_node* cand;  // src: GUESS (low)
    Struct_141079c10_node* homeChain;  // src: GUESS (low)
    Struct_141079c10_node* prev;  // src: GUESS (low)
    Struct_141079c10_node* nextNode;  // src: GUESS (low)
    NiRefObject* newRef;  // src: GUESS (medium)
    NiRefObject* oldRef;  // src: GUESS (medium)
    NiRefObject* newRef2;  // src: GUESS (medium)
    NiRefObject* refB;  // src: GUESS (medium)
    NiRefObject* ref;  // src: GUESS (medium)
    Struct_141079c10_node* sentinel;  // src: GUESS (medium)
    Struct_141079c10_node* nextHead;  // src: GUESS (low)

    BSCRC32_GenerateCRC_e2240(&hashKey, *key, 0);
    hash = hashKey;
top:
    buckets = (Struct_141079c10_node*)table->entries;
    if (!buckets)
        goto grow;
    mask = table->capacity - 1;
    bucketIdx = (size_t)mask & hash;
    head = (Struct_141079c10_freeSlot*)(buckets + bucketIdx);
    if (head->next) {
        node = buckets + ((u64)mask & hash);
        do {
            if ((char*)node->key == *key) {
                // same key found: swap in the new refcounted value
                oldRef = (NiRefObject*)node->ref;
                newRef2 = *value;
                if (oldRef != newRef2) {
                    if (newRef2)
                        _InterlockedIncrement((volatile long*)&newRef2->_refCount);
                    node->ref = newRef2;
                    if (oldRef && !_InterlockedDecrement((volatile long*)&oldRef->_refCount))
                        oldRef->DeleteThis();
                }
                return 1;
            }
            node = node->next;
        } while (node != (Struct_141079c10_node*)table->sentinel);
        {
            // free-list bookkeeping: find a free bucket below the mask
            int freeCount = table->free;  // src: GUESS (low)
            freeSlot = nullptr;
            if (!freeCount)
                goto grow;
            probe = table->good;
            do {
                probe = (probe - 1) & mask;
                table->good = probe;
                cand = buckets + (u64)probe;
                if (cand->next)
                    cand = (Struct_141079c10_node*)freeSlot;
                freeSlot = (Struct_141079c10_freeSlot*)cand;
            } while (!cand);
            table->free = freeCount - 1;
        }
        BSCRC32_GenerateCRC_e2240(&hashOld, (char*)head->key, 0);
        homeChain = buckets + (u64)((u64)hashOld & (u64)(table->capacity - 1));
        if ((Struct_141079c10_node*)head == homeChain) {
            // home bucket is its own chain head: link the new node right after it
            nextNode = (Struct_141079c10_node*)head->next;
            freeSlot->key = *key;
            freeSlot->refObject = *value;
            newRef = *value;
            if (newRef)
                _InterlockedIncrement((volatile long*)&newRef->_refCount);
            freeSlot->refObject = newRef;
            *(Struct_141079c10_node**)&freeSlot->next = nextNode;
            head->next = freeSlot;
        } else {
            // home bucket is occupied by a foreign chain: move the occupant to the free slot
            for (prev = homeChain->next; prev != (Struct_141079c10_node*)head; prev = prev->next)
                homeChain = prev;
            *(__m128i*)freeSlot = *(__m128i*)head;
            freeSlot->next = head->next;
            homeChain->next = (Struct_141079c10_node*)freeSlot;
            sentinel = (Struct_141079c10_node*)table->sentinel;
            head->key = *key;
            head->refObject = *value;
            ref = *value;
            if (ref)
                _InterlockedIncrement((volatile long*)&ref->_refCount);
            head->refObject = ref;
            *(Struct_141079c10_node**)&head->next = sentinel;
        }
    } else {
        // empty home bucket: fill it directly
        nextHead = (Struct_141079c10_node*)table->sentinel;
        head->key = *key;
        head->refObject = *value;
        refB = *value;
        if (refB)
            _InterlockedIncrement((volatile long*)&refB->_refCount);
        head->refObject = refB;
        *(Struct_141079c10_node**)&head->next = nextHead;
        --*(int*)&table->free;
    }
    return 1;
grow:
    BSScatterTable_Resize_7bd20(table);
    goto top;
}
