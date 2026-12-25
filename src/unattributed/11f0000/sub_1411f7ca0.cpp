// name: ReleaseRefCountedRange  // src: GUESS (confidence: medium) (loops over a 0x10-stride array, atomically decrements each slot's refcount, frees the object at zero)
#include <intrin.h>
#include "skd_ints.h"
struct MovementControllerAI;

extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Release a range of refcounted slots (stride 0x10) in a container; free at refcount 1.
extern "C" long long sub_1411f7ca0(int* container /* src: GUESS (medium) */,
                                   unsigned int firstIndex /* src: GUESS (medium) */,
                                   unsigned int count /* src: GUESS (medium) */) {
    long long dataBase = (long long)(container + 2);  // src: GUESS (medium)
    if (*container >= 0)
        dataBase = *(long long*)dataBase;
    if (count) {
        volatile long** slot = (volatile long**)(dataBase + 0x10LL * firstIndex + 8);  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (medium)
        do {
            volatile long* refCounted = *slot;  // src: GUESS (medium)
            if (refCounted) {
                // Drop one reference; the last owner frees the object.
                dataBase = (unsigned int)_InterlockedExchangeAdd(refCounted, -1);
                if ((int)dataBase == 1) {
                    BSPathingSolution_dtor((MovementControllerAI*)refCounted);
                    // Second argument (0xB0) is passed through to the release routine unchanged.
                    operator_delete_sized((void*)refCounted, 0xB0);
                }
            }
            slot += 2;
            --remaining;
        } while (remaining);
    }
    return dataBase;  // src: GUESS (low)
}
