// name: bnet::CountedTask::`scalar deleting destructor'_141304330  // src: GUESS (confidence: medium) (sets the vtable 141afdfe8, takes one off the counter 143351408 and by the flag frees 8 bytes)
#include <intrin.h>
#include "global_names.h"
// sub_141304330: scalar deleting dtor - set vtbl, atomic-decrement global refcount, optional free(this, 8).
extern "C" char DAT_141ae7aa8[];
extern "C" long long DAT_1433513f8;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141304330(void** a1, char a2) {
    *a1 = bnet_Player_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_PlayerCount, -1LL);
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 8u);
    return a1;
}
