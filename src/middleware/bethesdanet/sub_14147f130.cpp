// name: bnet_std::Functional::NewCallable_14147f130  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// Allocates a 0x10-byte object: vtable1, copies *a1 into +8, then sets vtable2.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned __int64);
extern "C" char off_141b21100[];
extern "C" char off_141b21120[];

extern "C" void** sub_14147f130(void** source /* src: GUESS (medium) */) {
    void** result = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    result[0] = off_141b21100;
    result[1] = *source;
    result[0] = off_141b21120;
    return result;
}
