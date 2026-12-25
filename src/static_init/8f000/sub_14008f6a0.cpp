// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 1432044d0 from "Debug")
// sub_14008f6a0 -- static-initializer thunk; run the global's init helper, then register its atexit dtor.
// 2-arg init(&g, "string literal") + atexit(dtor), tail-jumped to atexit. Template family
// (tricks.md #1). No -2 EH frame, no TLS tag.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178fd70(void);
extern "C" char DAT_1432044d0[];

extern "C" void sub_14008f6a0(void) {
  BSFixedString_ctor_b0f90(DAT_1432044d0, "Debug");
  atexit((void (*)(void))dtor_14178fd70);
}
