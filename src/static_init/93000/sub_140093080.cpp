// name: StaticInit_AtExit_Object_1420b4c00  // src: GUESS (confidence: medium) (only registers sub_1417920b0 for exit, which cleans up; the global at 1420b4c00; used by UpdateNearbyRefAmbientState sub_1405e8b80)
// sub_140093080 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417920b0) (tail call)
extern "C" void sub_1417920b0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140093080() { return crt_atexit((void*)sub_1417920b0); }
