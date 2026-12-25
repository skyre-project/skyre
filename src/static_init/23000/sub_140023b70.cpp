// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 1431e0ca0 from "1stPersonAccum")
// sub_140023b70 -- static-initializer thunk (string-literal descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174e0a0(void);
extern "C" char DAT_1431e0ca0[];

extern "C" void sub_140023b70(void) {
  BSFixedString_ctor_b0f90(DAT_1431e0ca0, "1stPersonAccum");
  atexit(dtor_14174e0a0);
}
