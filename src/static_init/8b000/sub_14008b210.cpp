// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 143203448 from "MainCulling")
// sub_14008b210 -- static-initializer thunk (string descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178e730(void);
extern "C" char DAT_143203448[];

extern "C" void sub_14008b210(void) {
  BSFixedString_ctor_b0f90(DAT_143203448, "MainCulling");
  atexit(dtor_14178e730);
}
