// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143256358 from "::State")
// sub_1400b6490 (SkyrimSE.exe 1.7.104.0, 49 bytes): compiler-generated static-initializer thunk.
// Constructs the global at 0x143256358 from the C string "::State" via sub_140eb0f90, then atexit()s the dtor stub at 0x1417a5d30.
// Template family: thunks differ only in the global, string and dtor addresses.
extern "C" {
void BSFixedString_ctor_b0f90(void* obj, const char* s);   // string-holder ctor
extern char DAT_143256358[];                    // global object
void dtor_1417a5d30();                          // atexit target
int atexit(void (*)());
}

extern "C" void sub_1400b6490()
{
    try { BSFixedString_ctor_b0f90(DAT_143256358, "::State"); } catch (...) { throw; }
    atexit(dtor_1417a5d30);
}
