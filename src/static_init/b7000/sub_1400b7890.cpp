// name: StaticInit_AtExit_GiftMenu_Object_143256690  // src: GUESS (confidence: medium) (only registers sub_1417a64a0 for exit, which hands it to sub_1417a64c6; the global at 143256690; used by GiftMenu::ProcessMessage sub_14092ed20)
// sub_1400b7890 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417a64a0) (tail call)
extern "C" void sub_1417a64a0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400b7890() { return crt_atexit((void*)sub_1417a64a0); }
