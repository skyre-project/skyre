// name: bnet_std::Functional::NewCallable_14145e5e0  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// sub_14145e5e0: allocate 0x10-byte object, set vtable (final off_141B1DC68), copy *a1 into [+8].
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char off_141B1DC48[];
extern "C" char off_141B1DC68[];

extern "C" unsigned long long* sub_14145e5e0(unsigned long long* callback /* src: GUESS (medium) */) {
    unsigned long long* result = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(0x10);
    *(void**)result = off_141B1DC48;
    result[1] = *callback;
    *(void**)result = off_141B1DC68;
    return result;
}
