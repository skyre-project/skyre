// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 143244030 from "Depth")
// sub_1400a2f90 -- static-initializer thunk: run the global's init helper with a descriptor,
// then register its atexit destructor. Template family (tricks.md #1): string-literal descriptor.
// 2-arg init(&g, desc) + atexit(dtor), tail-jumped to atexit. No -2 EH frame, no TLS tag.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141799fa0(void);
extern "C" char DAT_143244030[];

extern "C" void sub_1400a2f90(void) {
  BSFixedString_ctor_b0f90(DAT_143244030, "Depth");
  atexit((void (*)(void))dtor_141799fa0);
}
