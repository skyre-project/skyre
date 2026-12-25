// name: StaticInit_BSResourceID_1432035d8  // src: GUESS (confidence: high) (constructs a global BSResource::ID from the path ".vis"; no other use in our code)
// sub_14008bcc0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ed3e80(&DAT_1432035d8, &DAT_1418e3620) (tail call)
extern "C" char DAT_1418e3620[];
extern "C" char DAT_1432035d8[];
extern "C" void* BSResource_ID_ctor(void*, void*);  // 140ed3e80

extern "C" void* sub_14008bcc0() { return BSResource_ID_ctor((void*)DAT_1432035d8, (void*)DAT_1418e3620); }
