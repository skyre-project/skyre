// name: StaticInit_RegisterAtexit_84000  // src: GUESS (confidence: medium) (XCU initialiser tail-calls atexit with sub_14178b9d0 as the destructor)
// sub_140084710 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178b9d0) (tail call)
extern "C" void sub_14178b9d0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140084710() { return crt_atexit((void*)sub_14178b9d0); }
