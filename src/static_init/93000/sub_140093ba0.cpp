// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_141792880, registering a static destructor)
// sub_140093ba0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141792880) (tail call)
extern "C" void AtExit_DestroyMessageOfTheDayReceiver();  // 141792880
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140093ba0() { return crt_atexit((void*)AtExit_DestroyMessageOfTheDayReceiver); }
