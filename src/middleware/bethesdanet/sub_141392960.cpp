// name: bnet::CountedTask::`scalar deleting destructor'_141392960  // src: GUESS (confidence: medium) (sets the vtable 141b00440, takes one off the counter 143356648 and by the flag frees 8 bytes)
// Scalar deleting dtor: set vtable, decrement global counter (lock xadd), conditionally free(this, 8).
#include <intrin.h>
#include "global_names.h"
extern "C" char DAT_141b00440[];
extern "C" long long DAT_143356648;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141392960(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = bnet_NotificationConnection_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_NotificationConnectionCount, -1);
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 8);
    return self;
}
