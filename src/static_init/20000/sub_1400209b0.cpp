// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 1431e0488 from "Apparel")
// sub_1400209b0 -- static-initializer thunk: run the global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family, identical body; only the addresses/literal differ.
// (see src/e7b/tricks.md)
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174c330(void);
extern "C" char DAT_1431e0488[];

extern "C" void sub_1400209b0(void) {
  BSFixedString_ctor_b0f90(DAT_1431e0488, "Apparel");
  atexit(dtor_14174c330);
}
