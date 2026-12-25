// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143230568 from "self")
// sub_14009dee0 (SkyrimSE.exe 1.7.104.0, 49 bytes): compiler-generated static-initializer thunk.
// Initialises the file-scope object at 0x143230568 from the read-only descriptor at 0x1417f4a78 via
// sub_140eb0f90(obj, desc), then atexit()s the destructor stub at 0x141796960.
extern "C" {
void BSFixedString_ctor_b0f90(void* self, const void* desc);
extern char DAT_143230568[];
extern char desc_1417f4a78[];
void dtor_141796960();
int atexit(void (*)());
}

extern "C" void sub_14009dee0()
{
    try { BSFixedString_ctor_b0f90(DAT_143230568, desc_1417f4a78); } catch (...) { throw; }
    atexit(dtor_141796960);
}
