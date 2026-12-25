// name: FixedString_RenderFinish_Init  // src: EXE (constructs the BSFixedString at 1431e0bb0 from "RenderFinish")
// sub_140024110 -- static-initializer thunk (string-literal descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174e280(void);
extern "C" char DAT_1431e0bb0[];

extern "C" void sub_140024110(void) {
  BSFixedString_ctor_b0f90(DAT_1431e0bb0, "RenderFinish");
  atexit(dtor_14174e280);
}
