// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_14178e420 as the argument)
// sub_14008ab80 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178e420) (tail call)
extern "C" void ReleaseStaticRefCountedGlobal_8e420();  // 14178e420
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14008ab80() { return crt_atexit((void*)ReleaseStaticRefCountedGlobal_8e420); }
