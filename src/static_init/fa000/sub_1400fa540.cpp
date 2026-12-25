// name: RegisterAtexitDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bbb40 as the destructor)
// sub_1400fa540 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bbb40) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bbb40();  // 1417bbb40
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa540() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bbb40); }
