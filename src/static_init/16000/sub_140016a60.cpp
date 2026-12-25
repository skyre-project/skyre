// name: StaticInit_16000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_141745e80, registering a static destructor)
// sub_140016a60 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141745e80) (tail call)
extern "C" void ReleaseGlobalRefCountedObj_45e80();  // 141745e80
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140016a60() { return crt_atexit((void*)ReleaseGlobalRefCountedObj_45e80); }
