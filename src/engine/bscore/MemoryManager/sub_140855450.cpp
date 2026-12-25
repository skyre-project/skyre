// name: BSTScatterTable::Lookup  // src: GUESS (confidence: medium) (hashes key, masks bucket index by size-1, walks chain comparing keys, addrefs and returns matched va)
// Reconstruct sub_140855450: looks up an entry by integer key in a scatter table and returns the raw pointer after a scoped refcount cycle.
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>
#include <stdint.h>

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

struct Bucket {
    unsigned int key;
    unsigned int pad;
    RefObj* val;
    Bucket* next;
};
}

extern "C" RefObj* sub_140855450(clib::BSTScatterTable* self /* src: GUESS (medium) */, unsigned int key /* src: GUESS (medium) */) {
    RefObj* result = nullptr;  // src: GUESS (medium) returned entry value, addref'd
    SmartPtr sp;  // src: GUESS (medium) scoped ref holder, releases the extra ref on exit
    unsigned int hash;  // src: GUESS (medium) hash of key, bucket index source
    BSCRC32_CRC_4Bytes(&hash, key);

    Bucket* table = (Bucket*)self->entries;  // src: GUESS (medium) bucket array
    if (table) {
        Bucket* bucket = table + (hash & (self->capacity - 1));  // src: GUESS (medium) bucket index masked by size-1
        if (bucket->next != nullptr) {
            Bucket* sentinel = (Bucket*)self->sentinel;  // src: GUESS (low) chain end marker
            do {
                if (bucket->key == key) {
                    RefObj* entryVal = bucket->val;  // src: GUESS (medium) matched entry value
                    if (entryVal) {
                        result = entryVal;
                        // Keep the entry alive while the caller uses it; sp releases the extra ref on scope exit.
                        _InterlockedIncrement(&entryVal->refCount);
                        sp.p = entryVal;
                    }
                    break;
                }
                bucket = bucket->next;
            } while (bucket != sentinel);
        }
    }
    return result;
}
