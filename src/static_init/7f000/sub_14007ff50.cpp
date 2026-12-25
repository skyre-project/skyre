// name: StaticInit_BSResourceID_1431e1168  // src: GUESS (confidence: high) (constructs a global BSResource::ID from the path ".fg"; no other use in our code)
// sub_14007ff50 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ed3e80(&DAT_1431e1168, &DAT_1418be0c8) (tail call)
extern "C" char DAT_1418be0c8[];
extern "C" char DAT_1431e1168[];
extern "C" void* BSResource_ID_ctor(void*, void*);  // 140ed3e80

extern "C" void* sub_14007ff50() { return BSResource_ID_ctor((void*)DAT_1431e1168, (void*)DAT_1418be0c8); }
