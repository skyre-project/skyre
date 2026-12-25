// name: StaticInit_RegisterAtexit_fd510  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with one function pointer, nothing else)
// sub_1400fd510 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bfab0) (tail call)
extern "C" void AtExit_ReleaseSharedPtr_bfab0();  // 1417bfab0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd510() { return crt_atexit((void*)AtExit_ReleaseSharedPtr_bfab0); }
