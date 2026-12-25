// name: bnet_std::Functional::NewEmptyCallable  // src: GUESS (confidence: medium) (allocate 0x10-byte object via allocator fn ptr, store vtable at +0, return it)
// sub_1412d1470: allocate 0x10-byte object via allocator fn ptr, store vtable at +0, return it.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(size_t);
extern "C" char DAT_141ae1890[];

extern "C" void** sub_1412d1470() {
    void** result = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    *result = DAT_141ae1890;
    return result;
}
