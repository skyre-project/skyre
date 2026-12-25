// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 1432440b0 from "RestartRenderTexture")
// sub_1400a34a0 -- static-initializer thunk: run the global's init helper with a descriptor,
// then register its atexit destructor. Template family (tricks.md #1): string-literal descriptor.
// 2-arg init(&g, desc) + atexit(dtor), tail-jumped to atexit. No -2 EH frame, no TLS tag.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179a150(void);
extern "C" char DAT_1432440b0[];

extern "C" void sub_1400a34a0(void) {
  BSFixedString_ctor_b0f90(DAT_1432440b0, "RestartRenderTexture");
  atexit((void (*)(void))dtor_14179a150);
}
