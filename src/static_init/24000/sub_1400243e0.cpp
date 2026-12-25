// name: FixedString_UpdateWaterSystem_Init  // src: EXE (constructs the BSFixedString at 1431e0c88 from "UpdateWaterSystem")
// sub_1400243e0 -- static-initializer thunk (string-literal descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174e370(void);
extern "C" char DAT_1431e0c88[];

extern "C" void sub_1400243e0(void) {
  BSFixedString_ctor_b0f90(DAT_1431e0c88, "UpdateWaterSystem");
  atexit(dtor_14174e370);
}
