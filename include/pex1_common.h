// pex1_common.h -- shared helpers for the pex1 reconstructions.
#pragma once
#include "slots.h"
#include <intrin.h>
#include <emmintrin.h>

// allocation-tag word at TLS block +0x768 (canonical shared name, declare only)
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// magic-static epoch word at TLS block +0x2A08
extern "C" __declspec(thread) int _Init_thread_epoch;   // CRT thread-static epoch (retail TLS +0x2a08)

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

extern "C" {
void  BSFixedString_ctor_b0f90(void* out, const char* s);   // BSFixedString ctor(&handle, "s"); returns out (ignored here)
void  BSFixedString_ctor_b1040(void* dst, void* src);       // BSFixedString copy ctor
void  BSFixedString_Release(void* fs);                   // BSFixedString release
void  BSFixedString_assign_b11e0(void* dst, void* src);       // BSFixedString assign
void* InputEvent_QUserEvent_7eed0();                           // BSFixedString* Empty()
int   crt_atexit(void*);                      // atexit
void  crt_Init_thread_header(void*);                      // _Init_thread_header
void  crt_Init_thread_footer(void*);                      // _Init_thread_footer
void  operator_delete_sized(void* p, unsigned int n);  // sized operator delete
void* crt_memset(void* p, int c, unsigned long long n);  // memset
}

namespace {

// scoped save/set/restore of the allocation tag (held-pointer form)
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned v) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = v;
    }
    ~TagScope() { *slot = old; }
};

// value form (tag word re-read through the TLS block each time)
struct TagScopeV {
    unsigned old;
    TagScopeV(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScopeV() { core1_tlsAllocTag = old; }
};

// BSFixedString handle owners
struct FS0 {  // zero-initialised
    void* p;
    FS0() : p(0) {}
    ~FS0() { BSFixedString_Release(&p); }
};
struct FST {  // uninitialised temp, filled by a copy ctor
    void* p;
    ~FST() { BSFixedString_Release(&p); }
};

// recursive spin lock guard (ctor out-of-line sub_140199fa0, inline unlock dtor)
struct SpinLock { unsigned owner; long count; };
struct Guard {
    SpinLock* lk;
    ~Guard() {
        if (lk != 0) {
            _mm_lfence();
            if (lk->owner == GetCurrentThreadId()) {
                if (lk->count == 1) {
                    lk->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lk->count, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lk->count);
                }
            }
        }
    }
};

// BSResource::Stream-style intrusive reference: dword at +0x10, step 0x1000, last release -> vtable slot 0 (1)
struct RCObj { void** vt; char pad[8]; volatile long refs; };
static __forceinline void ReleaseRC(RCObj* p) {
    volatile long* rc = &p->refs;
    unsigned cur = *rc;
    unsigned prev, nw;
    do {
        prev = cur;
        nw = prev - 0x1000;
        cur = _InterlockedCompareExchange(rc, nw, prev);
    } while (cur != prev);
    if ((nw & 0xfffff000u) == 0) ((void (*)(void*, int))((const RefCountedSlots_vtbl*)p->vt)->DeletingDtor)(p, 1);
}

}  // namespace
