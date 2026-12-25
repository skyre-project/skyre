// name: StaticInit_AtExit_TES_StaticFile_Shutdown_14219e7d8  // src: GUESS (confidence: high) (only registers sub_14173e980 for exit, which is StaticFile_Shutdown; the global at 14219e7d8; used by TES::UpdateCellAnimations sub_1401a1500)
// sub_14000b4a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14173e980) (tail call)
extern "C" void sub_14173e980();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14000b4a0() { return crt_atexit((void*)sub_14173e980); }
