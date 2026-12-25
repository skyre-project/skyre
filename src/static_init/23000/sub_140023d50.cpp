// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 1431e0c38 from "DirectionalSwMap")
// sub_140023d50 -- static-initializer thunk (string-literal descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174e140(void);
extern "C" char DAT_1431e0c38[];

extern "C" void sub_140023d50(void) {
  BSFixedString_ctor_b0f90(DAT_1431e0c38, "DirectionalSwMap");
  atexit(dtor_14174e140);
}
