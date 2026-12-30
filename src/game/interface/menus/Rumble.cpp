// Rumble: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Rumble.h
#include "types/Rumble.h"
#include <windows.h>
#include <intrin.h>
#include "mem_ref_release_array_helpers.h"
#include "spin_lock_raii_guard.h"
#include "global_names.h"  // global names

namespace {
// Struct_g_InitGlobalHolders_BSTArrayHeapAllocator_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_g_InitGlobalHolders_BSTArrayHeapAllocator_el {
    float unk00;                        // 00
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_g_Rumble_Update_BSTArrayHeapAllocator_2_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_g_Rumble_Update_BSTArrayHeapAllocator_2_el {
    unsigned char unk00[0x8];  // 00
};
}
namespace {
// Struct_140cee0a0_DAT_143275768: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cee0a0_DAT_143275768 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cee0a0_DAT_143275768) == 0x18, "Struct_140cee0a0_DAT_143275768 layout");
}
namespace {
struct LockWord {
    volatile unsigned owner;
    volatile long count;
};
struct Functor {
    void* vt;
    void* owner;
};
struct Rec {
    float f;
    unsigned seq;
};
}
extern "C" LockWord DAT_143275780;
extern "C" unsigned DAT_143275718;
extern "C" char DAT_143275768[];
extern "C" char DAT_143275750[];
namespace {
struct SpinGuard_140cee0a0 {
    LockWord* l;
    __forceinline SpinGuard_140cee0a0(LockWord* w) : l(w) {
        unsigned tid = GetCurrentThreadId();  // src: GUESS (medium)
        _mm_lfence();
        if (l->owner == tid) {
            _InterlockedIncrement(&l->count);
        } else {
            unsigned spins = 0;  // src: GUESS (medium)
            if (_InterlockedCompareExchange(&l->count, 1, 0)) {
                _mm_pause();
                if (_InterlockedCompareExchange(&l->count, 1, 0)) {
                again:
                    ++spins;
                    for (unsigned ms = 0;; ms = 1) {  // src: GUESS (medium)
                        Sleep(ms);
                        if (!_InterlockedCompareExchange(&l->count, 1, 0)) break;
                        if (spins < 0x2710) goto again;
                    }
                }
                _mm_lfence();
            }
            l->owner = tid;
            _mm_sfence();
        }
    }
    __forceinline ~SpinGuard_140cee0a0() {
        _mm_lfence();
        if (l->owner == GetCurrentThreadId()) {
            if (l->count == 1) {
                l->owner = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&l->count, 0, 1);
            } else {
                _InterlockedDecrement(&l->count);
            }
        }
    }
};
}
struct FPair {
    float x, y;
};
struct PairArr {
    FPair* data;
    unsigned cap;
    unsigned pad;
    char size[8];
};
extern "C" PairArr DAT_143275738;
extern "C" PairArr DAT_143275720;
namespace {
struct SpinLock_140cee410 {
    unsigned owner;
    volatile long count;
};
struct SpinGuard_140cee410 {
    SpinLock_140cee410* L;
    __forceinline SpinGuard_140cee410(SpinLock_140cee410* l) {
        L = l;
        unsigned tid = GetCurrentThreadId();  // src: GUESS (high)
        _mm_lfence();
        if (l->owner == tid) {
            _InterlockedIncrement(&l->count);
        } else {
            unsigned i = 0;  // src: GUESS (medium) (retry counter)
            bool ok = _InterlockedCompareExchange(&l->count, 1, 0) == 0;  // src: GUESS (medium)
            if (!ok) {
                _mm_pause();
                ok = _InterlockedCompareExchange(&l->count, 1, 0) == 0;
                if (!ok) {
                    for (;;) {
                        ++i;
                        unsigned long ms = 0;  // src: GUESS (medium) (sleep backoff)
                        for (;;) {
                            Sleep(ms);
                            ok = _InterlockedCompareExchange(&l->count, 1, 0) == 0;
                            if (ok) goto got;
                            if (i < 10000) break;
                            ms = 1;
                        }
                    }
                got:;
                }
                _mm_lfence();
            }
            l->owner = tid;
            _mm_sfence();
        }
    }
    __forceinline ~SpinGuard_140cee410() {
        _mm_lfence();
        if (L->owner == GetCurrentThreadId()) {
            if (*(long*)&L->count == 1) {
                L->owner = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&L->count, 0, 1);
            } else {
                _InterlockedDecrement(&L->count);
            }
        }
    }
};
struct Rec_140cee410 {
    float val;
    int key;
};  // src: GUESS (medium) (8-byte {float; int} record)
}
extern "C" unsigned DAT_143275778;
extern "C" unsigned DAT_143275760;
namespace {
// Struct_140cee700_ageList_cur: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140cee700_ageList_cur {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
};
static_assert(sizeof(Struct_140cee700_ageList_cur) == 0x8, "Struct_140cee700_ageList_cur layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int XInputSetState_0403b(unsigned int, void*);  // 140d0403b
extern "C" volatile long DAT_143275784;
extern "C" char DAT_14327571c;
extern "C" char DAT_1420ccd00;
extern "C" unsigned DAT_143275730;
extern "C" unsigned DAT_143275748;
extern "C" unsigned DAT_1420cccf8;
extern "C" unsigned DAT_1420cccfc;
namespace {
inline bool tryLock() {
    return _InterlockedCompareExchange(&g_Rumble_int, 1, 0) == 0;
}

// age one motor's effect list; returns the max intensity seen
inline float ageList(char* values, unsigned nValues, char*& base, unsigned& count, float dt, float peak) {
    for (unsigned j = 0; j < nValues; ++j) {
        float x = ((Struct_g_InitGlobalHolders_BSTArrayHeapAllocator_el*)values)[j].unk00;
        peak = (x > peak) ? x : peak;
    }
    char* listBase = base;  // src: GUESS (medium)
    char* cur = listBase;  // src: GUESS (medium)
    unsigned n = count;  // src: GUESS (medium)
    if (!n)
        cur = 0;
    for (;;) {
        char* endPtr = n ? (char*)&((Struct_g_Rumble_Update_BSTArrayHeapAllocator_2_el*)listBase)[n] : 0;  // src: GUESS (medium)
        if (cur == endPtr)
            break;
        float x = *(float*)cur;
        peak = (x > peak) ? x : peak;
        float t = ((Struct_140cee700_ageList_cur*)cur)->unk04;
        if (t <= dt) {
            long long index = (cur - listBase) >> 3;  // src: GUESS (medium)
            unsigned tailFlag = (n - (unsigned)index != 1);  // src: GUESS (low)
            BSTArrayBase_MoveItems(&count, listBase, index, n - tailFlag, tailFlag, 8);
            listBase = base;
            n = --count;
            if (n == 0)
                cur = 0;
            else
                cur = (char*)&((Struct_g_Rumble_Update_BSTArrayHeapAllocator_2_el*)listBase)[(unsigned)index];
        } else {
            ((Struct_140cee700_ageList_cur*)cur)->unk04 = t - dt;
            cur += 8;
            n = count;
            listBase = base;
        }
    }
    return peak;
}
}

// sub_140cee0a0  name: Rumble::AddContinuousRumble  // src: FO4_PDB (?AddContinuousRumble@Rumble@@YAIW4RUMBLE_TYPE@1@M@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 8.8)
// sub_140cee0a0 -- allocation-tracking sample logger. Takes the global recursive spin lock
// (owner thread id at 0x143275780, recursion count at 0x143275784; spins, then Sleep(0) and
// finally Sleep(1)), takes a monotonically increasing sequence number from 0x143275718 and
// appends the record {float value, u32 sequence} to one of two global heap arrays: kind 1 goes to
// the array at 0x143275768 (data +0, capacity +8, size +0x10), any other kind to the array at
// 0x143275750. Returns the sequence number this record got; the lock is released on exit.
// static
unsigned Rumble::AddContinuousRumble(int kind /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    SKD_FN(140cee0a0);
    SpinGuard_140cee0a0 g(&g_Rumble_pSpinLock);  // src: GUESS (medium)
    unsigned seq = uiCurrentContinuous;  // src: GUESS (high)
    Rec rec;  // src: GUESS (medium)
    rec.f = value;
    rec.seq = seq;
    if (kind == 1) {
        Functor fn;  // src: GUESS (medium)
        fn.vt = vtbl_1417e16e8;
        fn.owner = g_CleanupStaticGlobals_17b1170_BSTArrayHeapAllocator;
        unsigned idx = ((unsigned int (*)(void* arr, void* functor, unsigned int n, unsigned int a))BSTArrayBase_AddUninitialized)((char*)&((Struct_140cee0a0_DAT_143275768*)g_CleanupStaticGlobals_17b1170_BSTArrayHeapAllocator)->count[0], &fn, ((Struct_140cee0a0_DAT_143275768*)g_CleanupStaticGlobals_17b1170_BSTArrayHeapAllocator)->capacity, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) ((Rec*)(*(char**)g_CleanupStaticGlobals_17b1170_BSTArrayHeapAllocator))[idx] = rec;
    } else {
        Functor fn;  // src: GUESS (medium)
        fn.vt = vtbl_1417e16e8;
        fn.owner = g_InitGlobalHolders_BSTArrayHeapAllocator;
        unsigned idx = ((unsigned int (*)(void* arr, void* functor, unsigned int n, unsigned int a))BSTArrayBase_AddUninitialized)((char*)&((Struct_140cee0a0_DAT_143275768*)g_InitGlobalHolders_BSTArrayHeapAllocator)->count[0], &fn, ((Struct_140cee0a0_DAT_143275768*)g_InitGlobalHolders_BSTArrayHeapAllocator)->capacity, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) ((Rec*)(*(char**)g_InitGlobalHolders_BSTArrayHeapAllocator))[idx] = rec;
    }
    ++uiCurrentContinuous;
    return seq;
}

// sub_140cee260  name: Rumble::AddDiscreteRumble  // src: FO4_PDB (?AddDiscreteRumble@Rumble@@YAXW4RUMBLE_TYPE@1@MM@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 6.3)
// sub_140cee260 -- under the recursive spin lock DAT_143275780, append the float pair (x, y)
// to one of two global BSTArray<pair<float,float>> lists (which == 1 -> DAT_143275738,
// else DAT_143275720), reserving the slot through sub_140ce0a20 with a heap-allocator functor.
// static
void Rumble::AddDiscreteRumble(int which, float x, float y) {
    SKD_FN(140cee260);
    SpinGuard g(&(*(SpinLock*)&g_Rumble_pSpinLock));
    unsigned slot;  // src: GUESS (medium) index of the reserved element
    FPair* entries;  // src: GUESS (medium) backing buffer of the chosen list
    if (which == 1) {
        AllocFn fn(&g_Rumble_Update_BSTArrayHeapAllocator_2);
        slot = BSTArrayBase_AddUninitialized(g_Rumble_Update_BSTArrayHeapAllocator_2.size, &fn, g_Rumble_Update_BSTArrayHeapAllocator_2.cap, 8);
        if (slot == 0xffffffffu) return;  // reservation failed, nothing to write
        entries = g_Rumble_Update_BSTArrayHeapAllocator_2.data;
    } else {
        AllocFn fn(&g_Rumble_Update_BSTArrayHeapAllocator);
        slot = BSTArrayBase_AddUninitialized(g_Rumble_Update_BSTArrayHeapAllocator.size, &fn, g_Rumble_Update_BSTArrayHeapAllocator.cap, 8);
        if (slot == 0xffffffffu) return;  // reservation failed, nothing to write
        entries = g_Rumble_Update_BSTArrayHeapAllocator.data;
    }
    entries[slot].y = y;
    entries[slot].x = x;
}

// sub_140cee410  name: Rumble::ModifyContinuous  // src: LE_MAP (?ModifyContinuous@Rumble@@YAXIM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140cee410 -- under the recursive owner-thread spin lock DAT_143275780: update the float of
// the entry whose key (second dword of an 8-byte {float value; int key} record) equals `key`,
// searching the primary table (data DAT_143275768, count DAT_143275778) first and, only when
// not found there, the secondary table (data DAT_143275750, count DAT_143275760).
// static
void Rumble::ModifyContinuous(int key /* src: GUESS (high) */, float value /* src: GUESS (high) */) {
    SKD_FN(140cee410);
    SpinGuard_140cee410 g(&(*(SpinLock_140cee410*)&g_Rumble_pSpinLock));
    bool found = false;  // src: GUESS (high)
    unsigned i = 0;  // src: GUESS (high) (primary table index)
    do {
        if (i >= g_Rumble_KillSDM_BSTArrayBase_4) break;
        if ((*(Rec_140cee410**)&g_CleanupStaticGlobals_17b1170_BSTArrayHeapAllocator)[i].key == key) {
            (*(Rec_140cee410**)&g_CleanupStaticGlobals_17b1170_BSTArrayHeapAllocator)[i].val = value;
            found = true;
        }
        ++i;
    } while (!found);
    for (unsigned j = 0; !found; ++j) {  // src: GUESS (high) (secondary table index)
        if (j >= g_Rumble_KillSDM_BSTArrayBase_3) break;
        if ((*(Rec_140cee410**)&g_InitGlobalHolders_BSTArrayHeapAllocator)[j].key == key) {
            (*(Rec_140cee410**)&g_InitGlobalHolders_BSTArrayHeapAllocator)[j].val = value;
            found = true;
        }
    }
}

// sub_140cee700  name: Rumble::Update  // src: FO4_PDB (?Update@Rumble@@YAXM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 6.3 above the next one)
// sub_140cee700: per-frame XInput rumble update. Under the recursive spin lock {owner 0x143275780,
// count 0x143275784}: if rumble is disabled (0x14327571c) stop vibration; otherwise age the
// {intensity, remaining-time} effects of the left (0x143275720 / 0x143275750) and right
// (0x143275738 / 0x143275768) motors by dt (removing expired ones), take the max intensity of each
// and send it scaled by the strength settings (0x1420cccf8 / 0x1420cccfc).
// static
unsigned long Rumble::Update(float dt /* src: GUESS (high) */) {
    SKD_FN(140cee700);
    unsigned threadId = GetCurrentThreadId();  // src: GUESS (high)
    _mm_lfence();
    if ((*(volatile unsigned*)&g_Rumble_pSpinLock) == threadId) {
        _InterlockedIncrement(&g_Rumble_int);
    } else {
        unsigned waitCount = 0;  // src: GUESS (medium)
        if (!tryLock()) {
            _mm_pause();
            if (!tryLock()) {
                for (;;) {
                    ++waitCount;
                    unsigned sleepMs = 0;  // src: GUESS (medium)
                    bool acquired = false;  // src: GUESS (medium)
                    for (;;) {
                        Sleep(sleepMs);
                        if (tryLock()) {
                            acquired = true;
                            break;
                        }
                        if (waitCount < 0x2710)
                            break;
                        sleepMs = 1;
                    }
                    if (acquired)
                        break;
                }
            }
            _mm_lfence();
        }
        (*(volatile unsigned*)&g_Rumble_pSpinLock) = threadId;
        _mm_sfence();
    }

    if (g_Rumble_Update_flag) {
        unsigned zeroState = 0;  // src: GUESS (medium)
        XInputSetState_0403b(0, &zeroState);
    } else if (g_SetGlobal_ee6e0_flag && dt > 0.0f) {
        float leftPeak = ageList((*(char**)&g_InitGlobalHolders_BSTArrayHeapAllocator), g_Rumble_KillSDM_BSTArrayBase_3, (*(char**)&g_Rumble_Update_BSTArrayHeapAllocator), g_Rumble_KillSDM_BSTArrayBase, dt, 0.0f);  // src: GUESS (medium)
        float rightPeak = ageList((*(char**)&g_CleanupStaticGlobals_17b1170_BSTArrayHeapAllocator), g_Rumble_KillSDM_BSTArrayBase_4, (*(char**)&g_Rumble_Update_BSTArrayHeapAllocator_2), g_Rumble_KillSDM_BSTArrayBase_2, dt, 0.0f);  // src: GUESS (medium)
        unsigned short rumble[2];  // src: GUESS (medium)
        rumble[0] = (unsigned short)(int)(float)((float)(long long)g_Rumble_Update_int * leftPeak);
        rumble[1] = (unsigned short)(int)(float)((float)(long long)g_Rumble_Update_int_2 * rightPeak);
        XInputSetState_0403b(0, rumble);
    }

    _mm_lfence();
    unsigned long currentTid = GetCurrentThreadId();  // src: GUESS (medium)
    if ((*(volatile unsigned*)&g_Rumble_pSpinLock) == currentTid) {
        if (g_Rumble_int == 1) {
            (*(volatile unsigned*)&g_Rumble_pSpinLock) = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&g_Rumble_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_Rumble_int);
        }
    }
    return currentTid;  // src: GUESS (low)
}

// sub_140ceea80  name: Rumble::DisableRumble  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ceea80 -- stop controller-0 vibration: XInputSetState(0, &{0,0}).
// static
unsigned long Rumble::DisableRumble() {
    SKD_FN(140ceea80);
    unsigned vib = 0;
    return XInputSetState_0403b(0, &vib);
}
