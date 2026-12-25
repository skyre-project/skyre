// name: FixedString_Add1stPToZBuffer_Init  // src: EXE (constructs the BSFixedString at 1432440c8 from "Add1stPToZBuffer")
// sub_1400a2e70 -- static-initializer thunk: run the global's init helper with a descriptor,
// then register its atexit destructor. Template family (tricks.md #1): string-literal descriptor.
// 2-arg init(&g, desc) + atexit(dtor), tail-jumped to atexit. No -2 EH frame, no TLS tag.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141799f40(void);
extern "C" char DAT_1432440c8[];

extern "C" void sub_1400a2e70(void) {
  BSFixedString_ctor_b0f90(DAT_1432440c8, "Add1stPToZBuffer");
  atexit((void (*)(void))dtor_141799f40);
}
