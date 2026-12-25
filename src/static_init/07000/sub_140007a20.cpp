// name: StaticInit_AtExit_Object_14369ade0  // src: GUESS (confidence: medium) (only registers sub_14173bdb0 for exit, which hands it to sub_140cf3270; the global at 14369ade0; used by MenuManager::UpdateViewportLayout sub_1415bb5f0)
// sub_140007a20 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14173bdb0) (tail call)
extern "C" void sub_14173bdb0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140007a20() { return crt_atexit((void*)sub_14173bdb0); }
