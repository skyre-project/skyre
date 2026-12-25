// name: StaticInit_AtExit_BGSDistantTreeBlock_Object_1431f4e08  // src: GUESS (confidence: medium) (only registers sub_14178e210 for exit, which hands it to sub_14178e23f; the global at 1431f4e08; used by BGSDistantTreeBlock::Attach sub_14050b2b0)
// sub_14008a9c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178e210) (tail call)
extern "C" void sub_14178e210();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14008a9c0() { return crt_atexit((void*)sub_14178e210); }
