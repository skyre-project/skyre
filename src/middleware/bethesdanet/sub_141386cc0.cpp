// name: bnet::CountedTask::`scalar deleting destructor'_141386cc0  // src: GUESS (confidence: medium) (slot 0 of the vtable 141afdfe8: destroys the object and by the flag frees it; class from counts its objects in 143351408)
// sub_141386cc0: scalar deleting dtor - set vtable, atomic dec global counter, sized delete if (flags&1), return this
#include <intrin.h>

extern "C" char DAT_141afdfe8[];
extern "C" long long DAT_143351408;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141386cc0(void* a1, char a2) {
    *(void**)a1 = DAT_141afdfe8;
    _InterlockedExchangeAdd64(&DAT_143351408, -1);
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 8);
    return a1;
}
