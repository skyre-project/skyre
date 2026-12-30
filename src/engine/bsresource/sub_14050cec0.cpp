// name: BSResourceEntryPool::DrainReleaseSlot  // src: GUESS (confidence: medium) (rotates an 8-slot index at +0xC0, spin-locks a slot, detaches its list, sorts it, releases each entr)
// Spin-locked bucket drain: pops nodes from a 0x18-byte slot, calls sub_14050cd50 on the list, then releases each entry via sub_14050ee90 and a vcall.
#include "array_element.h"
#include "types/BSResource__IEntryDB__NotifyLoadDone.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14050cec0_entry: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14050cec0_entry {
    unsigned char _pad_0[0x18];
    void* next;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14050cec0_entry) == 0x20, "Struct_14050cec0_entry layout");
}

// Opaque_14050cec0_head: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050cec0_head;

// Opaque_14050cec0_next: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050cec0_next;

// Opaque_14050cec0_nextNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050cec0_nextNode;

// Opaque_14050cec0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050cec0_unused;

namespace {
// Struct_14050cec0_pool: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050cec0_pool {
    unsigned char _pad_0[0xC0];
    unsigned int cursor;  // C0  src: GUESS (medium)
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_14050cec0_pool) == 0xC8, "Struct_14050cec0_pool layout");
}

namespace {
// Struct_14050cec0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050cec0_ctx {
    void* database;                        // 00  src: GUESS (medium)
    void* releaser;                        // 08  src: GUESS (low)
    int handledCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14050cec0_ctx) == 0x18, "Struct_14050cec0_ctx layout");
}

namespace {
// Struct_14050cec0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050cec0_slot {
    unsigned int lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* head;                        // 08  src: GUESS (medium)
    void* tail;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050cec0_slot) == 0x18, "Struct_14050cec0_slot layout");
}

extern "C" void* sortLinkedListByKey(void* a1, void* listHead);  // 14050cd50
extern "C" void* sub_14050ee90(void* p, void* node);

extern "C" void* sub_14050cec0(Struct_14050cec0_pool* pool /* src: GUESS (low) */, Struct_14050cec0_ctx* ctx /* src: GUESS (low) */, Opaque_14050cec0_unused* unused /* src: GUESS (low) */) {
    unsigned slotIndex;  // src: GUESS (medium) (index masked to 0..7 at +0xC0)
    long expected;  // src: GUESS (medium) (CAS expected value for the index counter)
    _m_prefetchw(&pool->cursor);
    do {
        slotIndex = pool->cursor;
        expected = pool->cursor;
    } while (expected != _InterlockedCompareExchange((volatile long*)&pool->cursor, (slotIndex + 1) & 7, expected));

    char hadNode = 0;  // src: GUESS (medium) (set when the slot list was non-empty)
    Opaque_14050cec0_head* head = 0;  // src: GUESS (medium) (detached list head)
    Struct_14050cec0_slot* slot = ARRAY_ELEMENT(Struct_14050cec0_slot, pool, slotIndex);  // src: GUESS (medium) (0x18-byte slot, spin lock at +0)
    void** tail = 0;  // src: GUESS (medium) (previous tail link)
    void* ret;  // src: GUESS (high) (return value, updated by callees)
    void** headLink;  // src: GUESS (medium) (address of slot list head pointer)

    if (_InterlockedCompareExchange((volatile long*)slot, 1, 0)) {
        do
            Sleep(0);
        while (_InterlockedCompareExchange((volatile long*)slot, 1, 0));
    }
    _mm_mfence();
    ret = slot->head;
    headLink = &slot->head;
    if (ret) {
        tail = (void**)slot->tail;
        hadNode = 1;
        slot->tail = headLink;
        head = (Opaque_14050cec0_head*)ret;
        *headLink = 0;
    }
    slot->lock = 0;
    _mm_mfence();

    if (hadNode) {
        Opaque_14050cec0_nextNode* nextNode = 0;  // src: GUESS (medium) (node popped in the loop below)
        void** nextTail = 0;  // src: GUESS (medium) (tail link of the popped node)
        for (;; tail = nextTail) {
            char popped = 0;  // src: GUESS (medium) (set when another node was popped)
            if (_InterlockedCompareExchange((volatile long*)slot, 1, 0)) {
                do
                    Sleep(0);
                while (_InterlockedCompareExchange((volatile long*)slot, 1, 0));
                headLink = &slot->head;
            }
            _mm_mfence();
            if (*headLink) {
                nextTail = (void**)slot->tail;
                nextNode = (Opaque_14050cec0_nextNode*)*headLink;
                slot->tail = headLink;
                popped = 1;
                *headLink = 0;
            }
            slot->lock = 0;
            _mm_mfence();
            if (!popped)
                break;
            *tail = nextNode;
        }
        ret = sortLinkedListByKey(slot, &head);  // src: GUESS (low)
        Struct_14050cec0_entry* entry = (Struct_14050cec0_entry*)head;  // src: GUESS (medium) (walks the detached list)
        if (entry) {
            Opaque_14050cec0_next* next;  // src: GUESS (medium) (next entry in the list)
            do {
                next = (Opaque_14050cec0_next*)entry->next;
                entry->next = nullptr;
                ret = sub_14050ee90(ctx->database, entry);  // src: GUESS (low)
                void* releaser = ctx->releaser;  // src: GUESS (medium) (object vcalled after release)
                if (releaser)
                    ret = ((void* (*)(void*))(*(const BSResource__IEntryDB__NotifyLoadDone_vtbl**)releaser)->operator_)(releaser);  // vtbl slot 1 (+8), no header yet
                ++ctx->handledCount;
                entry = (Struct_14050cec0_entry*)next;
            } while (next);
        }
    }
    return ret;  // src: GUESS (low)
}
