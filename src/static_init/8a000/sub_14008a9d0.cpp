// name: StaticInit_BSResourceID_1431f4e28  // src: GUESS (confidence: high) (constructs a global BSResource::ID from the path ".btt"; no other use in our code)
// sub_14008a9d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ed3e80(&DAT_1431f4e28, &DAT_1417f70b4) (tail call)
extern "C" char DAT_1417f70b4[];
extern "C" char DAT_1431f4e28[];
extern "C" void* BSResource_ID_ctor(void*, void*);  // 140ed3e80

extern "C" void* sub_14008a9d0() { return BSResource_ID_ctor((void*)DAT_1431f4e28, (void*)DAT_1417f70b4); }
