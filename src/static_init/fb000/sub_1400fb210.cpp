// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with one static function pointer)
// sub_1400fb210 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bcb30) (tail call)
extern "C" void ReleaseSharedGlobal();  // 1417bcb30
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb210() { return crt_atexit((void*)ReleaseSharedGlobal); }
