// name: StaticInit_AtExit_ReleaseStaticMMBuffer_143211b38  // src: GUESS (confidence: high) (only registers sub_1417927d0 for exit, which is ReleaseStaticMMBuffer; the global at 143211b38; used by SetMessageOfTheDayReceiver sub_1406000e0)
// sub_140093b80 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417927d0) (tail call)
extern "C" void ReleaseStaticMMBuffer();  // 1417927d0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140093b80() { return crt_atexit((void*)ReleaseStaticMMBuffer); }
