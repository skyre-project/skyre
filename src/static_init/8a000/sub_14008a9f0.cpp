// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431f4df0 from "Frame Duration")
// sub_14008a9f0 -- static-initializer thunk (string descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178e250(void);
extern "C" char DAT_1431f4df0[];

extern "C" void sub_14008a9f0(void) {
  BSFixedString_ctor_b0f90(DAT_1431f4df0, "Frame Duration");
  atexit(dtor_14178e250);
}
