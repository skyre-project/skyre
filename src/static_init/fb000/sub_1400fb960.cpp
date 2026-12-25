// name: StaticInit_AtExit_ReleaseGlobalSharedPtr_143359db8  // src: GUESS (confidence: high) (only registers sub_1417bd580 for exit, which is ReleaseGlobalSharedPtr; the global at 143359db8; no other use in our code)
// sub_1400fb960 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd580) (tail call)
extern "C" void ReleaseGlobalSharedPtr_bd580();  // 1417bd580
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb960() { return crt_atexit((void*)ReleaseGlobalSharedPtr_bd580); }
