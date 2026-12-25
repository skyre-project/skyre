// name: StaticInit_AtExit_Object_143230778  // src: GUESS (confidence: medium) (only registers sub_1417961e0 for exit, which hands it to sub_141796217; the global at 143230778; used by SinkRegistry::RegisterSink sub_1401806a0)
// sub_14009d4e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417961e0) (tail call)
extern "C" void sub_1417961e0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009d4e0() { return crt_atexit((void*)sub_1417961e0); }
