// name: StaticInit_AtExit_TESFormArray_1420b4a00  // src: GUESS (confidence: high) (only registers sub_1417920a0 for exit, which calls TESFormArray::Clear; the global at 1420b4a00; used by UpdateWeatherAmbientSounds sub_1405e8e30)
// sub_140093070 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417920a0) (tail call)
extern "C" void sub_1417920a0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140093070() { return crt_atexit((void*)sub_1417920a0); }
