// name: StaticInit_RegisterAtexit_fb840  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417bd440, a static destructor)
// sub_1400fb840 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd440) (tail call)
extern "C" void AtExit_ReleaseSharedPtr_bd440();  // 1417bd440
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb840() { return crt_atexit((void*)AtExit_ReleaseSharedPtr_bd440); }
