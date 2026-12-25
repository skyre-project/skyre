// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 1431e0c58 from "SceneAccum")
// sub_140024230 -- static-initializer thunk (string-literal descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174e2e0(void);
extern "C" char DAT_1431e0c58[];

extern "C" void sub_140024230(void) {
  BSFixedString_ctor_b0f90(DAT_1431e0c58, "SceneAccum");
  atexit(dtor_14174e2e0);
}
