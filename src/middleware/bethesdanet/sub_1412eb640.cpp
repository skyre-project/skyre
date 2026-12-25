// name: bnet_std::Functional::NewCallable_1412eb640  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// sub_1412eb640: allocate 0x10-byte callable wrapper, copy captured shared_ptr word, set vtable.
#include "global_names.h"  // global names
extern "C" char DAT_141ae3ff8[];
extern "C" char DAT_141ae4020[];
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void** sub_1412eb640(void** a1) {
    void** r = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    *(void* volatile*)r = DAT_141ae3ff8;
    r[1] = *a1;
    r[0] = DAT_141ae4020;
    return r;
}
