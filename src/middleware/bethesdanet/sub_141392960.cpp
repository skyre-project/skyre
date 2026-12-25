// name: bnet::CountedTask::`scalar deleting destructor'_141392960  // src: GUESS (confidence: medium) (sets the vtable 141afdfe8, takes one off the counter 143351408 and by the flag frees 8 bytes)
// Scalar deleting dtor: set vtable, decrement global counter (lock xadd), conditionally free(this, 8).
#include <intrin.h>
extern "C" char DAT_141b00440[];
extern "C" long long DAT_143356648;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141392960(void* a1, char a2) {
    *(void**)a1 = DAT_141b00440;
    _InterlockedExchangeAdd64(&DAT_143356648, -1);
    if ((a2 & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(a1, 8);
    return a1;
}
