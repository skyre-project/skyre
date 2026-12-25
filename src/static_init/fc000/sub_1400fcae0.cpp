// name: RegisterStaticDestructor_fc000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417beca0; purpose of that handler unknown)
// sub_1400fcae0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417beca0) (tail call)
extern "C" void ReleaseStaticRefCountedObject_beca0();  // 1417beca0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fcae0() { return crt_atexit((void*)ReleaseStaticRefCountedObject_beca0); }
