// name: RegisterStaticDtor_f8000  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417b8910 as the handler)
// sub_1400f82a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8910) (tail call)
extern "C" void ReleaseGlobalRefCountedObj_b8910();  // 1417b8910
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f82a0() { return crt_atexit((void*)ReleaseGlobalRefCountedObj_b8910); }
