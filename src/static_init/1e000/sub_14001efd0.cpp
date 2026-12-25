// name: RegisterStaticDestructorAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_14174b170, a static destructor)
// sub_14001efd0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174b170) (tail call)
extern "C" void sub_14174b170();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001efd0() { return crt_atexit((void*)sub_14174b170); }
