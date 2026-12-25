// name: StaticInit_AtExit_GFxLoadProcess_Object_1420cdfe8  // src: GUESS (confidence: medium) (only registers sub_1417b16b0 for exit, which cleans up; the global at 1420cdfe8; used by GFxLoadProcess::AddFontDataResource sub_140df82c0)
// sub_1400e4740 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b16b0) (tail call)
extern "C" void sub_1417b16b0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400e4740() { return crt_atexit((void*)sub_1417b16b0); }
