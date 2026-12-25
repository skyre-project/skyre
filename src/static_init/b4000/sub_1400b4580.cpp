// name: FixedString_Open_Init  // src: EXE (constructs the BSFixedString at 143255ca8 from "Open")
// sub_1400b4580 (SkyrimSE.exe 1.7.104.0, 49 bytes): compiler-generated static-initializer thunk.
// Constructs the global at 0x143255ca8 from the C string "Open" via sub_140eb0f90, then atexit()s the dtor stub at 0x1417a4c70.
// Template family: thunks differ only in the global, string and dtor addresses.
extern "C" {
void BSFixedString_ctor_b0f90(void* obj, const char* s);   // string-holder ctor
extern char DAT_143255ca8[];                    // global object
void dtor_1417a4c70();                          // atexit target
int atexit(void (*)());
}

extern "C" void sub_1400b4580()
{
    try { BSFixedString_ctor_b0f90(DAT_143255ca8, "Open"); } catch (...) { throw; }
    atexit(dtor_1417a4c70);
}
