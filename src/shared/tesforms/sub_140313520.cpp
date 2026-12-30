// sub_140313520 -- take recursive spin lock (owner@1431df4d8, count@1431df4dc), call sub_140313650(this+0xb0,&arg), release
// name: TESWorldSpace::ForEachDragonLandZone<FindClosestLandingZoneFunctor>  // src: FO4_PDB (??$ForEachDragonLandZone@VFindClosestLandingZoneFunctor@@@TESWorldSpace@@QEAAXAEAVFindClosestLandingZoneFunctor@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 12.9, 4.4 above the next one)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140313520_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140313520_self {
    unsigned char _pad_0[0xB0];
    unsigned char fixedRefMap[0x8];  // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140313520_self) == 0xB8, "Struct_140313520_self layout");
}

// Opaque_140313520_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140313520_arg;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" volatile unsigned DAT_1431df4d8;
extern "C" unsigned int sub_140313650(void*, void*);
namespace {
struct Spin {
    volatile unsigned* L;
    Spin(volatile unsigned* l) {
        L = l;
        unsigned tid = GetCurrentThreadId();
        _mm_lfence();
        volatile long* cnt = (volatile long*)(l + 1);
        if (l[0] == tid) {
            _InterlockedIncrement(cnt);
        } else {
            unsigned i = 0;
            if (_InterlockedCompareExchange(cnt, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(cnt, 1, 0) != 0) {
                    for (;;) {
                        ++i;
                        unsigned long ms = 0;
                        for (;;) {
                            Sleep(ms);
                            if (_InterlockedCompareExchange(cnt, 1, 0) == 0) goto got;
                            if (i < 10000) break;
                            ms = 1;
                        }
                    }
                got:
                    _mm_lfence();
                }
            }
            l[0] = tid;
            _mm_sfence();
        }
    }
    ~Spin() {
        _mm_lfence();
        if (L[0] == GetCurrentThreadId()) {
            volatile long* cnt = (volatile long*)(L + 1);
            if (*cnt == 1) {
                L[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange(cnt, 0, 1);
            } else {
                _InterlockedDecrement(cnt);
            }
        }
    }
};
}
extern "C" void sub_140313520(Struct_140313520_self* self, Opaque_140313520_arg* arg) {
    Spin globalLock(&TESWorldSpace_PersistentDataLock);  // src: GUESS (medium) (RAII guard for the global spin lock)
    Opaque_140313520_arg* argCopy = arg;  // src: GUESS (low) (local copy whose address is passed on)
    sub_140313650(&self->fixedRefMap, &argCopy);
}
