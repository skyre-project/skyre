// BSAnimationGraphManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAnimationGraphManager.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with BSAnimationGraphManager.cpp.
#include "types/BSAnimationGraphChannel.h"
#include "types/BSAnimationGraphManager.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
// Opaque_140bc0b20_a: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc0b20_a;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* out, void* lock);
// 140199fa0
namespace {
struct RecLock {
    unsigned* lk;
    __forceinline RecLock(void* l) { BSAutoLock_BSSpinLock_ctor(&lk, l); }
    __forceinline ~RecLock() {
        if (lk != 0 && *lk == GetCurrentThreadId()) {
            if (lk[1] == 1) {
                *lk = 0;
                _InterlockedCompareExchange((volatile long*)(lk + 1), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(lk + 1));
            }
        }
    }
};
}
struct BShkbAnimationGraph;
// Opaque_140bc1860_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc1860_b;
// Opaque_140bc1860_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc1860_dst;
struct Struct_140bcfbf0_a2;
extern "C" void* BSFixedString_assign_b11e0(void* dst, void* src);
extern "C" unsigned char sub_140bcfbf0(BShkbAnimationGraph* e, void* a, void* b);
namespace {
struct RecLock_140bc1860 {
    unsigned* lk;
    __forceinline RecLock_140bc1860(void* l) { BSAutoLock_BSSpinLock_ctor(&lk, l); }
    __forceinline ~RecLock_140bc1860() {
        if (lk != 0 && *lk == GetCurrentThreadId()) {
            if (lk[1] == 1) {
                *lk = 0;
                _InterlockedCompareExchange((volatile long*)(lk + 1), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(lk + 1));
            }
        }
    }
};
}

// sub_140bc0b20  name: BSAnimationGraphManager::RegisterChannels  // src: FO4_PDB (?RegisterChannels@BSAnimationGraphManager@@QEAA_NAEBV?$BSScrapArray@V?$BSTSmartPointer@VBSAnimationGraphChannel@@UBSTSmartPointerIntrusiveRefCount@@@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.0, 2.2 above the next one)
// sub_140bc0b20 -- under recursive per-thread lock (+0xa0): run sub_140bc22d0, then virtual call (+0x10) on every listener
unsigned char BSAnimationGraphManager::RegisterChannels(void* a__p) {
    SKD_FN(140bc0b20);
    Opaque_140bc0b20_a* a = (Opaque_140bc0b20_a*)a__p;
    RecLock g(&this->updateLock);  // lock at +0xa0
    unsigned char result = this->ReconcileBoundChannels((char*)a, 0);  // src: GUESS (medium)
    if (this->boundChannels.size != 0) {
        void*** p = (void***)this->boundChannels.data;
        void*** end = p + this->boundChannels.size;
        for (; p != end; p++) ((BSAnimationGraphChannel*)(*p))->ResetImpl();
    }
    return result;
}

// sub_140bc1860  name: BSAnimationGraphManager::ProcessIndexedEntry  // src: GUESS (confidence: low) (recursive lock at +0xa0, indexed entry table, copies BSFixedString at entry+0x1f0 then dispatches to)
// sub_140bc1860 -- under recursive per-thread lock (+0xa0): fetch entry[idx] (small-array at +0x40/+0x48), copy field, call sub_140bcfbf0
unsigned char BSAnimationGraphManager::ProcessIndexedEntry(void* a__p, unsigned idx /* src: GUESS (medium) */, void* dst__p, void* b__p) {
    SKD_FN(140bc1860);
    Struct_140bcfbf0_a2* a /* src: GUESS (low) */ = (Struct_140bcfbf0_a2*)a__p;
    Opaque_140bc1860_dst* dst /* src: GUESS (medium) */ = (Opaque_140bc1860_dst*)dst__p;
    Opaque_140bc1860_b* b /* src: GUESS (low) */ = (Opaque_140bc1860_b*)b__p;
    RecLock_140bc1860 recLock((char*)&this->updateLock);  // src: GUESS (medium) -- per-object recursive lock
    if ((int)idx < 0) idx = this->activeGraph;
    unsigned char result = 0;  // src: GUESS (high) -- return value
    if (idx < this->graphs.size) {
        long long* slots = (long long*)&this->graphs.data;  // src: GUESS (medium) -- entry table base
        long long* entries = slots;  // src: GUESS (medium) -- inline or heap-backed array
        if (-1 < (*(int*)&this->graphs.capacity)) entries = (long long*)*slots;
        BSFixedString_assign_b11e0(dst, (char*)entries[idx] + 0x1f0);
        if (-1 < (*(int*)&this->graphs.capacity)) slots = (long long*)(*(long long*)&this->graphs.data);
        result = sub_140bcfbf0((BShkbAnimationGraph*)slots[idx], a, b);
    }
    return result;
}
