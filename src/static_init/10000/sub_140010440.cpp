// name: StaticInit_BSResourceID_1421a3e60  // src: GUESS (confidence: high) (constructs a global BSResource::ID from the path "meshes\landscape\cellgrass\"; no other use in our code)
// sub_140010440 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ed3e80(&DAT_1421a3e60, &DAT_1417feaa0) (tail call)
extern "C" char DAT_1417feaa0[];
extern "C" char DAT_1421a3e60[];
extern "C" void* BSResource_ID_ctor(void*, void*);  // 140ed3e80

extern "C" void* sub_140010440() { return BSResource_ID_ctor((void*)DAT_1421a3e60, (void*)DAT_1417feaa0); }
