// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 143204500 from "DrawWorldEnd")
// sub_14008f7c0 -- static-initializer thunk; run the global's init helper, then register its atexit dtor.
// 2-arg init(&g, "string literal") + atexit(dtor), tail-jumped to atexit. Template family
// (tricks.md #1). No -2 EH frame, no TLS tag.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178fdd0(void);
extern "C" char DAT_143204500[];

extern "C" void sub_14008f7c0(void) {
  BSFixedString_ctor_b0f90(DAT_143204500, "DrawWorldEnd");
  atexit((void (*)(void))dtor_14178fdd0);
}
