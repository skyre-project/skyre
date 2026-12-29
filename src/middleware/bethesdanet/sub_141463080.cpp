// name: bnet::CountedTask::`scalar deleting destructor'_141463080  // src: GUESS (confidence: medium) (sets the vtable 141b1c878, takes one off the counter 143351410 and by the flag frees 8 bytes)
// Scalar deleting dtor: set vtable, decrement global refcount, optionally sized-free (8 bytes).
#include <intrin.h>
#include "global_names.h"

extern "C" char DAT_141b1c878[];
extern "C" long long DAT_143351410;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141463080(void** self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *self = bnet_Socket_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_PlainSocketCount, -1);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8);
    return self;
}
