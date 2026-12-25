// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259028 from "self")
// VA 0x1400c4460 (49 bytes), SkyrimSE.exe 1.7.104.0 -- compiler-generated static-initializer thunk.
// Constructs the global at 0x143259028 in place from the read-only descriptor at 0x1417f4a78
// (sub_140eb0f90), then schedules its teardown (0x1417ad7f0) with atexit.
// try/catch(...){dtor; throw;} models the unwind entry that makes retail home the -2 EH state
// (no hot-path cost); compiled -EHs.
extern "C" {
int atexit(void (*)());
void dtor_1417ad7f0();
extern char DAT_143259028[];
extern char desc_1417f4a78[];
void BSFixedString_ctor_b0f90(void* self, const void* desc);
}

extern "C" void sub_1400c4460()
{
    try {
        BSFixedString_ctor_b0f90(DAT_143259028, desc_1417f4a78);
    } catch (...) {
        dtor_1417ad7f0();   // exception path: tear the global down
        throw;
    }
    atexit(dtor_1417ad7f0);
}
