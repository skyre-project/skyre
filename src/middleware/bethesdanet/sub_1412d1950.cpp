// name: bnet::Callback::~Callback_SharedAnswer_1412d1950  // src: GUESS (confidence: medium) (release control block at +0x88, call fn at +0x10 with +0x8, clear +0x8)
#include <intrin.h>
#include "types/std__Ref_count_base.h"
// sub_1412d1950: release control block at +0x88, call fn at +0x10 with +0x8, clear +0x8.
#include <windows.h>

typedef void* (*FnCb)(void*);
typedef void (*VFn)(void*);
extern "C" void* sub_1412d1950(void** callable /* src: GUESS (medium) */) noexcept {
    std__Ref_count_base* cb = (std__Ref_count_base*)callable[0x11];
    if (cb) {
        if (_InterlockedExchangeAdd((volatile long*)&cb->useCount, -1) == 1) {
            (*(VFn*)(cb->vtbl))(cb);
            if (_InterlockedExchangeAdd((volatile long*)&cb->weakCount, -1) == 1)
                ((VFn)(((void**)cb->vtbl)[1]))(cb);
        }
    }
    void* result = callable[2];
    if (result)
        result = ((FnCb)result)(callable[1]);
    callable[1] = 0;
    return result;
}
