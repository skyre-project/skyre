// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143203358 from "Frame Duration")
// sub_14008ab90 -- static-initializer thunk (string descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178e460(void);
extern "C" char DAT_143203358[];

extern "C" void sub_14008ab90(void) {
  BSFixedString_ctor_b0f90(DAT_143203358, "Frame Duration");
  atexit(dtor_14178e460);
}
