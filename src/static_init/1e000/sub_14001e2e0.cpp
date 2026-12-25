// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 1431dfdc0 from "ZPrePassRegistering")
// sub_14001e2e0 -- static-initializer thunk: run the global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family, identical body; only the addresses/literal differ.
// (see src/e7b/tricks.md)
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174aa50(void);
extern "C" char DAT_1431dfdc0[];

extern "C" void sub_14001e2e0(void) {
  BSFixedString_ctor_b0f90(DAT_1431dfdc0, "ZPrePassRegistering");
  atexit(dtor_14174aa50);
}
