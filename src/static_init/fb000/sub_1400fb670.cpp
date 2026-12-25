// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with sub_1417bd170; no engine class owner)
// sub_1400fb670 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd170) (tail call)
extern "C" void sub_1417bd170();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb670() { return crt_atexit((void*)sub_1417bd170); }
