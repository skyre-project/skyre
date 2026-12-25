// name: RegisterStaticDestructor_fb950  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bd530, a static destructor)
// sub_1400fb950 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd530) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bd530();  // 1417bd530
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb950() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bd530); }
