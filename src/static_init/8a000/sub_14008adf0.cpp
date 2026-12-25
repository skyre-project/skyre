// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 143203400 from "AccumLight")
// sub_14008adf0 -- static-initializer thunk (string descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178e5d0(void);
extern "C" char DAT_143203400[];

extern "C" void sub_14008adf0(void) {
  BSFixedString_ctor_b0f90(DAT_143203400, "AccumLight");
  atexit(dtor_14178e5d0);
}
