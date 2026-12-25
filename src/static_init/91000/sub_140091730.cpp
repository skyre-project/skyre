// name: StaticInit_91000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_141790fa0 as its only argument)
// sub_140091730 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141790fa0) (tail call)
extern "C" void ReleaseGlobalMMBlock();  // 141790fa0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140091730() { return crt_atexit((void*)ReleaseGlobalMMBlock); }
