// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431eeaa8 from "Frame Duration")
// sub_14008a840 -- static-initializer thunk (string descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178dfc0(void);
extern "C" char DAT_1431eeaa8[];

extern "C" void sub_14008a840(void) {
  BSFixedString_ctor_b0f90(DAT_1431eeaa8, "Frame Duration");
  atexit(dtor_14178dfc0);
}
