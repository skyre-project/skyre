// name: StaticInit_AtExit_RandomDialogueFunctor_Object_1420b70b0  // src: GUESS (confidence: medium) (only registers sub_14179a2a0 for exit, which cleans up; the global at 1420b70b0; used by `anonymous namespace'::RandomDialogueFunctor::operator() sub_14071ccf0)
// sub_1400a3890 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14179a2a0) (tail call)
extern "C" void sub_14179a2a0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a3890() { return crt_atexit((void*)sub_14179a2a0); }
