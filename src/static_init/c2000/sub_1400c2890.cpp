// name: RegisterAtexitDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417ac790 as the handler)
// sub_1400c2890 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417ac790) (tail call)
extern "C" void sub_1417ac790();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400c2890() { return crt_atexit((void*)sub_1417ac790); }
