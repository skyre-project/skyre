// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 1432034b0 from "ImageSpaceEffects")
// sub_14008b150 -- static-initializer thunk (string descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178e6f0(void);
extern "C" char DAT_1432034b0[];

extern "C" void sub_14008b150(void) {
  BSFixedString_ctor_b0f90(DAT_1432034b0, "ImageSpaceEffects");
  atexit(dtor_14178e6f0);
}
