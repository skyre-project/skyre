// name: StaticInit_BSFixedString_143256020  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417a50e0; no other use in our code)
// sub_1400b4b00 (SkyrimSE.exe 1.7.104.0, 49 bytes): compiler-generated static-initializer thunk.
// Constructs the global at 0x143256020 from the C string "" via sub_140eb0f90, then atexit()s the dtor stub at 0x1417a50e0.
// Template family: thunks differ only in the global, string and dtor addresses.
extern "C" {
void BSFixedString_ctor_b0f90(void* obj, const char* s);   // string-holder ctor
extern char DAT_143256020[];                    // global object
void dtor_1417a50e0();                          // atexit target
int atexit(void (*)());
}

extern "C" void sub_1400b4b00()
{
    try { BSFixedString_ctor_b0f90(DAT_143256020, ""); } catch (...) { throw; }
    atexit(dtor_1417a50e0);
}
