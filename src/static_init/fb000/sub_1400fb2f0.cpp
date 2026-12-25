// name: StaticInit_fb000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bcc70 as the handler)
// sub_1400fb2f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bcc70) (tail call)
extern "C" void ReleaseGlobalSharedPtr_bcc70();  // 1417bcc70
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb2f0() { return crt_atexit((void*)ReleaseGlobalSharedPtr_bcc70); }
