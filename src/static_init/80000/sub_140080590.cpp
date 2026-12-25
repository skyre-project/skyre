// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431e7658 from "Frame Duration")
// sub_140080590 -- static-initializer thunk (string-literal descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178a110(void);
extern "C" char DAT_1431e7658[];

extern "C" void sub_140080590(void) {
  BSFixedString_ctor_b0f90(DAT_1431e7658, "Frame Duration");
  atexit(dtor_14178a110);
}
