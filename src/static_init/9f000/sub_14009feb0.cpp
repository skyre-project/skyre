// name: FixedString_ZPrePassAccumSort_Init  // src: EXE (constructs the BSFixedString at 143242498 from "ZPrePassAccumSort")
// sub_14009feb0 -- static-initializer thunk: run the global's init helper with a descriptor,
// then register its atexit destructor. Template family (tricks.md #1): string-literal descriptor.
// 2-arg init(&g, desc) + atexit(dtor), tail-jumped to atexit. No -2 EH frame, no TLS tag.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417978d0(void);
extern "C" char DAT_143242498[];

extern "C" void sub_14009feb0(void) {
  BSFixedString_ctor_b0f90(DAT_143242498, "ZPrePassAccumSort");
  atexit((void (*)(void))dtor_1417978d0);
}
