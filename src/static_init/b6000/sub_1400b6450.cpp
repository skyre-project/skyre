// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143256360 from "self")
// sub_1400b6450 (SkyrimSE.exe 1.7.104.0, 49 bytes): compiler-generated static-initializer thunk.
// Constructs the global at 0x143256360 from the C string "self" via sub_140eb0f90, then atexit()s the dtor stub at 0x1417a5d20.
// Template family: thunks differ only in the global, string and dtor addresses.
extern "C" {
void BSFixedString_ctor_b0f90(void* obj, const char* s);   // string-holder ctor
extern char DAT_143256360[];                    // global object
void dtor_1417a5d20();                          // atexit target
int atexit(void (*)());
}

extern "C" void sub_1400b6450()
{
    try { BSFixedString_ctor_b0f90(DAT_143256360, "self"); } catch (...) { throw; }
    atexit(dtor_1417a5d20);
}
