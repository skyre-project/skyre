// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 1432033f0 from "DirectionalSwMap")
// sub_14008afa0 -- static-initializer thunk (string descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178e660(void);
extern "C" char DAT_1432033f0[];

extern "C" void sub_14008afa0(void) {
  BSFixedString_ctor_b0f90(DAT_1432033f0, "DirectionalSwMap");
  atexit(dtor_14178e660);
}
