// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a cleanup function)
// sub_1400f9470 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417ba290) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_ba290();  // 1417ba290
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9470() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_ba290); }
