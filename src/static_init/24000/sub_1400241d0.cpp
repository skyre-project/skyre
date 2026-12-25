// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 1431e0d00 from "ResolveDepth")
// sub_1400241d0 -- static-initializer thunk (string-literal descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174e2c0(void);
extern "C" char DAT_1431e0d00[];

extern "C" void sub_1400241d0(void) {
  BSFixedString_ctor_b0f90(DAT_1431e0d00, "ResolveDepth");
  atexit(dtor_14174e2c0);
}
