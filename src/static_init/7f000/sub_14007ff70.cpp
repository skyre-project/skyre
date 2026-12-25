// name: StaticInit_BSResourceID_1431e1158  // src: GUESS (confidence: high) (constructs a global BSResource::ID from the path ".tri"; no other use in our code)
// sub_14007ff70 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ed3e80(&DAT_1431e1158, &DAT_1417f70bc) (tail call)
extern "C" char DAT_1417f70bc[];
extern "C" char DAT_1431e1158[];
extern "C" void* BSResource_ID_ctor(void*, void*);  // 140ed3e80

extern "C" void* sub_14007ff70() { return BSResource_ID_ctor((void*)DAT_1431e1158, (void*)DAT_1417f70bc); }
