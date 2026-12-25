// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 1432043f8 from "ZPrePassAccumReg")
// sub_14008ff40 -- static-initializer thunk; run the global's init helper, then register its atexit dtor.
// 2-arg init(&g, "string literal") + atexit(dtor), tail-jumped to atexit. Template family
// (tricks.md #1). No -2 EH frame, no TLS tag.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141790050(void);
extern "C" char DAT_1432043f8[];

extern "C" void sub_14008ff40(void) {
  BSFixedString_ctor_b0f90(DAT_1432043f8, "ZPrePassAccumReg");
  atexit((void (*)(void))dtor_141790050);
}
