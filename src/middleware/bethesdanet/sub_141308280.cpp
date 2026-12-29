// name: bnet::CountedTask::`scalar deleting destructor'_141308280  // src: GUESS (confidence: medium) (sets the vtable 141afdfe8, takes one off the counter 143351408 and by the flag frees 8 bytes)
#include <intrin.h>
#include "global_names.h"

extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
extern "C" char DAT_141ae83a8[];
extern "C" long long DAT_1433514b0;

extern "C" void* sub_141308280(void** self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *self = bnet_User_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_UserCount, -1);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x8);
    return self;
}
