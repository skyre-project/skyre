// name: bnet::CountedTask::`scalar deleting destructor'_1413470b0  // src: GUESS (confidence: medium) (sets the vtable 141af1af0, takes one off the counter 143351400 and by the flag frees 8 bytes)
#include <intrin.h>
#include "global_names.h"
extern "C" char DAT_141af1af0[];
extern "C" long long DAT_143351400;
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1413470b0(void* a1, char a2) {
    *(char**)a1 = bnet_NetworkLoop_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_NetworkLoopCount, -1);
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned))&operator_delete_sized)(a1, 8);
    return a1;
}
