// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .XCU initialiser tail-calls atexit with the address of sub_1417bbc80, registering a destructor)
// sub_1400fa640 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bbc80) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bbc80();  // 1417bbc80
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa640() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bbc80); }
