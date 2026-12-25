// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 1432034f0 from "MainPassCulling")
// sub_14008b1e0 -- static-initializer thunk (string descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178e720(void);
extern "C" char DAT_1432034f0[];

extern "C" void sub_14008b1e0(void) {
  BSFixedString_ctor_b0f90(DAT_1432034f0, "MainPassCulling");
  atexit(dtor_14178e720);
}
