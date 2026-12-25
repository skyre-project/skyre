// name: ReleaseRefCountedObject  // src: GUESS (confidence: medium) (interlocked decrement on slot's object; at zero calls cleanup and frees 0xB0-byte block)
// Refcounted release: when the count drops to zero, run sub_1411d7300 and tail-call sub_1415a743c(obj, 0xB0).
#include <intrin.h>
#include "skd_ints.h"
struct MovementControllerAI;

extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long sub_14047c800(volatile long** slot /* src: GUESS (high) */) {
    volatile long* obj = *slot;  // src: GUESS (medium)
    s64 prevCount = 0;  // src: GUESS (high) [retyped prevCount -> s64: GUESS (confidence: low), read off the code]
    if (obj) {
        prevCount = (unsigned)_InterlockedExchangeAdd(obj, -1);
        if ((int)prevCount == 1) {
            BSPathingSolution_dtor((MovementControllerAI*)obj);
            return ((long long (*)(char*, unsigned))operator_delete_sized)((char*)obj, 0xB0);
        }
    }
    return prevCount;  // src: GUESS (low)
}
