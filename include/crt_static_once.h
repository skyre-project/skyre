// crt_static_once.h -- the thread-safe first use of a function's static variable, as the C++ runtime does it: every static
// has a guard word that gets a new epoch once it is initialised, and a thread that has seen that epoch skips the check.
#pragma once

extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c: _Init_thread_header: takes the lock, sets the guard to -1 for the first thread
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac: _Init_thread_footer: publishes the new epoch
extern "C" int crt_atexit(void (*function)(void));  // 1415a7930: atexit
extern "C" __declspec(thread) int boot_tls2a08;         // _Init_thread_epoch

template <class Initialise> __forceinline void InitStaticOnce(int* guard, Initialise initialise) {
    if (*guard > boot_tls2a08) {
        crt_Init_thread_header(guard);
        if (*guard == -1) {
            initialise();
            crt_Init_thread_footer(guard);
        }
    }
}
