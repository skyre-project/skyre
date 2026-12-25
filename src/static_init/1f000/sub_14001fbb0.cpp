// name: StaticInit_AtExit_TESNPC_ReleaseRefEntryArray_14209c960  // src: GUESS (confidence: high) (only registers sub_14174ba60 for exit, which calls ReleaseRefEntryArray; the global at 14209c960; used by TESNPC::ApplyCachedFaceGenEntry sub_1403c14a0)
// sub_14001fbb0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174ba60) (tail call)
extern "C" void sub_14174ba60();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001fbb0() { return crt_atexit((void*)sub_14174ba60); }
