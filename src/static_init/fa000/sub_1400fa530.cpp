// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: high) (CRT$XCU initialiser that tail-calls atexit with sub_1417bbaf0 as the handler)
// sub_1400fa530 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bbaf0) (tail call)
extern "C" void ReleaseStaticRefObject();  // 1417bbaf0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa530() { return crt_atexit((void*)ReleaseStaticRefObject); }
