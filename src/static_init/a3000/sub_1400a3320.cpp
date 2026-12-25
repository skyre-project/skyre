// name: FixedString_PrecipitationAccum_Init  // src: EXE (constructs the BSFixedString at 143244148 from "PrecipitationAccum")
// sub_1400a3320 -- static-initializer thunk: run the global's init helper with a descriptor,
// then register its atexit destructor. Template family (tricks.md #1): string-literal descriptor.
// 2-arg init(&g, desc) + atexit(dtor), tail-jumped to atexit. No -2 EH frame, no TLS tag.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179a0d0(void);
extern "C" char DAT_143244148[];

extern "C" void sub_1400a3320(void) {
  BSFixedString_ctor_b0f90(DAT_143244148, "PrecipitationAccum");
  atexit((void (*)(void))dtor_14179a0d0);
}
