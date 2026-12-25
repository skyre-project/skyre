// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143256030 from "self")
// sub_1400b4b40 (SkyrimSE.exe 1.7.104.0, 49 bytes): compiler-generated static-initializer thunk.
// Constructs the global at 0x143256030 from the C string "self" via sub_140eb0f90, then atexit()s the dtor stub at 0x1417a50f0.
// Template family: thunks differ only in the global, string and dtor addresses.
extern "C" {
void BSFixedString_ctor_b0f90(void* obj, const char* s);   // string-holder ctor
extern char DAT_143256030[];                    // global object
void dtor_1417a50f0();                          // atexit target
int atexit(void (*)());
}

extern "C" void sub_1400b4b40()
{
    try { BSFixedString_ctor_b0f90(DAT_143256030, "self"); } catch (...) { throw; }
    atexit(dtor_1417a50f0);
}
