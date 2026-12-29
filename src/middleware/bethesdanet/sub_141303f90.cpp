// name: bnet::Operation::~Operation  // src: GUESS (confidence: medium) (dtor body: drop two intrusive strong/weak refs (+0x20, +0x10), reset vtable and decrement the global live-instance counter)
// sub_141303f90 -- dtor body: drop two intrusive strong/weak refs (+0x20, +0x10), reset vtable and
// decrement the global live-instance counter.
#include "mem_tag_scope_field64.h"
#include "global_names.h"
extern "C" char vtbl_141ae7a98[];
extern "C" volatile long long DAT_1433513f0;

namespace {
static __forceinline void rel(void** p) {
    if (p) {
        if (_InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1) {
            ((void (*)(void*))(*(void***)p)[0])(p);
            if (_InterlockedExchangeAdd((volatile long*)((char*)p + 0xc), -1) == 1)
                ((void (*)(void*))(*(void***)p)[1])(p);
        }
    }
}
}
extern "C" void sub_141303f90(void** self) {
    rel((void**)self[4]);
    rel((void**)self[2]);
    self[0] = vtbl_141ae7a98;
    _InterlockedExchangeAdd64(&g_bnet_OperationCount, -1);
}
