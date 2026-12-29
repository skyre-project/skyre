// name: ContractedDisease::GetEventSource  // src: GUESS (confidence: high) (Guarded static event source; sent with the contracted disease message, the ContractedDisease statistic counter registers there)
// sub_1406d1660 -- function-local static getter for the 3-pair object at 143243d00 (pairs built by
// sub_140ce0cb0 / sub_140ce0970), under the MSVC thread-safe-static guard 143243d58.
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
void dtor_1417999c0(void);
extern char DAT_143243d00[];
extern int DAT_143243d58;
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
extern "C" void* sub_1406d1660(void) {
    if (GetStaticPairSingleton_guard > _Init_thread_epoch) {
        _Init_thread_header(&GetStaticPairSingleton_guard);
        if (GetStaticPairSingleton_guard == -1) {
            try {
                new (GetStaticPairSingleton_static_data) T;
                atexit(dtor_1417999c0);
            } catch (...) {
                _Init_thread_abort(&GetStaticPairSingleton_guard);
                throw;
            }
            _Init_thread_footer(&GetStaticPairSingleton_guard);
            return GetStaticPairSingleton_static_data;
        }
    }
    return GetStaticPairSingleton_static_data;
}
