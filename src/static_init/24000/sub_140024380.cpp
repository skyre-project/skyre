// name: FixedString_UpdateOffscreenBuffersDirAccum_Init  // src: EXE (constructs the BSFixedString at 1431e0d48 from "UpdateOffscreenBuffersDirAccum")
// sub_140024380 -- static-initializer thunk (string-literal descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174e350(void);
extern "C" char DAT_1431e0d48[];

extern "C" void sub_140024380(void) {
  BSFixedString_ctor_b0f90(DAT_1431e0d48, "UpdateOffscreenBuffersDirAccum");
  atexit(dtor_14174e350);
}
