// name: StaticInit_BSResourceID_1432300f0  // src: GUESS (confidence: high) (constructs a global BSResource::ID from the path ".esm"; no other use in our code)
// sub_14009aad0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ed3e80(&DAT_1432300f0, &DAT_141905728) (tail call)
extern "C" char DAT_141905728[];
extern "C" char DAT_1432300f0[];
extern "C" void* BSResource_ID_ctor(void*, void*);  // 140ed3e80

extern "C" void* sub_14009aad0() { return BSResource_ID_ctor((void*)DAT_1432300f0, (void*)DAT_141905728); }
