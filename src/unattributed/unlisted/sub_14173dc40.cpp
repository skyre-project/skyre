// name: AtExitDestroy_BSFixedStringCS_Static  // src: GUESS (confidence: medium) (atexit thunk jumping to release of DAT_14219e540, the static BSFixedStringCS set by sub_140eb1430)
// sub_14173dc40 -- atexit destructor of the function-local static BSFixedString built by sub_140eb1430
// (DAT_14219e540): releases it (sub_140eb1100, tail call). Not a function head in the Ghidra/IDA
// databases; from the bytes: lea rcx,[0x14219e540]; jmp 0x140eb1100.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_14219e540[];
void BSFixedString_Release(void*);
}

extern "C" void sub_14173dc40(void) {
    BSFixedString_Release(PathFollowerStatePlayIdle_LoadGame_static_BSFixedString);
}
