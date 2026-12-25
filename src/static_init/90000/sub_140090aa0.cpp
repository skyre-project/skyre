// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1432048c0 from "Frame Duration")
// sub_140090aa0 -- static-initializer thunk; run the global's init helper, then register its atexit dtor.
// 2-arg init(&g, "string literal") + atexit(dtor), tail-jumped to atexit. Template family
// (tricks.md #1). No -2 EH frame, no TLS tag.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417906b0(void);
extern "C" char DAT_1432048c0[];

extern "C" void sub_140090aa0(void) {
  BSFixedString_ctor_b0f90(DAT_1432048c0, "Frame Duration");
  atexit((void (*)(void))dtor_1417906b0);
}
