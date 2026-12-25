// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 1431e0cb8 from "Debug")
// sub_140023c90 -- static-initializer thunk (string-literal descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174e100(void);
extern "C" char DAT_1431e0cb8[];

extern "C" void sub_140023c90(void) {
  BSFixedString_ctor_b0f90(DAT_1431e0cb8, "Debug");
  atexit(dtor_14174e100);
}
