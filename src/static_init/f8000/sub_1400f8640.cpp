// name: StaticInit_AtExit_Object_143358f70  // src: GUESS (confidence: medium) (only registers sub_1417b8e40 for exit, which cleans up; the global at 143358f70; no other use in our code)
// sub_1400f8640 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8e40) (tail call)
extern "C" void AtExit_ReleaseSharedPtr_b8e40();  // 1417b8e40
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8640() { return crt_atexit((void*)AtExit_ReleaseSharedPtr_b8e40); }
