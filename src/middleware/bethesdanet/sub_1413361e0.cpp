// name: std::shared_ptr::~shared_ptr_1413361e0  // src: GUESS (confidence: high) (drops the reference and destroys the object and the count block with the last one)
#include <intrin.h>
#include "types/bnet__CallbackBase.h"
#include "types/std__Ref_count_base.h"

// releases the shared control block stored at [this+8] (use count +8, weak count +0xC)
extern "C" void sub_1413361e0(bnet__CallbackBase* self) {
    std__Ref_count_base* cb = (std__Ref_count_base*)self->callable;
    if (cb) {
        if (_InterlockedExchangeAdd((volatile long*)&cb->useCount, -1) == 1) {
            (*(void (**)(void*))(cb->vtbl))(cb);
            if (_InterlockedExchangeAdd((volatile long*)&cb->weakCount, -1) == 1) {
                (*(void (**)(void*))((char *)cb->vtbl + 8))(cb);
            }
        }
    }
}
