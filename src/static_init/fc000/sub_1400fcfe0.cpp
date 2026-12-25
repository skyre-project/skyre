// name: RegisterStaticDtor_fc000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one static-destructor stub)
// sub_1400fcfe0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf380) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bf380();  // 1417bf380
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fcfe0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bf380); }
