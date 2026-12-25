// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 1432033f8 from "FrustumSwMap")
// sub_14008b120 -- static-initializer thunk (string descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178e6e0(void);
extern "C" char DAT_1432033f8[];

extern "C" void sub_14008b120(void) {
  BSFixedString_ctor_b0f90(DAT_1432033f8, "FrustumSwMap");
  atexit(dtor_14178e6e0);
}
