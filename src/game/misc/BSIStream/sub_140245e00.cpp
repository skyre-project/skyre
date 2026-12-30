// name: BSIStream::ProcessJob  // src: GUESS (confidence: medium) (waits on job state bits, claims job via CAS, runs worker, publishes result, releases old *out via BS)
// sub_140245e00 -- job-state transition: wait out transient states, bind a worker object to the
// job, claim it (state -> 0xA...), recycle the job's pool slot, run the worker, publish result,
// move to the final state, and hand the job back through *out.
#include "types/BSResource__Stream.h"
#include "types/TESObjectREFR.h"
#include "types/Struct_140245e00.h"
#include <intrin.h>

namespace {
// Struct_140245e00_base_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140245e00_base_2 {
    unsigned char _pad_0[0x600];
    unsigned char freeTail[0x8];  // 600  src: GUESS (low)
};
}

namespace {
// Struct_140245e00_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140245e00_base {
    unsigned char _pad_0[0x400];
    unsigned char freeSlots[0x8];  // 400  src: GUESS (low)
};
}
struct BSIStream;
struct BSResourceEntry;

namespace {
// Struct_140245e00_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140245e00_slot {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140245e00_slot) == 0x10, "Struct_140245e00_slot layout");
}
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" BSIStream* BSIStream_ctor_e47a0(void*, void*);  // 140fe47a0
extern "C" void BSIStream_dtor(void*);  // 140fe48a0
extern "C" long long LipSynchAnim_LoadFromStream(void*);  // 1402431c0
extern "C" unsigned int BSResource_AcquireOrCreateEntry(void*, BSResourceEntry*, void*, void*, void*);  // 140246670
extern "C" void BSResource_EntryRelease(void*);  // 140246fe0
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
namespace {
struct Obj {
    virtual void* Dtor(unsigned);
    char _p[0x08];
    volatile long rc;
};  // count at +0x10 (retail)
struct Job {
    char _0[0xc];
    volatile long state;
    void* slot;
    char _18[8];
    Obj* worker;
    long long result;
};
__forceinline void AddRef(Obj* o) {
    long v = o->rc, p;
    do {
        p = v;
        v = _InterlockedCompareExchange(&o->rc, v + 0x1000, v);
    } while (v != p);
}
__forceinline void Release(Obj* o) {
    long v = o->rc, p, n;
    do {
        p = v;
        n = v - 0x1000;
        v = _InterlockedCompareExchange(&o->rc, v - 0x1000, v);
    } while (v != p);
    if ((n & 0xFFFFF000) == 0) o->Dtor(1);
}
struct Holder {
    Obj* p;
    Holder() : p(0) {}
    ~Holder() {
        if (p) Release(p);
    }
};
struct Tmp {
    void* a[2];
    Tmp() { a[0] = 0; }
    ~Tmp() { BSFixedString_Release(this); }
};
struct Handle {
    alignas(8) char buf[0x20];  // ctor sub_140fe47a0 / dtor sub_140fe48a0 touch 0x20 (retail room 0x20)
    Handle(void* r) { BSIStream_ctor_e47a0(this, r); }
    ~Handle() { BSIStream_dtor(this); }
};
static_assert(sizeof(Handle) == 0x20, "retail size");
}
extern "C" unsigned sub_140245e00(Struct_140245e00* mgr /* src: GUESS (medium) */, long long noRun /* src: GUESS (medium) */, Job* job /* src: GUESS (high) */, Job** out /* src: GUESS (medium) */) {
    unsigned result = 0;  // src: GUESS (medium)
    Holder ref;  // src: GUESS (medium)
    int curState = job->state;  // src: GUESS (medium)
    unsigned spins = 0;  // src: GUESS (medium)
    int stateBits;  // src: GUESS (medium)
    unsigned claimed;  // src: GUESS (medium)
    for (;;) {
        for (;;) {
            stateBits = curState & 0x70000000;
            if (stateBits == 0) break;
            if (stateBits == 0x50000000) break;
            if (stateBits == 0x20000000) break;
            if (stateBits == 0x10000000) break;
            if (((stateBits - 0x30000000) & 0xEFFFFFFF) == 0) goto done;
            if (stateBits == 0x70000000) {
                if (spins >= 0x2710)
                    Sleep(1);
                else {
                    ++spins;
                    Sleep(0);
                }
                curState = job->state;
            }
        }
        {
            Obj* old = job->worker;  // src: GUESS (medium)
            Obj* cur = ref.p;  // src: GUESS (medium)
            if (cur != old) {
                if (cur) AddRef(cur);
                job->worker = cur;
                if (old) Release(old);
            }
        }
        if (!ref.p) {
            BSResource_AcquireOrCreateEntry(mgr, (BSResourceEntry*)job, (void*)noRun, mgr->streamLocation, &ref.p);
            if (!ref.p) {
                result = 1;
                goto done;
            }
        }
        claimed = (curState & 0x7FFFFFF) | 0xA0000000;
        {
            unsigned exp = curState & 0x7FFFFFFF;  // src: GUESS (medium)
            unsigned prev = _InterlockedCompareExchange(&job->state, claimed, exp);  // src: GUESS (medium)
            curState = prev;
            if (prev == exp) break;
        }
    }
    {
        Tmp tmp;  // src: GUESS (medium)
        Struct_140245e00_slot* slot = (Struct_140245e00_slot*)job->slot;  // src: GUESS (medium)
        if (slot) {
            job->slot = 0;
            unsigned long long base = (unsigned long long)mgr + 0x168;  // src: GUESS (medium)
            if ((unsigned long long)slot >= base && (unsigned long long)slot < base + 0x400) {
                BSFixedString_Release(&slot->name);
                unsigned n = 0;  // src: GUESS (low)
                unsigned long long ent = base + 8ull * (unsigned)_InterlockedExchangeAdd((volatile long*)&((Struct_140245e00_base_2*)base)->freeTail[0], 1);  // src: GUESS (low)
                while (_InterlockedCompareExchange64((volatile long long*)&((Struct_140245e00_base*)ent)->freeSlots[0], (long long)slot, 0)) {
                    unsigned w;  // src: GUESS (low)
                    if (n >= 0x2710)
                        w = 1;
                    else {
                        ++n;
                        w = 0;
                    }
                    Sleep(w);
                }
                _mm_mfence();
            }
        }
        if (!noRun) {
            typedef void (*RunFn)(Obj*, void*);
            ((void (*)(Obj*, void*))(*(const BSResource__Stream_vtbl**)ref.p)->DoGetName)(ref.p, &tmp);  // class: RECORDED (receiver seen in the original game)
        }
        {
            Handle h(&ref.p);  // src: GUESS (medium)
            job->result = LipSynchAnim_LoadFromStream(&h);
        }
        int fin = 0x38000000;  // src: GUESS (medium)
        if (((stateBits - 0x10000000) & 0xEFFFFFFF) != 0) fin = 0x30000000;
        unsigned cur = claimed, prev;  // src: GUESS (medium)
        do {
            prev = cur;
            cur = _InterlockedCompareExchange(&job->state, fin | (cur & 0x7FFFFFF), cur);
        } while (cur != prev);
    }
done: {
    Job* old = *out;  // src: GUESS (medium)
    if (job != old) {
        *out = job;
        BSResource_EntryRelease(old);
    }
}
    return result;
}
