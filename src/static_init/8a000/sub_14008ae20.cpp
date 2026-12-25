// name: FixedString_Add1stPToZBuffer_Init  // src: EXE (constructs the BSFixedString at 143203478 from "Add1stPToZBuffer")
// sub_14008ae20 -- static-initializer thunk (string descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178e5e0(void);
extern "C" char DAT_143203478[];

extern "C" void sub_14008ae20(void) {
  BSFixedString_ctor_b0f90(DAT_143203478, "Add1stPToZBuffer");
  atexit(dtor_14178e5e0);
}
