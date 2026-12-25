// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 1432033e8 from "InvalidateAccum")
// sub_14008b1b0 -- static-initializer thunk (string descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178e710(void);
extern "C" char DAT_1432033e8[];

extern "C" void sub_14008b1b0(void) {
  BSFixedString_ctor_b0f90(DAT_1432033e8, "InvalidateAccum");
  atexit(dtor_14178e710);
}
