// name: std::shared_ptr::~shared_ptr_1412c1ff0  // src: GUESS (confidence: high) (drops the reference and destroys the object and the count block with the last one)
#include <intrin.h>
#include "types/bnet__CallbackBase.h"

// sub_1412c1ff0: shared-count release of the control block at self+8 (use count +8, weak count +0xC, dispose vfn[0], destroy vfn[8]).
extern "C" void sub_1412c1ff0(bnet__CallbackBase* self) {
    volatile long* cb = (volatile long*)self->callable;
    if (cb) {
        if (_InterlockedExchangeAdd(cb + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)cb + 0x0))((void*)cb);
            if (_InterlockedExchangeAdd(cb + 3, -1) == 1) {
                (*(void (**)(void*))(*(char**)cb + 0x8))((void*)cb);
            }
        }
    }
}
