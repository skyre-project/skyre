// name: StaticInit_f9000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417baf60 as the cleanup)
// sub_1400f9d40 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417baf60) (tail call)
extern "C" void ReleaseGlobalRefCountedObj_baf60();  // 1417baf60
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9d40() { return crt_atexit((void*)ReleaseGlobalRefCountedObj_baf60); }
