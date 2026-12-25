// name: StaticInit_RegisterAtexitDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser; tail-calls atexit with sub_14174a510 as the cleanup callback)
// sub_14001d370 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174a510) (tail call)
extern "C" void sub_14174a510();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001d370() { return crt_atexit((void*)sub_14174a510); }
