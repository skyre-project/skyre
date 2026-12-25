// name: StaticInit_fc000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bf060 as the cleanup callback)
// sub_1400fcd80 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf060) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bf060();  // 1417bf060
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fcd80() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bf060); }
