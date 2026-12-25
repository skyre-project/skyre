// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431ecc48 from "Frame Duration")
// sub_140087750 -- static-initializer thunk (string descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178d2c0(void);
extern "C" char DAT_1431ecc48[];

extern "C" void sub_140087750(void) {
  BSFixedString_ctor_b0f90(DAT_1431ecc48, "Frame Duration");
  atexit(dtor_14178d2c0);
}
