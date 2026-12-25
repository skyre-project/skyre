// name: BSWin32TaskletManager_AtExitDtor  // src: GUESS (confidence: medium) (atexit thunk that tail-calls the BSWin32TaskletManager destructor on the function-local static)
// sub_1417b1ae0 -- atexit destructor of the function-local static built by sub_140ec3870: destroys the
// object at DAT_14331a840 through its destructor sub_140ec5250 (tail call). Not a function head in the
// Ghidra/IDA databases; from the bytes: lea rcx,[0x14331a840]; jmp 0x140ec5250.
#include "types/BSWin32TaskletManager.h"
#include "global_names.h"  // global names
extern "C" {
struct BSWin32TaskletManager;
extern BSWin32TaskletManager DAT_14331a840;
}

extern "C" void sub_1417b1ae0(void) {
    g_BSWin32TaskletManager.Destruct();
}
