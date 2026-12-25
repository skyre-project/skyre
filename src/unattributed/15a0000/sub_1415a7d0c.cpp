// name: _Init_thread_header  // src: CRT_LIB (vcruntime thread_safe_statics: decides which thread constructs a function-static)
// sub_1415a7d0c -- CRT _Init_thread_header(int* guard): thread-safe-static prologue (statically linked
// vcruntime code in retail). In the recompiled image it is bound to the CRT we link: retail's version
// locks retail's _Tss_mutex and reads retail's _Init_global_epoch -- state only retail's CRT startup
// initialises (the copies in initdata are never set up, EnterCriticalSection faults on them).
extern "C" void __cdecl _Init_thread_header(int* guard /* src: GUESS (high) */);

extern "C" void sub_1415a7d0c(int* guard /* src: GUESS (high) */) {
    _Init_thread_header(guard);
}
