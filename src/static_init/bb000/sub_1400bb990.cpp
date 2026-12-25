// name: StaticInit_AtExit_MainMenu_Object_143258398  // src: GUESS (confidence: medium) (only registers sub_1417a8690 for exit, which cleans up; the global at 143258398; used by MainMenu::PlayMenuMusic sub_14095ea10)
// sub_1400bb990 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417a8690) (tail call)
extern "C" void sub_1417a8690();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400bb990() { return crt_atexit((void*)sub_1417a8690); }
