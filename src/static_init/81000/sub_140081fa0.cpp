// name: FixedString_TargetSelector_Init  // src: EXE (constructs the BSFixedString at 1431e91b8 from "TargetSelector")
// sub_140081fa0 -- static-initializer thunk (string-literal descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b0b0(void);
extern "C" char DAT_1431e91b8[];

extern "C" void sub_140081fa0(void) {
  BSFixedString_ctor_b0f90(DAT_1431e91b8, "TargetSelector");
  atexit(dtor_14178b0b0);
}
