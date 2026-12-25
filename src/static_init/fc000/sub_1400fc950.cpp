// name: RegisterAtexitDestructor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417beac0 as the teardown)
// sub_1400fc950 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417beac0) (tail call)
extern "C" void ReleaseStaticRefCountedObject_beac0();  // 1417beac0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc950() { return crt_atexit((void*)ReleaseStaticRefCountedObject_beac0); }
