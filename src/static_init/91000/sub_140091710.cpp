// name: StaticInit_AtExit_Object_143204d18  // src: GUESS (confidence: medium) (only registers sub_141790f10 for exit, which cleans up; the global at 143204d18; used by LoginMenu::loginMenu::~loginMenu sub_14057b830)
// sub_140091710 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141790f10) (tail call)
extern "C" void AtExit_DestroyLoginMenuObject();  // 141790f10
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140091710() { return crt_atexit((void*)AtExit_DestroyLoginMenuObject); }
