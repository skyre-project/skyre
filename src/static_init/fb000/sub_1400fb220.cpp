// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT .XCU initialiser that tail-calls atexit with one global cleanup function)
// sub_1400fb220 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bcb80) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bcb80();  // 1417bcb80
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb220() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bcb80); }
