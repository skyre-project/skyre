// name: RegisterAtexitDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with a function pointer)
// sub_1400bb550 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417a8310) (tail call)
extern "C" void StaticGFxValue_Destroy();  // 1417a8310
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400bb550() { return crt_atexit((void*)StaticGFxValue_Destroy); }
