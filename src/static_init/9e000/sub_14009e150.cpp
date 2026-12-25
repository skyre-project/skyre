// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143230560 from "::State")
// sub_14009e150 (SkyrimSE.exe 1.7.104.0, 49 bytes): compiler-generated static-initializer thunk.
// Initialises the file-scope object at 0x143230560 from the read-only descriptor at 0x1417f4a70 via
// sub_140eb0f90(obj, desc), then atexit()s the destructor stub at 0x141796b00.
extern "C" {
void BSFixedString_ctor_b0f90(void* self, const void* desc);
extern char DAT_143230560[];
extern char desc_1417f4a70[];
void dtor_141796b00();
int atexit(void (*)());
}

extern "C" void sub_14009e150()
{
    try { BSFixedString_ctor_b0f90(DAT_143230560, desc_1417f4a70); } catch (...) { throw; }
    atexit(dtor_141796b00);
}
