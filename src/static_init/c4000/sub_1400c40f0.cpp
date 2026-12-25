// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 143258ee0 from "conditional")
// VA 0x1400c40f0 (49 bytes), SkyrimSE.exe 1.7.104.0 -- compiler-generated static-initializer thunk.
// Constructs the global at 0x143258ee0 in place from the read-only descriptor at 0x1418368d8
// (sub_140eb0f90), then schedules its teardown (0x1417ad6e0) with atexit.
// try/catch(...){dtor; throw;} models the unwind entry that makes retail home the -2 EH state
// (no hot-path cost); compiled -EHs.
extern "C" {
int atexit(void (*)());
void dtor_1417ad6e0();
extern char DAT_143258ee0[];
extern char desc_1418368d8[];
void BSFixedString_ctor_b0f90(void* self, const void* desc);
}

extern "C" void sub_1400c40f0()
{
    try {
        BSFixedString_ctor_b0f90(DAT_143258ee0, desc_1418368d8);
    } catch (...) {
        dtor_1417ad6e0();   // exception path: tear the global down
        throw;
    }
    atexit(dtor_1417ad6e0);
}
