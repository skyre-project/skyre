// name: ReleaseSharedControlBlock  // src: GUESS (confidence: medium) (atomically decrements strong count at +8, disposes via vtable[0] on zero, then weak count and vtable)
#include "msvc_shared_ptr.h"
#include <intrin.h>
// Shared-pointer release: drop strong ref at control block, dispose on zero, destroy on weak zero.
#include <windows.h>

extern "C" long long sub_140575800(msvc::SharedPointer* self /* src: GUESS (medium) */) {
    volatile long* ctrlBlock = (volatile long*)(*(void**)&self->count);  // src: GUESS (medium) (pointer at +8 is the control block)
    long long released = 0;  // src: GUESS (medium) (value returned by the last dispose step, or 0)
    if (ctrlBlock) {
        released = (unsigned int)_InterlockedExchangeAdd(ctrlBlock + 2, -1);
        if ((int)released == 1) {
            released = (*(long long (**)(volatile long*))(*(char**)ctrlBlock))(ctrlBlock);
            if (_InterlockedExchangeAdd(ctrlBlock + 3, -1) == 1)
                return (*(long long (**)(volatile long*))(*(char**)ctrlBlock + 8))(ctrlBlock);
        }
    }
    return released;  // src: GUESS (low)
}
