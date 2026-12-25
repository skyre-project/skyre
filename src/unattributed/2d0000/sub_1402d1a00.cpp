// name: RefHandle::Release  // src: GUESS (confidence: medium) (refcount decrement, vtbl[1] called when low bits hit zero)
// Release refcounted handle at *handle (control block +0x20, count +0x8); on low-bits-zero call vtbl[1].
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

extern "C" long long sub_1402d1a00(s64* handle /* src: GUESS (high) */) {
    unsigned int refCountAfter;  // src: GUESS (medium)
    try {
        long long controlBlock = *handle;  // src: GUESS (medium)
        if (controlBlock) {
            volatile long* refBlock = (volatile long*)(controlBlock + 0x20);  // src: GUESS (medium)
            refCountAfter = (unsigned int)_InterlockedExchangeAdd(refBlock + 2, -1) - 1;
            // Low 10 bits zero: last reference (or pooled block) released, call vtbl[1] on the block.
            if ((refCountAfter & 0x3FF) == 0)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refBlock)->DeleteThis)(refBlock);
        }
        return refCountAfter;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
