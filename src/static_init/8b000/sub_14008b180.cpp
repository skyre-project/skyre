// name: FixedString_InitRenderTarget_Init  // src: EXE (constructs the BSFixedString at 143203428 from "InitRenderTarget")
// sub_14008b180 -- static-initializer thunk (string descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178e700(void);
extern "C" char DAT_143203428[];

extern "C" void sub_14008b180(void) {
  BSFixedString_ctor_b0f90(DAT_143203428, "InitRenderTarget");
  atexit(dtor_14178e700);
}
