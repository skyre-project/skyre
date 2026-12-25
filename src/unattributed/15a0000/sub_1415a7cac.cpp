// name: _Init_thread_footer  // src: CRT_LIB (vcruntime thread_safe_statics: marks a function-static as constructed)
// sub_1415a7cac -- CRT _Init_thread_footer(int* guard): thread-safe-static epilogue (statically linked
// vcruntime code in retail), bound to the CRT we link for the same reason as sub_1415a7d0c: it bumps the
// CRT's own epoch counter and wakes waiters through the CRT's own mutex/condition variable.
extern "C" void __cdecl _Init_thread_footer(int* guard);

extern "C" void sub_1415a7cac(int* guard) {
    _Init_thread_footer(guard);
}
