// name: FixedString_Add1stPToZBuffer_Init  // src: EXE (constructs the BSFixedString at 1431e0cc0 from "Add1stPToZBuffer")
// sub_140023bd0 -- static-initializer thunk (string-literal descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174e0c0(void);
extern "C" char DAT_1431e0cc0[];

extern "C" void sub_140023bd0(void) {
  BSFixedString_ctor_b0f90(DAT_1431e0cc0, "Add1stPToZBuffer");
  atexit(dtor_14174e0c0);
}
