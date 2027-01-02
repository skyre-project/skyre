// name: std::shared_ptr::~shared_ptr_141308d70  // src: GUESS (confidence: high) (drops the reference and destroys object and count block with the last one)
#include <intrin.h>
#include "types/bnet__CallbackBase.h"
#include "types/std__Ref_count_base.h"

extern "C" void sub_141308d70(void* a1, bnet__CallbackBase* sharedRef /* src: GUESS (medium) */) {
    volatile std__Ref_count_base* cb = (std__Ref_count_base*)sharedRef->callable;
    if (cb) {
        if (_InterlockedExchangeAdd((volatile long*)&cb->useCount, -1) == 1) {
            (*(void (**)(void*))(*(char**)cb))((void*)cb);
            if (_InterlockedExchangeAdd((volatile long*)&cb->weakCount, -1) == 1)
                (*(void (**)(void*))(*(char**)cb + 0x8))((void*)cb);
        }
    }
}
