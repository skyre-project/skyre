// name: bnet::SocketInterface::`scalar deleting destructor'  // src: GUESS (confidence: medium) (vtable-init ctor with embedded sub-object and optional deleting-dtor)
#include <intrin.h>

extern "C" char DAT_141b1c880[];
extern "C" char DAT_141b1c8d0[];
extern "C" char DAT_141b1c878[];
extern "C" char DAT_141b1c828[];
extern "C" long long DAT_143351410;
extern "C" void bnet_OwnedPointer_dtor_79b50(void*);  // 141479b50
extern "C" void operator_delete_sized();  // 1415a743c

// sub_141463230: vtable-init ctor with embedded sub-object and optional deleting-dtor
extern "C" void* sub_141463230(void** a1, char a2) {
    *a1 = DAT_141b1c880;
    a1[1] = DAT_141b1c8d0;
    bnet_OwnedPointer_dtor_79b50(a1 + 2);
    a1[1] = DAT_141b1c878;
    _InterlockedExchangeAdd64(&DAT_143351410, -1);
    *a1 = DAT_141b1c828;
    if (a2 & 1)
        ((void (*)(void*, int))operator_delete_sized)(a1, 0x20);
    return a1;
}
