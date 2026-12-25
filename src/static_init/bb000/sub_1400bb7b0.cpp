// name: StaticInit_AtExit_MainMenu_Object_143258250  // src: GUESS (confidence: medium) (only registers sub_1417a84c0 for exit, which cleans up; the global at 143258250; used by StartMenu::StartMenu sub_140957e10)
// sub_1400bb7b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417a84c0) (tail call)
extern "C" void AtExit_DestroyStartMenuObject();  // 1417a84c0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400bb7b0() { return crt_atexit((void*)AtExit_DestroyStartMenuObject); }
