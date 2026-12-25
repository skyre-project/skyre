// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 143204420 from "ScreenSplatterUD")
// sub_14008fc70 -- static-initializer thunk; run the global's init helper, then register its atexit dtor.
// 2-arg init(&g, "string literal") + atexit(dtor), tail-jumped to atexit. Template family
// (tricks.md #1). No -2 EH frame, no TLS tag.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178ff60(void);
extern "C" char DAT_143204420[];

extern "C" void sub_14008fc70(void) {
  BSFixedString_ctor_b0f90(DAT_143204420, "ScreenSplatterUD");
  atexit((void (*)(void))dtor_14178ff60);
}
