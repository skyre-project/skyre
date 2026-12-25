// name: bnet_std::Functional::NewCallable_141258990  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
#include "global_names.h"  // global names
extern "C" char DAT_141acd660[];
extern "C" char DAT_141acd688[];
extern "C" void* DAT_143356368;

extern "C" void* sub_141258990(void** a1) {
    void** result = (void**)((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x10);
    *result = DAT_141acd660;
    result[1] = *a1;
    *result = DAT_141acd688;
    return result;
}
