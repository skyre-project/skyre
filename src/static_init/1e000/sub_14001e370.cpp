// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 1431dfdb8 from "ZPrePassRender")
// sub_14001e370 -- static-initializer thunk: run the global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family, identical body; only the addresses/literal differ.
// (see src/e7b/tricks.md)
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174aa80(void);
extern "C" char DAT_1431dfdb8[];

extern "C" void sub_14001e370(void) {
  BSFixedString_ctor_b0f90(DAT_1431dfdb8, "ZPrePassRender");
  atexit(dtor_14174aa80);
}
