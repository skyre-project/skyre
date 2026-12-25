// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_141740150 as the destructor)
// sub_14000dbe0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141740150) (tail call)
extern "C" void sub_141740150();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14000dbe0() { return crt_atexit((void*)sub_141740150); }
