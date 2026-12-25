// name: FixedString_UpdateWaterSystemAccum_Init  // src: EXE (constructs the BSFixedString at 1432034e8 from "UpdateWaterSystemAccum")
// sub_14008b600 -- static-initializer thunk; run the global's init helper, then register its atexit dtor.
// 2-arg init(&g, "string literal") + atexit(dtor), tail-jumped to atexit. Template family
// (tricks.md #1). No -2 EH frame, no TLS tag.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178e880(void);
extern "C" char DAT_1432034e8[];

extern "C" void sub_14008b600(void) {
  BSFixedString_ctor_b0f90(DAT_1432034e8, "UpdateWaterSystemAccum");
  atexit((void (*)(void))dtor_14178e880);
}
