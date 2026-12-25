// name: RegisterStaticDestructor_9a860  // src: GUESS (confidence: low) (Tail-calls atexit with sub_1417940c0 as the only argument; a .CRT$XCU initialiser that registers a s)
// sub_14009a860 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417940c0) (tail call)
extern "C" void ReleaseStaticBuffer_940c0();  // 1417940c0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009a860() { return crt_atexit((void*)ReleaseStaticBuffer_940c0); }
