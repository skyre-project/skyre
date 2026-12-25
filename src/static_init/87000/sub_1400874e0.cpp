// name: BSTempEffectDebris_PointerList_AtExit  // src: GUESS (confidence: medium) (CRT$XCU initialiser; atexit-registers sub_14178d0f0, which tears down the BSTempEffectDebris pointer list)
// sub_1400874e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178d0f0) (tail call)
extern "C" void BSPointerList_BSTempEffectDebris_dtor();  // 14178d0f0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400874e0() { return crt_atexit((void*)BSPointerList_BSTempEffectDebris_dtor); }
