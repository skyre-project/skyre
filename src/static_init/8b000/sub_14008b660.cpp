// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 143203438 from "Wait1stPerson")
// sub_14008b660 -- static-initializer thunk; run the global's init helper, then register its atexit dtor.
// 2-arg init(&g, "string literal") + atexit(dtor), tail-jumped to atexit. Template family
// (tricks.md #1). No -2 EH frame, no TLS tag.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178e8a0(void);
extern "C" char DAT_143203438[];

extern "C" void sub_14008b660(void) {
  BSFixedString_ctor_b0f90(DAT_143203438, "Wait1stPerson");
  atexit((void (*)(void))dtor_14178e8a0);
}
