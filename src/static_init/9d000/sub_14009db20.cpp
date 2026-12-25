// name: StaticInit_BSFixedString_Global  // src: GUESS (confidence: medium) (constructs a global BSFixedString from a descriptor, then registers its destructor with atexit)
// sub_14009db20 (SkyrimSE.exe 1.7.104.0, 49 bytes): compiler-generated static-initializer thunk.
// Initialises the file-scope object at 0x143230558 from the read-only descriptor at 0x141b58020 via
// sub_140eb0f90(obj, desc), then atexit()s the destructor stub at 0x1417966d0.
extern "C" {
void BSFixedString_ctor_b0f90(void* self, const void* desc);
extern char DAT_143230558[];
extern char desc_141b58020[];
void dtor_1417966d0();
int atexit(void (*)());
}

extern "C" void sub_14009db20()
{
    try { BSFixedString_ctor_b0f90(DAT_143230558, desc_141b58020); } catch (...) { throw; }
    atexit(dtor_1417966d0);
}
