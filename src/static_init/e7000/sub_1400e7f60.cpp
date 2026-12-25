// name: StaticInit_BSResourceID_14331f598  // src: GUESS (confidence: high) (constructs a global BSResource::ID from the path ".nif"; no other use in our code)
// sub_1400e7f60 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ed3e80(&DAT_14331f598, &DAT_1417f7028) (tail call)
extern "C" char DAT_1417f7028[];
extern "C" char DAT_14331f598[];
extern "C" void* BSResource_ID_ctor(void*, void*);  // 140ed3e80

extern "C" void* sub_1400e7f60() { return BSResource_ID_ctor((void*)DAT_14331f598, (void*)DAT_1417f7028); }
