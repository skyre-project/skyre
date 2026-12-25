// name: StaticInit_BSFixedString_EmptyString  // src: GUESS (confidence: medium) (constructs global from "" via BSFixedString ctor, then atexit-registers its dtor)
// sub_1400b6410 (SkyrimSE.exe 1.7.104.0, 49 bytes): compiler-generated static-initializer thunk.
// Constructs the global at 0x143256350 from the C string "" via sub_140eb0f90, then atexit()s the dtor stub at 0x1417a5d10.
// Template family: thunks differ only in the global, string and dtor addresses.
extern "C" {
void BSFixedString_ctor_b0f90(void* obj, const char* s);   // string-holder ctor
extern char DAT_143256350[];                    // global object
void dtor_1417a5d10();                          // atexit target
int atexit(void (*)());
}

extern "C" void sub_1400b6410()
{
    try { BSFixedString_ctor_b0f90(DAT_143256350, ""); } catch (...) { throw; }
    atexit(dtor_1417a5d10);
}
