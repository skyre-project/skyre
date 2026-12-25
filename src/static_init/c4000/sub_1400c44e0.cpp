// name: StaticInit_BSFixedString_143259030  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417ad810; no other use in our code)
// VA 0x1400c44e0 (49 bytes), SkyrimSE.exe 1.7.104.0 -- compiler-generated static-initializer thunk.
// Constructs the global at 0x143259030 in place from the read-only descriptor at 0x141b58020
// (sub_140eb0f90), then schedules its teardown (0x1417ad810) with atexit.
// try/catch(...){dtor; throw;} models the unwind entry that makes retail home the -2 EH state
// (no hot-path cost); compiled -EHs.
extern "C" {
int atexit(void (*)());
void dtor_1417ad810();
extern char DAT_143259030[];
extern char desc_141b58020[];
void BSFixedString_ctor_b0f90(void* self, const void* desc);
}

extern "C" void sub_1400c44e0()
{
    try {
        BSFixedString_ctor_b0f90(DAT_143259030, desc_141b58020);
    } catch (...) {
        dtor_1417ad810();   // exception path: tear the global down
        throw;
    }
    atexit(dtor_1417ad810);
}
