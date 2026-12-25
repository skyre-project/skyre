// name: StaticInit_AtExit_Main_Object_143436238  // src: GUESS (confidence: medium) (only registers sub_1417c2f30 for exit, which hands it to sub_1417c2f5f; the global at 143436238; used by Main::Main sub_1406514e0)
// sub_140102ce0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c2f30) (tail call)
extern "C" void sub_1417c2f30();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140102ce0() { return crt_atexit((void*)sub_1417c2f30); }
