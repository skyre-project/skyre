// name: StaticInit_AtExit_TES_ReleaseStaticFileObj_14219e7e0  // src: GUESS (confidence: high) (only registers sub_14173e9c0 for exit, which is ReleaseStaticFileObj; the global at 14219e7e0; used by TES::UpdateCellAnimations sub_1401a1500)
// sub_14000b4b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14173e9c0) (tail call)
extern "C" void sub_14173e9c0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14000b4b0() { return crt_atexit((void*)sub_14173e9c0); }
