// name: BSTEventSink_BountyEvent_AtExit  // src: GUESS (confidence: medium) (XCU initialiser tail-calls atexit helper with the BSTEventSink<Bounty::Event> init as argument)
// sub_1400a06d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141797e00) (tail call)
extern "C" void sub_141797e00();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a06d0() { return crt_atexit((void*)sub_141797e00); }
