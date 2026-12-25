// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 1432426c8 from "Scrolls")
// sub_1400a0cc0 -- static-initializer thunk: run the global's init helper with a descriptor,
// then register its atexit destructor. Template family (tricks.md #1): string-literal descriptor.
// 2-arg init(&g, desc) + atexit(dtor), tail-jumped to atexit. No -2 EH frame, no TLS tag.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417981b0(void);
extern "C" char DAT_1432426c8[];

extern "C" void sub_1400a0cc0(void) {
  BSFixedString_ctor_b0f90(DAT_1432426c8, "Scrolls");
  atexit((void (*)(void))dtor_1417981b0);
}
