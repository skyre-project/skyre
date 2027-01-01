// name: BSTScatterTable::Lookup  // src: GUESS (confidence: medium) (hashes key, masks bucket index by size-1, walks chain comparing keys, addrefs and returns matched va)
// Reconstruct sub_140855450: looks up an entry by integer key in a scatter table and returns the raw pointer after a scoped refcount cycle.
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include "hash_map.h"
#include <intrin.h>
#include <stdint.h>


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

}

extern "C" RefObj* sub_140855450(clib::BSTScatterTable* self /* src: GUESS (medium) */, unsigned int key /* src: GUESS (medium) */) throw(...) {
    RefObj* result = nullptr;  // src: GUESS (medium) returned entry value, addref'd
    SmartPtr sp;  // src: GUESS (medium) scoped ref holder, releases the extra ref on exit
    RefObj* entryVal;  // src: GUESS (medium) matched entry value
    if (hash_map::TableOf<uint32_t, RefObj*>(*self).Find(key, entryVal)) {
        if (entryVal) {
            result = entryVal;
            // Keep the entry alive while the caller uses it; sp releases the extra ref on scope exit.
            _InterlockedIncrement(&entryVal->refCount);
            sp.p = entryVal;
        }
    }
    return result;
}
