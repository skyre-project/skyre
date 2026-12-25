// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with sub_1417bd300, likely a global's destructor)
// sub_1400fb760 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd300) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bd300();  // 1417bd300
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb760() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bd300); }
