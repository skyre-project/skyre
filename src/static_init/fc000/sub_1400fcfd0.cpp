// name: StaticInitializer_fc000  // src: GUESS (confidence: low) (sole action is tail-calling atexit with sub_1417bf330; a CRT .CRT$XCU initializer)
// sub_1400fcfd0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf330) (tail call)
extern "C" void sub_1417bf330();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fcfd0() { return crt_atexit((void*)sub_1417bf330); }
