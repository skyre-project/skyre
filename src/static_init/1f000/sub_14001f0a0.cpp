// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_14174b300 as the handler)
// sub_14001f0a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174b300) (tail call)
extern "C" void sub_14174b300();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001f0a0() { return crt_atexit((void*)sub_14174b300); }
