// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 1432034e0 from "CopyMenuBG")
// sub_14008aeb0 -- static-initializer thunk (string descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178e610(void);
extern "C" char DAT_1432034e0[];

extern "C" void sub_14008aeb0(void) {
  BSFixedString_ctor_b0f90(DAT_1432034e0, "CopyMenuBG");
  atexit(dtor_14178e610);
}
