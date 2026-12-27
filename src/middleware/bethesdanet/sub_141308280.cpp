// name: bnet::CountedTask::`scalar deleting destructor'_141308280  // src: GUESS (confidence: medium) (sets the vtable 141afdfe8, takes one off the counter 143351408 and by the flag frees 8 bytes)
#include <intrin.h>

extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
extern "C" char DAT_141ae83a8[];
extern "C" long long DAT_1433514b0;

extern "C" void* sub_141308280(void** a1, char a2) {
    *a1 = DAT_141ae83a8;
    _InterlockedExchangeAdd64(&DAT_1433514b0, -1);
    if ((a2 & 1) != 0)
        operator_delete_sized(a1, 0x8);
    return a1;
}
