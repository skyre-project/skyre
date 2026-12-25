// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 1431e0ca8 from "RestartRenderTexture")
// sub_140024200 -- static-initializer thunk (string-literal descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174e2d0(void);
extern "C" char DAT_1431e0ca8[];

extern "C" void sub_140024200(void) {
  BSFixedString_ctor_b0f90(DAT_1431e0ca8, "RestartRenderTexture");
  atexit(dtor_14174e2d0);
}
