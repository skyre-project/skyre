// name: RegisterStaticDestructor_fc410  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one destructor-like function)
// sub_1400fc410 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be390) (tail call)
extern "C" void ReleaseStaticRefCountedObject_be390();  // 1417be390
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc410() { return crt_atexit((void*)ReleaseStaticRefCountedObject_be390); }
