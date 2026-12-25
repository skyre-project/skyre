// name: StaticInit_BSResourceID_143259150  // src: GUESS (confidence: high) (constructs a global BSResource::ID from the path ".pex"; no other use in our code)
// sub_1400c4960 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ed3e80(&DAT_143259150, &DAT_14198cd2c) (tail call)
extern "C" char DAT_14198cd2c[];
extern "C" char DAT_143259150[];
extern "C" void* BSResource_ID_ctor(void*, void*);  // 140ed3e80

extern "C" void* sub_1400c4960() { return BSResource_ID_ctor((void*)DAT_143259150, (void*)DAT_14198cd2c); }
