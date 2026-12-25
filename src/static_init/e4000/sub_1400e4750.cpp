// name: StaticInit_AtExit_Object_1420ce050  // src: GUESS (confidence: medium) (only registers sub_1417b16f0 for exit, which cleans up; the global at 1420ce050; used by GFxGradientData::CreateGradientResourceData sub_140e04db0)
// sub_1400e4750 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b16f0) (tail call)
extern "C" void sub_1417b16f0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400e4750() { return crt_atexit((void*)sub_1417b16f0); }
