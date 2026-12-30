// name: bnet_std::Functional::Callable::New_14145e840  // src: GUESS (confidence: medium) (allocates 0x10 bytes, sets the vtable 141b1d890 and stores the value)
// sub_14145e840: allocate 0x10-byte object {vtbl, *a1}, return it
#include "global_names.h"  // global names
extern "C" char DAT_141b1d890[];
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void* sub_14145e840(void** callback /* src: GUESS (medium) */) {
    void** result = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    *result = bnet_std_Functional_IsHttpReplyComplete_vftable;
    result[1] = *callback;
    return result;
}
