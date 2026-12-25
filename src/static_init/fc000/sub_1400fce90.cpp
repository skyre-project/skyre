// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit on sub_1417bf1a0)
// sub_1400fce90 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf1a0) (tail call)
extern "C" void ReleaseStaticRefCountedObject_bf1a0();  // 1417bf1a0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fce90() { return crt_atexit((void*)ReleaseStaticRefCountedObject_bf1a0); }
