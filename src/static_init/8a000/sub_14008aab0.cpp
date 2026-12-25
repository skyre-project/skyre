// name: StaticInit_BSResourceID_1431fd0a8  // src: GUESS (confidence: high) (constructs a global BSResource::ID from the path ".btr"; no other use in our code)
// sub_14008aab0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ed3e80(&DAT_1431fd0a8, &DAT_1417f70ac) (tail call)
extern "C" char DAT_1417f70ac[];
extern "C" char DAT_1431fd0a8[];
extern "C" void* BSResource_ID_ctor(void*, void*);  // 140ed3e80

extern "C" void* sub_14008aab0() { return BSResource_ID_ctor((void*)DAT_1431fd0a8, (void*)DAT_1417f70ac); }
