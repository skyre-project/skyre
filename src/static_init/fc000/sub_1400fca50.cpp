// name: StaticInit_fc000_RegisterAtexit  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser; tail-calls atexit with sub_1417bec00 as the destructor)
// sub_1400fca50 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bec00) (tail call)
extern "C" void StaticInit_ReleaseGlobalRefCounted_bec00();  // 1417bec00
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fca50() { return crt_atexit((void*)StaticInit_ReleaseGlobalRefCounted_bec00); }
