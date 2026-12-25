// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 1432590a8 from "conditional")
// VA 0x1400c4760 (49 bytes), SkyrimSE.exe 1.7.104.0 -- compiler-generated static-initializer thunk.
// Constructs the global at 0x1432590a8 in place from the read-only descriptor at 0x1418368d8
// (sub_140eb0f90), then schedules its teardown (0x1417ad8d0) with atexit.
// try/catch(...){dtor; throw;} models the unwind entry that makes retail home the -2 EH state
// (no hot-path cost); compiled -EHs.
extern "C" {
int atexit(void (*)());
void dtor_1417ad8d0();
extern char DAT_1432590a8[];
extern char desc_1418368d8[];
void BSFixedString_ctor_b0f90(void* self, const void* desc);
}

extern "C" void sub_1400c4760()
{
    try {
        BSFixedString_ctor_b0f90(DAT_1432590a8, desc_1418368d8);
    } catch (...) {
        dtor_1417ad8d0();   // exception path: tear the global down
        throw;
    }
    atexit(dtor_1417ad8d0);
}
