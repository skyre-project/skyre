// name: StaticInit_AtExit_bhkMemorySystem_Object_1420d2500  // src: GUESS (confidence: medium) (only registers sub_1417b50a0 for exit, which hands it to sub_140aaa700; the global at 1420d2500; used by bhkMemorySystem::Initialize sub_1410a1600)
// sub_1400ed340 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b50a0) (tail call)
extern "C" void sub_1417b50a0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400ed340() { return crt_atexit((void*)sub_1417b50a0); }
