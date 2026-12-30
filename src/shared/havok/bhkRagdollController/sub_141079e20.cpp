// name: BSTStringHashMap::Insert  // src: GUESS (confidence: medium) (string-key hash sub_140ce2240, chained buckets, grow on full, refcounted value assign, always return)
// sub_141079e20: cloned from sub_141079c10 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141079e20: hash-map insert-or-assign of (key -> refcounted value), always returns 1.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_141079e20_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141079e20_cand {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141079e20_cand) == 0x18, "Struct_141079e20_cand layout");
}

namespace {
// Struct_141079e20_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141079e20_it {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141079e20_it) == 0x18, "Struct_141079e20_it layout");
}

namespace {
// Struct_141079e20_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141079e20_prev {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141079e20_prev) == 0x18, "Struct_141079e20_prev layout");
}

namespace {
struct Struct_141079e20_freeSlot;
struct Struct_141079e20_node;
}

namespace {
// Struct_141079e20_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141079e20_freeSlot {
    void* key;                        // 00  src: GUESS (medium)
    void* refObject;                        // 08  src: GUESS (medium)
    Struct_141079e20_freeSlot* next;   // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141079e20_freeSlot) == 0x18, "Struct_141079e20_freeSlot layout");
}

namespace {
// Struct_141079e20_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141079e20_node {
    void* key;                        // 00  src: GUESS (medium)
    void* refObject;                        // 08  src: GUESS (medium)
    Struct_141079e20_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141079e20_node) == 0x18, "Struct_141079e20_node layout");
}

extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void BSTScatterTable_Resize_7bfa0(char* self);  // 14107bfa0

extern "C" char sub_141079e20(clib::BSTScatterTableBody* self /* src: GUESS (medium) hash map object */, char** keyRef /* src: GUESS (medium) key string pointer */, volatile long** valueRef /* src: GUESS (medium) refcounted value */) {
    unsigned hashOut;  // src: GUESS (medium) hash of key
    unsigned hashOut2;  // src: GUESS (medium) hash of existing key
    unsigned probe;  // src: GUESS (low) free-slot scan index
    size_t hashVal;  // src: GUESS (medium) hash of key
    size_t bucket;  // src: GUESS (medium) bucket index
    unsigned mask;  // src: GUESS (high) bucket count - 1
    char* buckets;  // src: GUESS (medium) bucket array
    Struct_141079e20_freeSlot* head;  // src: GUESS (medium) home bucket entry
    Struct_141079e20_node* node;  // src: GUESS (medium) chain walker
    Struct_141079e20_freeSlot* freeSlot;  // src: GUESS (medium) free entry found during grow
    Struct_141079e20_cand* cand;  // src: GUESS (low) candidate free entry
    Struct_141079e20_prev* prev;  // src: GUESS (medium) chain predecessor
    Struct_141079e20_it* it;  // src: GUESS (low) chain iterator
    char* oldTail;  // src: GUESS (low) previous chain tail
    char* nextOfHead;  // src: GUESS (low) next link of home entry
    NiRefObject* refOld;  // src: GUESS (medium) previously stored value
    volatile long* refNew;  // src: GUESS (medium) value being stored
    volatile long* refCur;  // src: GUESS (medium) value held by entry
    volatile long* refHome;  // src: GUESS (low) value held by home entry
    volatile long* refInsert;  // src: GUESS (low) value for new entry
    char* tailOld;  // src: GUESS (low) saved chain link

    BSCRC32_GenerateCRC_e2240(&hashOut, *keyRef, 0);
    hashVal = hashOut;
top:
    buckets = (char*)self->entries;
    if (!buckets)
        goto grow;
    mask = self->capacity - 1;
    bucket = (size_t)mask & hashVal;
    head = (Struct_141079e20_freeSlot*)(buckets + 0x18 * bucket);
    if (head->next) {
        node = (Struct_141079e20_node*)(buckets + 0x18 * ((size_t)mask & hashVal));
        do {
            if ((char*)node->key == *keyRef) {
                refOld = (NiRefObject*)node->refObject;
                refNew = *valueRef;
                if ((volatile long*)refOld != refNew) {
                    if (refNew)
                        _InterlockedIncrement(refNew + 2);
                    *(volatile long**)&node->refObject = refNew;
                    if (refOld && !_InterlockedDecrement((volatile long*)&refOld->_refCount))
                        refOld->DeleteThis();
                }
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)self->sentinel);
        {
            int count = self->free;  // src: GUESS (medium) live entry count
            freeSlot = nullptr;
            if (!count)
                goto grow;
            probe = self->good;
            do {
                probe = (probe - 1) & mask;
                self->good = probe;
                cand = (Struct_141079e20_cand*)(buckets + 0x18 * (size_t)probe);
                if (cand->next)
                    cand = (Struct_141079e20_cand*)freeSlot;
                freeSlot = (Struct_141079e20_freeSlot*)cand;
            } while (!cand);
            self->free = count - 1;
        }
        BSCRC32_GenerateCRC_e2240(&hashOut2, (char*)head->key, 0);
        prev = (Struct_141079e20_prev*)(buckets + 0x18 * (size_t)((size_t)hashOut2 & (size_t)(self->capacity - 1)));
        if ((char*)head == (char*)prev) {
            nextOfHead = (char*)head->next;
            freeSlot->key = *keyRef;
            *(volatile long**)&freeSlot->refObject = *valueRef;
            refCur = *valueRef;
            if (refCur)
                _InterlockedIncrement(refCur + 2);
            *(volatile long**)&freeSlot->refObject = refCur;
            *(char**)&freeSlot->next = nextOfHead;
            head->next = freeSlot;
        } else {
            for (it = (Struct_141079e20_it*)prev->freeSlot; (char*)it != (char*)head; it = (Struct_141079e20_it*)it->next)
                prev = (Struct_141079e20_prev*)it;
            *(__m128i*)freeSlot = *(__m128i*)head;
            freeSlot->next = head->next;
            prev->freeSlot = (char*)freeSlot;
            oldTail = (char*)self->sentinel;
            head->key = *keyRef;
            *(volatile long**)&head->refObject = *valueRef;
            refHome = *valueRef;
            if (refHome)
                _InterlockedIncrement(refHome + 2);
            *(volatile long**)&head->refObject = refHome;
            *(char**)&head->next = oldTail;
        }
    } else {
        tailOld = (char*)self->sentinel;
        head->key = *keyRef;
        *(volatile long**)&head->refObject = *valueRef;
        refInsert = *valueRef;
        if (refInsert)
            _InterlockedIncrement(refInsert + 2);
        *(volatile long**)&head->refObject = refInsert;
        *(char**)&head->next = tailOld;
        --*(int*)&self->free;
    }
    return 1;
grow:
    BSTScatterTable_Resize_7bfa0((char*)self);
    goto top;
}
