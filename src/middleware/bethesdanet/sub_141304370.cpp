// name: bnet::CountedTask::`scalar deleting destructor'_141304370  // src: GUESS (confidence: medium) (sets the vtable 141afdfe8, takes one off the counter 143351408 and by the flag frees 8 bytes)
#include <intrin.h>
#include "global_names.h"
// sub_141304370: scalar deleting dtor - set vtable, InterlockedExchangeAdd64(&g,-1), free if flag bit0 set
extern "C" char DAT_141ae7a98[];
extern "C" long long DAT_1433513f0;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141304370(void* a1, char a2) {
    *(void**)a1 = bnet_Operation_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_OperationCount, -1LL);
    if ((a2 & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(a1, 8);
    return a1;
}
