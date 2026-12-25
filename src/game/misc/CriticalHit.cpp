// CriticalHit: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CriticalHit.h
#include "types/CriticalHit.h"
#include <new>
#include "global_names.h"  // global names
#include "types/BSTEventSource.h"
#include <windows.h>
#include <stdint.h>
extern "C" extern __declspec(thread) int _Init_thread_epoch;
extern "C" void __cdecl _Init_thread_header(int*);
extern "C" void __cdecl _Init_thread_footer(int*);
extern "C" void __cdecl _Init_thread_abort(int*);
extern "C" int atexit(void(__cdecl*)(void));
extern "C" void BSTArrayHeapAllocator_ctor(void*);
extern "C" void BSTArrayBase_ctor(void*);
extern "C" void dtor_140ce0cb0(void*);
extern "C" void dtor_140ce0970(void*);
extern "C" void dtor_141799a80(void);
extern "C" extern char DAT_143243d60[];
extern "C" extern int DAT_143243db8;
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
struct Opaque_1406c7bf0_criticalHit;
extern "C" void* CriticalHit_GetEventSource(void);
extern "C" long long sub_1406d1b40(BSTEventSource* a, void* b);
extern "C" long long BSTEventSource_RemoveEventSink_d22a0(void*, long long);
// Opaque_1406d02a0_param2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d02a0_param2;
// Opaque_1406d02a0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d02a0_self;
extern "C" void sub_1406d10f0(void* obj, void* args);

// sub_1406d1750  name: CriticalHit::GetEventSource  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406d1750 -- function-local static getter for the 3-pair object at 143243d60 (pairs built by
// sub_140ce0cb0 / sub_140ce0970), under the MSVC thread-safe-static guard 143243db8.
// static
void* CriticalHit::GetEventSource() {
    SKD_FN(1406d1750);
    if (CriticalHit_GetEventSource_guard > _Init_thread_epoch) {
        _Init_thread_header(&CriticalHit_GetEventSource_guard);
        if (CriticalHit_GetEventSource_guard == -1) {
            try {
                new (CriticalHit_GetEventSource_static_data) T;
                atexit(dtor_141799a80);
            } catch (...) {
                _Init_thread_abort(&CriticalHit_GetEventSource_guard);
                throw;
            }
            _Init_thread_footer(&CriticalHit_GetEventSource_guard);
            return CriticalHit_GetEventSource_static_data;
        }
    }
    return CriticalHit_GetEventSource_static_data;
}

// sub_1406c7bf0  name: CriticalHit::SendEvent  // src: GUESS (confidence: medium) (gets event source via GetEventSource, then tail-calls a dispatcher with the event source and the cri)
// Calls sub_1406d1750() (CriticalHit::GetEventSource per known names) and tail-calls sub_1406d1b40(eventSource, criticalHit).
long long CriticalHit::SendEvent() {
    SKD_FN(1406c7bf0);
    Opaque_1406c7bf0_criticalHit* criticalHit /* src: GUESS (low) */ = (Opaque_1406c7bf0_criticalHit*)this;
    BSTEventSource* eventSource = (BSTEventSource*)CriticalHit_GetEventSource();  // src: GUESS (medium) (return of GetEventSource)
    return sub_1406d1b40(eventSource, criticalHit);
}

// sub_1406c7c20  name: CriticalHit::ProcessEvent  // src: GUESS (confidence: low) (gets the CriticalHit event source, then tail-forwards it with the context to a dispatcher)
// sub_1406c7c20: calls sub_1406d1750(), then tail-jumps to sub_1406d22a0(result, a1).
long long CriticalHit::ProcessEvent() {
    SKD_FN(1406c7c20);
    long long context /* src: GUESS (low) */ = (long long)this;
    // known name: CriticalHit::GetEventSource
    void* eventSource = CriticalHit_GetEventSource();  // src: GUESS (medium)
    return BSTEventSource_RemoveEventSink_d22a0(eventSource, context);
}

// sub_1406d02a0  name: CriticalHit::SendEvent  // src: GUESS (confidence: medium) (packs self, param2, flag into args, fetches CriticalHit::GetEventSource, dispatches args to the even)
void CriticalHit::SendEvent_1406d02a0(void* param2__p, char flag /* src: GUESS (low) */) {
    SKD_FN(1406d02a0);
    Opaque_1406d02a0_self* self /* src: GUESS (low) */ = (Opaque_1406d02a0_self*)this;
    Opaque_1406d02a0_param2* param2 /* src: GUESS (low) */ = (Opaque_1406d02a0_param2*)param2__p;
    struct Args {
        void* target;  // src: GUESS (low)
        void* value;  // src: GUESS (low)
        char flag;  // src: GUESS (low)
    } args;
    if (self) {
        // args is a stack struct passed by address to the dispatcher
        args.target = self;
        args.value = param2;
        args.flag = flag;
        void* eventSource = CriticalHit_GetEventSource();  // src: GUESS (medium)
        sub_1406d10f0(eventSource, &args);
    }
}
