// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 1432440a8 from "1stPersonAccum")
// sub_1400a2e10 -- static-initializer thunk: run the global's init helper with a descriptor,
// then register its atexit destructor. Template family (tricks.md #1): string-literal descriptor.
// 2-arg init(&g, desc) + atexit(dtor), tail-jumped to atexit. No -2 EH frame, no TLS tag.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141799f20(void);
extern "C" char DAT_1432440a8[];

extern "C" void sub_1400a2e10(void) {
  BSFixedString_ctor_b0f90(DAT_1432440a8, "1stPersonAccum");
  atexit((void (*)(void))dtor_141799f20);
}
