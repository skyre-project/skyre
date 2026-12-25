// name: FixedString_OnEffectStart_Init  // src: EXE (constructs the BSFixedString at 1432593b8 from "OnEffectStart")
// VA 0x1400c4f70 (49 bytes), SkyrimSE.exe 1.7.104.0 -- compiler-generated static-initializer thunk.
// Constructs the global at 0x1432593b8 in place from the read-only descriptor at 0x14198dd88
// (sub_140eb0f90), then schedules its teardown (0x1417ae240) with atexit.
// try/catch(...){dtor; throw;} models the unwind entry that makes retail home the -2 EH state
// (no hot-path cost); compiled -EHs.
#include "global_names.h"  // global names
extern "C" {
int atexit(void (*)());
void dtor_1417ae240();
extern char DAT_1432593b8[];
extern char desc_14198dd88[];
void BSFixedString_ctor_b0f90(void* self, const void* desc);
}

extern "C" void sub_1400c4f70()
{
    try {
        BSFixedString_ctor_b0f90(g_strOnEffectStart, desc_14198dd88);
    } catch (...) {
        dtor_1417ae240();   // exception path: tear the global down
        throw;
    }
    atexit(dtor_1417ae240);
}
