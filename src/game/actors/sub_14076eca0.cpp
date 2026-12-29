// name: JailEscape::GetEventSource  // src: GUESS (confidence: high) (static event source notified by SetEscaping; the JailEscape stat incrementer registers on it)
// sub_14076eca0 -- function-local static getter for the 3-pair object at 143244f50 (pairs built by
// sub_140ce0cb0 / sub_140ce0970), under the MSVC thread-safe-static guard 143244fa8.
#include <new>
#include "global_names.h"  // global names
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int*);
void __cdecl _Init_thread_footer(int*);
void __cdecl _Init_thread_abort(int*);
int atexit(void(__cdecl*)(void));
void BSTArrayHeapAllocator_ctor(void*);
void BSTArrayBase_ctor(void*);
void dtor_140ce0cb0(void*);
void dtor_140ce0970(void*);
void dtor_14179b420(void);
extern char DAT_143244f50[];
extern int DAT_143244fa8;
}
namespace {
struct A {
    A() { BSTArrayHeapAllocator_ctor(this); }
    ~A() { dtor_140ce0cb0(this); }
    char b[16];
};
struct B {
    B() { BSTArrayBase_ctor(this); }
    ~B() { dtor_140ce0970(this); }
    char b[8];
};
struct Pair {
    A a;
    B b;
};
struct T {
    Pair p0;
    Pair p1;
    Pair p2;
    void* x;
    char y;
    T() {
        x = 0;
        y = 0;
    }
};
}
extern "C" void* sub_14076eca0(void) {
    if (GetEscapeStateSingleton_guard > _Init_thread_epoch) {
        _Init_thread_header(&GetEscapeStateSingleton_guard);
        if (GetEscapeStateSingleton_guard == -1) {
            try {
                new (GetEscapeStateSingleton_static_data) T;
                atexit(dtor_14179b420);
            } catch (...) {
                _Init_thread_abort(&GetEscapeStateSingleton_guard);
                throw;
            }
            _Init_thread_footer(&GetEscapeStateSingleton_guard);
            return GetEscapeStateSingleton_static_data;
        }
    }
    return GetEscapeStateSingleton_static_data;
}
