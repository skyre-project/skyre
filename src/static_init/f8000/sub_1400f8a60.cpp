// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417b9430 as the callback)
// sub_1400f8a60 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9430) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b9430();  // 1417b9430
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8a60() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b9430); }
