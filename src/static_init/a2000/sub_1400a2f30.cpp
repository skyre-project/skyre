// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 1432440c0 from "Debug")
// sub_1400a2f30 -- static-initializer thunk: run the global's init helper with a descriptor,
// then register its atexit destructor. Template family (tricks.md #1): string-literal descriptor.
// 2-arg init(&g, desc) + atexit(dtor), tail-jumped to atexit. No -2 EH frame, no TLS tag.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141799f80(void);
extern "C" char DAT_1432440c0[];

extern "C" void sub_1400a2f30(void) {
  BSFixedString_ctor_b0f90(DAT_1432440c0, "Debug");
  atexit((void (*)(void))dtor_141799f80);
}
