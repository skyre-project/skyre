// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 1431e06c8 from "Debug")
// sub_1400211f0 -- static-initializer thunk: run the global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family, identical body; only the addresses/literal differ.
// (see src/e7b/tricks.md)
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174c720(void);
extern "C" char DAT_1431e06c8[];

extern "C" void sub_1400211f0(void) {
  BSFixedString_ctor_b0f90(DAT_1431e06c8, "Debug");
  atexit(dtor_14174c720);
}
