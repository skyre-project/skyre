// name: bnet::CountedTask::`scalar deleting destructor'_1413470b0  // src: GUESS (confidence: medium) (sets the vtable 141afdfe8, takes one off the counter 143351408 and by the flag frees 8 bytes)
#include <intrin.h>
extern "C" char DAT_141af1af0[];
extern "C" long long DAT_143351400;
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1413470b0(void* a1, char a2) {
    *(char**)a1 = DAT_141af1af0;
    _InterlockedExchangeAdd64(&DAT_143351400, -1);
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned))&operator_delete_sized)(a1, 8);
    return a1;
}
