// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 143203408 from "DeferredShadows")
// sub_14008af10 -- static-initializer thunk (string descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178e630(void);
extern "C" char DAT_143203408[];

extern "C" void sub_14008af10(void) {
  BSFixedString_ctor_b0f90(DAT_143203408, "DeferredShadows");
  atexit(dtor_14178e630);
}
