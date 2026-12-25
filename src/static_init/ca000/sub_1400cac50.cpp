// name: StaticInit_AtExit_Actor_BSFixedString_14325a758  // src: GUESS (confidence: high) (only registers sub_1417b0480 for exit, which calls BSFixedString::Release; the global at 14325a758; used by Actor::SetTypedFormSlotWithStrings sub_140a679b0)
// sub_1400cac50 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b0480) (tail call)
extern "C" void sub_1417b0480();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400cac50() { return crt_atexit((void*)sub_1417b0480); }
