// name: bnet_std::Functional::NewCallable_14145e620  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// sub_14145e620: allocates 0x10 bytes via the IAT allocator, writes the vtable pointers and copies *a1 into slot [1].
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141b1d8c0[];
extern "C" char DAT_141b1d8e0[];

extern "C" void* sub_14145e620(unsigned long long* callback /* src: GUESS (medium) */) {
    unsigned long long* result = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(0x10);
    *(void* volatile*)result = DAT_141b1d8c0;
    result[1] = *callback;
    *result = (unsigned long long)DAT_141b1d8e0;
    return result;
}
