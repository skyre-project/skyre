// name: _GLOBAL__sub_I_fb110  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one static-destructor callback)
// sub_1400fb110 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc9f0) (tail call)
extern "C" void sub_1417bc9f0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb110() { return crt_atexit((void*)sub_1417bc9f0); }
