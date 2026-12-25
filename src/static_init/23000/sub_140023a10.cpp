// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (XCU initialiser that tail-calls atexit with the single function sub_14174dfd0)
// sub_140023a10 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174dfd0) (tail call)
extern "C" void sub_14174dfd0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140023a10() { return crt_atexit((void*)sub_14174dfd0); }
