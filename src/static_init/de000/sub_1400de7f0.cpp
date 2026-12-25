// name: StaticInit_AtExit_ActorCallbackMap_Object_1420c5d20  // src: GUESS (confidence: medium) (only registers sub_1417b0be0 for exit, which cleans up; the global at 1420c5d20; used by ActorCallbackMap::AddCallbackEntry sub_140be75d0)
// sub_1400de7f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b0be0) (tail call)
extern "C" void sub_1417b0be0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400de7f0() { return crt_atexit((void*)sub_1417b0be0); }
