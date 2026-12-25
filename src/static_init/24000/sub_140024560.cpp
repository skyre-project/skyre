// name: FixedString_ZPrePassAccumSort_Init  // src: EXE (constructs the BSFixedString at 1431e0be8 from "ZPrePassAccumSort")
// sub_140024560 -- static-initializer thunk (string-literal descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174e3f0(void);
extern "C" char DAT_1431e0be8[];

extern "C" void sub_140024560(void) {
  BSFixedString_ctor_b0f90(DAT_1431e0be8, "ZPrePassAccumSort");
  atexit(dtor_14174e3f0);
}
