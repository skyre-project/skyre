// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 1431dfe68 from "Wait1stPerson")
// sub_14001e1f0 -- static-initializer thunk: run the global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family, identical body; only the addresses/literal differ.
// (see src/e7b/tricks.md)
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174aa00(void);
extern "C" char DAT_1431dfe68[];

extern "C" void sub_14001e1f0(void) {
  BSFixedString_ctor_b0f90(DAT_1431dfe68, "Wait1stPerson");
  atexit(dtor_14174aa00);
}
