// DisarmedEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DisarmedEvent.h
#include "types/DisarmedEvent.h"
#include <new>
#include "global_names.h"  // global names
extern "C" extern __declspec(thread) int _Init_thread_epoch;
extern "C" void __cdecl _Init_thread_header(int*);
extern "C" void __cdecl _Init_thread_footer(int*);
extern "C" void __cdecl _Init_thread_abort(int*);
extern "C" int atexit(void(__cdecl*)(void));
extern "C" void BSTArrayHeapAllocator_ctor(void*);
extern "C" void BSTArrayBase_ctor(void*);
extern "C" void dtor_140ce0cb0(void*);
extern "C" void dtor_140ce0970(void*);
extern "C" void dtor_141798ae0(void);
extern "C" extern char DAT_143243090[];
extern "C" extern int DAT_1432430e8;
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

// sub_1406c0db0  name: DisarmedEvent::GetEventSource  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406c0db0 -- function-local static getter for the 3-pair object at 143243090 (pairs built by
// sub_140ce0cb0 / sub_140ce0970), under the MSVC thread-safe-static guard 1432430e8.
// static
void* DisarmedEvent::GetEventSource() {
    SKD_FN(1406c0db0);
    if (DisarmedEvent_GetEventSource_guard > _Init_thread_epoch) {
        _Init_thread_header(&DisarmedEvent_GetEventSource_guard);
        if (DisarmedEvent_GetEventSource_guard == -1) {
            try {
                new (DisarmedEvent_GetEventSource_static_data) T;
                atexit(dtor_141798ae0);
            } catch (...) {
                _Init_thread_abort(&DisarmedEvent_GetEventSource_guard);
                throw;
            }
            _Init_thread_footer(&DisarmedEvent_GetEventSource_guard);
            return DisarmedEvent_GetEventSource_static_data;
        }
    }
    return DisarmedEvent_GetEventSource_static_data;
}
