// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1432593a0 from "::State")
// VA 0x1400c4ff0 (49 bytes), SkyrimSE.exe 1.7.104.0 -- compiler-generated static-initializer thunk.
// Constructs the global at 0x1432593a0 in place from the read-only descriptor at 0x1417f4a70
// (sub_140eb0f90), then schedules its teardown (0x1417ae2d0) with atexit.
// try/catch(...){dtor; throw;} models the unwind entry that makes retail home the -2 EH state
// (no hot-path cost); compiled -EHs.
extern "C" {
int atexit(void (*)());
void dtor_1417ae2d0();
extern char DAT_1432593a0[];
extern char desc_1417f4a70[];
void BSFixedString_ctor_b0f90(void* self, const void* desc);
}

extern "C" void sub_1400c4ff0()
{
    try {
        BSFixedString_ctor_b0f90(DAT_1432593a0, desc_1417f4a70);
    } catch (...) {
        dtor_1417ae2d0();   // exception path: tear the global down
        throw;
    }
    atexit(dtor_1417ae2d0);
}
