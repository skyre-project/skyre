// name: StaticInit_AtExit_ReleaseGlobalSharedPtr_143359730  // src: GUESS (confidence: high) (only registers sub_1417bb500 for exit, which is ReleaseGlobalSharedPtr; the global at 143359730; no other use in our code)
// sub_1400fa130 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb500) (tail call)
extern "C" void ReleaseGlobalSharedPtr_bb500();  // 1417bb500
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa130() { return crt_atexit((void*)ReleaseGlobalSharedPtr_bb500); }
