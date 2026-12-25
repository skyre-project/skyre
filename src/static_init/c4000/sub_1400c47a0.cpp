// name: StaticInit_BSFixedString_Global  // src: GUESS (confidence: medium) (constructs global 0x1432590b8 via BSFixedString ctor, then registers its dtor with atexit)
// VA 0x1400c47a0 (49 bytes), SkyrimSE.exe 1.7.104.0 -- compiler-generated static-initializer thunk.
// Constructs the global at 0x1432590b8 in place from the read-only descriptor at 0x141b58020
// (sub_140eb0f90), then schedules its teardown (0x1417ad900) with atexit.
// try/catch(...){dtor; throw;} models the unwind entry that makes retail home the -2 EH state
// (no hot-path cost); compiled -EHs.
#include "global_names.h"  // global names
extern "C" {
int atexit(void (*)());
void dtor_1417ad900();
extern char DAT_1432590b8[];
extern char desc_141b58020[];
void BSFixedString_ctor_b0f90(void* self, const void* desc);
}

extern "C" void sub_1400c47a0()
{
    try {
        BSFixedString_ctor_b0f90(g_StaticInit_BSFixedString_Global_c47a0_BSFixedString, desc_141b58020);
    } catch (...) {
        dtor_1417ad900();   // exception path: tear the global down
        throw;
    }
    atexit(dtor_1417ad900);
}
