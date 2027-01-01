// name: bnet::SocketInterface::`scalar deleting destructor'  // src: GUESS (confidence: medium) (vtable-init ctor with embedded sub-object and optional deleting-dtor)
#include <intrin.h>
#include "global_names.h"

extern "C" char DAT_141b1c880[];
extern "C" char DAT_141b1c8d0[];
extern "C" char DAT_141b1c878[];
extern "C" char DAT_141b1c828[];
extern "C" long long DAT_143351410;
extern "C" void bnet_OwnedPointer_dtor_79b50(void*);  // 141479b50
extern "C" void operator_delete_sized();  // 1415a743c

// sub_141463230: vtable-init ctor with embedded sub-object and optional deleting-dtor
extern "C" void* sub_141463230(void** self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    *self = bnet_Socket_vftable;
    self[1] = bnet_Socket_vftable_for_CounterBase;
    bnet_OwnedPointer_dtor_79b50(self + 2);
    self[1] = bnet_Socket_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_PlainSocketCount, -1);
    *self = bnet_SocketInterface_vftable;
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x20);
    return self;
}
