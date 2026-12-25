// name: StaticInit_AtExit_Main_Object_143436258  // src: GUESS (confidence: medium) (only registers sub_1417c2ff0 for exit, which hands it to sub_1417c301f; the global at 143436258; used by Main::Main sub_1406514e0)
// sub_140102d10 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c2ff0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_c2ff0();  // 1417c2ff0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140102d10() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_c2ff0); }
