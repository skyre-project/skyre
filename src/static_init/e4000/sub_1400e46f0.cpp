// name: StaticInit_AtExit_GASDateProto_DestroyStaticObjectsReverse_1420cde60  // src: GUESS (confidence: high) (only registers sub_1417b1600 for exit, which is DestroyStaticObjectsReverse; the global at 1420cde60; used by GASDateProto::DateToString sub_140dbbee0)
// sub_1400e46f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b1600) (tail call)
extern "C" void DestroyStaticObjectsReverse();  // 1417b1600
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400e46f0() { return crt_atexit((void*)DestroyStaticObjectsReverse); }
