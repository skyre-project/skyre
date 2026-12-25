// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_141740120 as the handler)
// sub_14000dbd0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141740120) (tail call)
extern "C" void AtExit_ClearArchiveEntries();  // 141740120
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14000dbd0() { return crt_atexit((void*)AtExit_ClearArchiveEntries); }
