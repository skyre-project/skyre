// name: RegisterStaticDtor_fc000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bef70 as the destructor)
// sub_1400fcd00 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bef70) (tail call)
extern "C" void ReleaseGlobalSharedControlBlock_bef70();  // 1417bef70
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fcd00() { return crt_atexit((void*)ReleaseGlobalSharedControlBlock_bef70); }
