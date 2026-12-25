// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 143203468 from "1stPersonDraw")
// sub_14008afd0 -- static-initializer thunk (string descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178e670(void);
extern "C" char DAT_143203468[];

extern "C" void sub_14008afd0(void) {
  BSFixedString_ctor_b0f90(DAT_143203468, "1stPersonDraw");
  atexit(dtor_14178e670);
}
