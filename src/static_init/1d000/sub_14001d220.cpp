// name: RegisterAtExitDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_14174a430 as the callback)
// sub_14001d220 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174a430) (tail call)
extern "C" void sub_14174a430();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001d220() { return crt_atexit((void*)sub_14174a430); }
