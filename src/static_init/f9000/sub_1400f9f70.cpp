// name: StaticInit_RegisterAtexit_f9f70  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with a destructor thunk; no engine name)
// sub_1400f9f70 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb280) (tail call)
extern "C" void sub_1417bb280();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9f70() { return crt_atexit((void*)sub_1417bb280); }
