// name: FixedString_Add1stPToZBuffer_Init  // src: EXE (constructs the BSFixedString at 1432044d8 from "Add1stPToZBuffer")
// sub_14008f5e0 -- static-initializer thunk; run the global's init helper, then register its atexit dtor.
// 2-arg init(&g, "string literal") + atexit(dtor), tail-jumped to atexit. Template family
// (tricks.md #1). No -2 EH frame, no TLS tag.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178fd30(void);
extern "C" char DAT_1432044d8[];

extern "C" void sub_14008f5e0(void) {
  BSFixedString_ctor_b0f90(DAT_1432044d8, "Add1stPToZBuffer");
  atexit((void (*)(void))dtor_14178fd30);
}
