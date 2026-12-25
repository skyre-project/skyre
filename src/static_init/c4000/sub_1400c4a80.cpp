// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259188 from "self")
// VA 0x1400c4a80 (49 bytes), SkyrimSE.exe 1.7.104.0 -- compiler-generated static-initializer thunk.
// Constructs the global at 0x143259188 in place from the read-only descriptor at 0x1417f4a78
// (sub_140eb0f90), then schedules its teardown (0x1417ada10) with atexit.
// try/catch(...){dtor; throw;} models the unwind entry that makes retail home the -2 EH state
// (no hot-path cost); compiled -EHs.
extern "C" {
int atexit(void (*)());
void dtor_1417ada10();
extern char DAT_143259188[];
extern char desc_1417f4a78[];
void BSFixedString_ctor_b0f90(void* self, const void* desc);
}

extern "C" void sub_1400c4a80()
{
    try {
        BSFixedString_ctor_b0f90(DAT_143259188, desc_1417f4a78);
    } catch (...) {
        dtor_1417ada10();   // exception path: tear the global down
        throw;
    }
    atexit(dtor_1417ada10);
}
