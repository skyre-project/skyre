// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 1431e0c20 from "FadeNodeCulling")
// sub_140023e70 -- static-initializer thunk (string-literal descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174e1a0(void);
extern "C" char DAT_1431e0c20[];

extern "C" void sub_140023e70(void) {
  BSFixedString_ctor_b0f90(DAT_1431e0c20, "FadeNodeCulling");
  atexit(dtor_14174e1a0);
}
