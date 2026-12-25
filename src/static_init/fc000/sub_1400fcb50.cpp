// name: RegisterStaticDestructor_fc000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417bed40 as the destructor)
// sub_1400fcb50 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bed40) (tail call)
extern "C" void ReleaseStaticSharedObject_bed40();  // 1417bed40
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fcb50() { return crt_atexit((void*)ReleaseStaticSharedObject_bed40); }
