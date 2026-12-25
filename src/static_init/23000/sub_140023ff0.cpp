// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 1431e0bc8 from "MainZPrepass")
// sub_140023ff0 -- static-initializer thunk (string-literal descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174e220(void);
extern "C" char DAT_1431e0bc8[];

extern "C" void sub_140023ff0(void) {
  BSFixedString_ctor_b0f90(DAT_1431e0bc8, "MainZPrepass");
  atexit(dtor_14174e220);
}
