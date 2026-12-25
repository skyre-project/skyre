// name: StaticInit_AtExit_Object_1433d3ca0  // src: GUESS (confidence: medium) (only registers sub_1417c0c80 for exit, which hands it to sub_1417c0caf; the global at 1433d3ca0; used by TESWaterSystem::AddWater sub_14052afb0)
// sub_1400ff360 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c0c80) (tail call)
extern "C" void sub_1417c0c80();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400ff360() { return crt_atexit((void*)sub_1417c0c80); }
