// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 143204508 from "StopRenderTarget")
// sub_14008fd00 -- static-initializer thunk; run the global's init helper, then register its atexit dtor.
// 2-arg init(&g, "string literal") + atexit(dtor), tail-jumped to atexit. Template family
// (tricks.md #1). No -2 EH frame, no TLS tag.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178ff90(void);
extern "C" char DAT_143204508[];

extern "C" void sub_14008fd00(void) {
  BSFixedString_ctor_b0f90(DAT_143204508, "StopRenderTarget");
  atexit((void (*)(void))dtor_14178ff90);
}
