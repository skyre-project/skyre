// name: StaticInit_AtExit_ReleasePooledNodeRef_1431fd0a0  // src: GUESS (confidence: high) (only registers sub_14178e2b0 for exit, which calls ReleasePooledNodeRef; the global at 1431fd0a0; used by BGSBtrDB::DBTraits::ArgsType::WaitForTextures sub_140510400)
// sub_14008aaa0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178e2b0) (tail call)
extern "C" void sub_14178e2b0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14008aaa0() { return crt_atexit((void*)sub_14178e2b0); }
