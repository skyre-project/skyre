// name: bnet::CountedTask::`scalar deleting destructor'_141386cc0  // src: GUESS (confidence: medium) (slot 0 of the vtable 141afdfe8: destroys the object and by the flag frees it; class from counts its objects in 143351408)
// sub_141386cc0: scalar deleting dtor - set vtable, atomic dec global counter, sized delete if (flags&1), return this
#include <intrin.h>
#include "global_names.h"

extern "C" char DAT_141afdfe8[];
extern "C" long long DAT_143351408;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141386cc0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = bnet_UserProcessor_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_UserProcessorCount, -1);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 8);
    return self;
}
