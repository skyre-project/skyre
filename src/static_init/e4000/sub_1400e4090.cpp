// name: StaticInit_AtExit_Static_ReleaseRef_143275640_143275640  // src: GUESS (confidence: high) (only registers sub_1417b10b0 for exit, which is Static_ReleaseRef_143275640; the global at 143275640; no other use in our code)
// sub_1400e4090 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b10b0) (tail call)
extern "C" void sub_1417b10b0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400e4090() { return crt_atexit((void*)sub_1417b10b0); }
