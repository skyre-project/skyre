// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a single handler, no other work)
// sub_1400fd700 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bfdd0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bfdd0();  // 1417bfdd0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd700() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bfdd0); }
