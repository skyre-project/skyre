// name: _GLOBAL__sub_I_fc000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one static destructor)
// sub_1400fce80 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf150) (tail call)
extern "C" void sub_1417bf150();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fce80() { return crt_atexit((void*)sub_1417bf150); }
