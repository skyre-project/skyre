// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 1432034d0 from "PathDbgGeom")
// sub_14008b2a0 -- static-initializer thunk (string descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178e760(void);
extern "C" char DAT_1432034d0[];

extern "C" void sub_14008b2a0(void) {
  BSFixedString_ctor_b0f90(DAT_1432034d0, "PathDbgGeom");
  atexit(dtor_14178e760);
}
