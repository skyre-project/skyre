// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 1431e0bc0 from "RenderOffScreen")
// sub_140024140 -- static-initializer thunk (string-literal descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174e290(void);
extern "C" char DAT_1431e0bc0[];

extern "C" void sub_140024140(void) {
  BSFixedString_ctor_b0f90(DAT_1431e0bc0, "RenderOffScreen");
  atexit(dtor_14174e290);
}
