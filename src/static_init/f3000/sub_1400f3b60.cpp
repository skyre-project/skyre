// name: StaticInitRegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417b7180 as the callback)
// sub_1400f3b60 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b7180) (tail call)
extern "C" void sub_1417b7180();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f3b60() { return crt_atexit((void*)sub_1417b7180); }
