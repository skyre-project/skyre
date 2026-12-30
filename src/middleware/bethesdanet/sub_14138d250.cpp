// name: bnet_std::Functional::NewCallable_14138d250  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// Allocates a 16-byte object (vtable + copied *a1 payload), sets vtable pointers, returns it.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_143356368[];
extern "C" char DAT_141b00b98[];
extern "C" char DAT_141b00bb8[];

typedef void* (*alloc_fn_t)(unsigned int);

extern "C" void* sub_14138d250(void** source /* src: GUESS (medium) */) {
    void** result = (void**)((alloc_fn_t) * (void**)g_bnet_ModDetails_dtor_pItem)(0x10);
    *result = DAT_141b00b98;
    result[1] = *source;
    *result = bnet_std_Functional_UnsubscribeSent_vftable;
    return result;
}
