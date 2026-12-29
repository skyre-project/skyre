// name: bnet::CountedTask::`scalar deleting destructor'_141463040  // src: GUESS (confidence: medium) (sets the vtable 141b1c918, takes one off the counter 143356640 and by the flag frees 8 bytes)
// Scalar deleting dtor: set vtable, decrement global refcount, optionally free (size 8), return this.
#include <intrin.h>
#include "global_names.h"
extern "C" char DAT_141b1c918[];
extern "C" long long DAT_143356640;
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_141463040(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *(char**)self = bnet_SecureSocket_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_SecureSocketCount, -1);
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 8);
    return self;
}
