// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with sub_141793b30 as the handler)
// sub_14009a710 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141793b30) (tail call)
extern "C" void Static_ReleaseGlobalMMBuffer();  // 141793b30
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009a710() { return crt_atexit((void*)Static_ReleaseGlobalMMBuffer); }
