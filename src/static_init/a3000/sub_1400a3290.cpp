// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 143243fd0 from "MainZPrepass")
// sub_1400a3290 -- static-initializer thunk: run the global's init helper with a descriptor,
// then register its atexit destructor. Template family (tricks.md #1): string-literal descriptor.
// 2-arg init(&g, desc) + atexit(dtor), tail-jumped to atexit. No -2 EH frame, no TLS tag.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179a0a0(void);
extern "C" char DAT_143243fd0[];

extern "C" void sub_1400a3290(void) {
  BSFixedString_ctor_b0f90(DAT_143243fd0, "MainZPrepass");
  atexit((void (*)(void))dtor_14179a0a0);
}
