// name: std::_Func_impl_no_alloc::_Do_call_140605550  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<lambda_02b6bb394f6fb3644a63315e6f3f7efd>,void,bool>)
// sub_140605550: conditionally sets byte flag DAT_1432147a4 to 1 if *a2 is non-zero
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" uint8_t DAT_1432147a4;

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140605550(void* unusedArg /* src: GUESS (low) */, bool* available /* src: GUESS (medium) */) {
    (void)unusedArg;
    uint8_t v = g_DeferredCallbackRegistry_Flush_flag;
    if (*available)
        v = 1;
    g_DeferredCallbackRegistry_Flush_flag = v;
    return (unsigned int)(unsigned char)(v);
}
