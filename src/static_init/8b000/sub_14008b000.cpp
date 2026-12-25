// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 1432034a0 from "DrawWorldEnd")
// sub_14008b000 -- static-initializer thunk (string descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178e680(void);
extern "C" char DAT_1432034a0[];

extern "C" void sub_14008b000(void) {
  BSFixedString_ctor_b0f90(DAT_1432034a0, "DrawWorldEnd");
  atexit(dtor_14178e680);
}
