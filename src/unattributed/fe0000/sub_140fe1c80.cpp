// name: NiTArray<NiPointer<NiAVObject>,NiTMallocInterface<NiPointer<NiAVObject> > >::Compact  // src: LE_MAP (?Compact@?$NiTArray@V?$NiPointer@VNiAVObject@@@@V?$NiTMallocInterface@V?$NiPointer@VNiAVObject@@@@@@@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fe1c80: NiTObjectArray compact and resize to non-null element count
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>

extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(const char* a);  // 140eaca30

namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct NiObjArray {
    void* vtbl;
    RefObj** data;
    uint16_t capacity;
    uint16_t firstFree;
    uint16_t numObjs;
    uint16_t growBy;
};

struct EHGuard {
    ~EHGuard() {}
};
}  // namespace

extern "C" void sub_140fe1c80(NiObjArray* self) {
    uint16_t numObjs = self->numObjs;
    uint16_t firstFree = self->firstFree;
    if (numObjs == firstFree)
        return;

    EHGuard guard;  // src: GUESS (low) RAII guard for unwinding
    uint16_t k = 0;  // src: GUESS (medium) write index for the new array
    if (numObjs != 0) {
        uint16_t i = 0;  // src: GUESS (high) read index, compacts non-null entries
        uint16_t j = 0;  // src: GUESS (high) write index, next compacted slot
        if (firstFree != 0) {
            do {
                RefObj** data = self->data;
                RefObj* elem = data[i];  // src: GUESS (medium) entry at the read index
                if (elem) {
                    RefObj** dstSlot = &data[j];  // src: GUESS (medium) compacted destination slot
                    RefObj* old = *dstSlot;  // src: GUESS (medium) previous occupant of the slot
                    if (old != elem) {
                        _InterlockedIncrement(&elem->refCount);
                        *dstSlot = elem;
                        if (old) {
                            if (_InterlockedDecrement(&old->refCount) == 0) {
                                ((NiRefObject*)old)->DeleteThis();
                            }
                        }
                    }
                    ++j;
                }
                ++i;
            } while (i < self->firstFree);
            numObjs = self->numObjs;
        }
    }

    RefObj** oldData = self->data;  // src: GUESS (medium) previous backing store, freed at end
    self->firstFree = numObjs;
    self->capacity = numObjs;
    if (numObjs != 0) {
        self->data = (RefObj**)crt_NiMalloc(8LL * numObjs);
        if (self->firstFree != 0) {
            // copy each retained entry into the new store, releasing whatever it displaces
            do {
                size_t idx = k;  // src: GUESS (medium) element index into both arrays
                RefObj** newData = self->data;
                RefObj* cur = newData[idx];  // src: GUESS (medium) current entry of new store
                RefObj* src = oldData[idx];  // src: GUESS (medium) entry copied from old store
                if (cur != src) {
                    if (src)
                        _InterlockedIncrement(&src->refCount);
                    newData[idx] = src;
                    if (cur) {
                        if (_InterlockedExchangeAdd(&cur->refCount, -1) == 1) {
                            ((NiRefObject*)cur)->DeleteThis();
                        }
                    }
                }
                ++k;
            } while (k < self->firstFree);
        }
    } else {
        self->data = nullptr;
    }
    crt_NiFree((char*)oldData);
}
