// name: StaticInit_AtExit_bhkRagdollController_bhkRagdollController_ClearEntryArray_1420d1f50  // src: GUESS (confidence: high) (only registers sub_1417b3f60 for exit, which calls bhkRagdollController::ClearEntryArray; the global at 1420d1f50; used by bhkRagdollController::~bhkRagdollController sub_14106c670)
// sub_1400eb420 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b3f60) (tail call)
extern "C" void sub_1417b3f60();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400eb420() { return crt_atexit((void*)sub_1417b3f60); }
