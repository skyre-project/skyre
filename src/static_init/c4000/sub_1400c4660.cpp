// name: FixedString_uninitialized_Init  // src: EXE (constructs the BSFixedString at 143259068 from "<uninitialized>")
// VA 0x1400c4660 (49 bytes), SkyrimSE.exe 1.7.104.0 -- compiler-generated static-initializer thunk.
// Constructs the global at 0x143259068 in place from the read-only descriptor at 0x14198be68
// (sub_140eb0f90), then schedules its teardown (0x1417ad870) with atexit.
// try/catch(...){dtor; throw;} models the unwind entry that makes retail home the -2 EH state
// (no hot-path cost); compiled -EHs.
#include "global_names.h"  // global names
extern "C" {
int atexit(void (*)());
void dtor_1417ad870();
extern char DAT_143259068[];
extern char desc_14198be68[];
void BSFixedString_ctor_b0f90(void* self, const void* desc);
}

extern "C" void sub_1400c4660()
{
    try {
        BSFixedString_ctor_b0f90(g_strUninitialized, desc_14198be68);
    } catch (...) {
        dtor_1417ad870();   // exception path: tear the global down
        throw;
    }
    atexit(dtor_1417ad870);
}
