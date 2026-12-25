// name: FixedString_UpdateOffscreenBuffersDirAccum_Init  // src: EXE (constructs the BSFixedString at 1431e0758 from "UpdateOffscreenBuffersDirAccum")
// sub_1400218e0 -- static-initializer thunk: run the global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family, identical body; only the addresses/literal differ.
// (see src/e7b/tricks.md)
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174c970(void);
extern "C" char DAT_1431e0758[];

extern "C" void sub_1400218e0(void) {
  BSFixedString_ctor_b0f90(DAT_1431e0758, "UpdateOffscreenBuffersDirAccum");
  atexit(dtor_14174c970);
}
