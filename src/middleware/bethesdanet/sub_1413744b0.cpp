// name: bnet::AsyncOperation::AsyncOperation  // src: GUESS (confidence: high) (bnet::impl::AsyncOperation constructor)
// sub_1413744b0: bnet::impl::AsyncOperation constructor
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char vtbl_141ad9208[];
extern "C" volatile long long DAT_1420d6250;

extern "C" void* sub_1413744b0(void* self) {
    *(void**)self = vtbl_141ad9208;
    *((long long*)self + 1) = _InterlockedExchangeAdd64(&g_bnet_AsyncOperation_ctor_data, 1);
    return self;
}
