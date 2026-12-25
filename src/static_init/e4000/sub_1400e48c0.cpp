// name: StaticInit_AtExit_Object_1420ce600  // src: GUESS (confidence: medium) (only registers sub_1417b1800 for exit, which cleans up; the global at 1420ce600; used by GFxFontResource::CreateFontResource sub_140e199b0)
// sub_1400e48c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b1800) (tail call)
extern "C" void sub_1417b1800();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400e48c0() { return crt_atexit((void*)sub_1417b1800); }
