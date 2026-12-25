// name: StaticInit_AtExit_TESObjectACTI_ClearAndFreeEntryArray_14207aef8  // src: GUESS (confidence: high) (only registers sub_1417466c0 for exit, which calls ClearAndFreeEntryArray; the global at 14207aef8; used by TESModelTextureSwap::UnpackTextureSwapChunkData sub_1401ecdc0)
// sub_140017630 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417466c0) (tail call)
extern "C" void sub_1417466c0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140017630() { return crt_atexit((void*)sub_1417466c0); }
