// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431e0b80 from "Frame Duration")
// sub_1400238e0 -- static-initializer thunk (string-literal descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174df60(void);
extern "C" char DAT_1431e0b80[];

extern "C" void sub_1400238e0(void) {
  BSFixedString_ctor_b0f90(DAT_1431e0b80, "Frame Duration");
  atexit(dtor_14174df60);
}
