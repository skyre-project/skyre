// name: bnet::CountedTask::`scalar deleting destructor'_141463080  // src: GUESS (confidence: medium) (sets the vtable 141afdfe8, takes one off the counter 143351408 and by the flag frees 8 bytes)
// Scalar deleting dtor: set vtable, decrement global refcount, optionally sized-free (8 bytes).
#include <intrin.h>

extern "C" char DAT_141b1c878[];
extern "C" long long DAT_143351410;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141463080(void** a1, char a2) {
    *a1 = DAT_141b1c878;
    _InterlockedExchangeAdd64(&DAT_143351410, -1);
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 8);
    return a1;
}
