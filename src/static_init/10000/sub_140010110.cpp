// name: StaticInit_AtExit_NoCleanup_141741b50  // src: GUESS (confidence: high) (only registers sub_141741b50 for exit, an empty function)
// sub_140010110 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141741b50) (tail call)
extern "C" void sub_141741b50();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140010110() { return crt_atexit((void*)sub_141741b50); }
