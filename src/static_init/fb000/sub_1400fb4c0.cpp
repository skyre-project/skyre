// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with one handler, sub_1417bcf40)
// sub_1400fb4c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bcf40) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bcf40();  // 1417bcf40
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb4c0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bcf40); }
