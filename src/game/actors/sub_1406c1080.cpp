// name: MurderCrime::GetEventSource  // src: GUESS (confidence: high) (static event source notified by MurderAlarm for the player; the MurderCrime stat incrementer registers on it)
// sub_1406c1080 -- function-local static getter for the 3-pair object at 1432431b0 (pairs built by
// sub_140ce0cb0 / sub_140ce0970), under the MSVC thread-safe-static guard 143243208.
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
void dtor_141798d20(void);
extern char DAT_1432431b0[];
extern int DAT_143243208;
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
extern "C" void* sub_1406c1080(void) {
    if (Actor_GetKillStaticsSingleton_guard > _Init_thread_epoch) {
        _Init_thread_header(&Actor_GetKillStaticsSingleton_guard);
        if (Actor_GetKillStaticsSingleton_guard == -1) {
            try {
                new (Actor_GetKillStaticsSingleton_static_data) T;
                atexit(dtor_141798d20);
            } catch (...) {
                _Init_thread_abort(&Actor_GetKillStaticsSingleton_guard);
                throw;
            }
            _Init_thread_footer(&Actor_GetKillStaticsSingleton_guard);
            return Actor_GetKillStaticsSingleton_static_data;
        }
    }
    return Actor_GetKillStaticsSingleton_static_data;
}
