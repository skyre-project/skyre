// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 1432034c0 from "Refraction")
// sub_14008b300 -- static-initializer thunk (string descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178e780(void);
extern "C" char DAT_1432034c0[];

extern "C" void sub_14008b300(void) {
  BSFixedString_ctor_b0f90(DAT_1432034c0, "Refraction");
  atexit(dtor_14178e780);
}
