// BSJobs__JobListLocal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSJobs__JobListLocal.h
#include "types/BSJobs__JobListLocal.h"
#include "types/Struct_140ebbe30.h"
#include "stored_function.h"
#include "skd_ints.h"
#include <intrin.h>
#include <windows.h>
#include "types/Struct_140ebc070.h"
#include "global_names.h"  // global names
#include "types/BSJobs__JobThread.h"

namespace {
// Struct_140ebc170_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ebc170_self_h {
    unsigned char _pad_0[0x70];
    unsigned char activeCounts[0x8];  // 70  src: GUESS (medium)
};
}

namespace {
// Struct_140ebbc60_entry: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140ebbc60_entry {
    unsigned char _pad_0[0x8];
    void* jobParam;  // 08  src: GUESS (low)
};
}
namespace {
// Struct_140ebc170_entry: the fields this code uses; src: SHAPE (class not known)
struct Struct_140ebc170_entry {
    void* jobFunction;                        // 00  src: GUESS (medium)
    void* jobArgument;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ebc170_entry) == 0x10, "Struct_140ebc170_entry layout");
}
// sub_140ebbc60 -- bookkeeping step on a "checkpoint" record (tail of an archive/queue object),
// run under allocation tag 0x59. mode 1: if the entry count (+0x10) is non-zero, push
// (count - last mark +0xc4) onto the u64 array at +0x18, set mark +0xc4 = count, push a
// {nullsub, DAT_143301880} pair onto the 16-byte-element array at +0 and set flag +0xd0 bit 2.
// mode 2: if flag bit 2 is set, push a {nullsub, DAT_143301884} pair, clear the bit, push a zero
// u32 onto the array at +0x48 and bump the counter at +0xb8. Other modes do nothing.
namespace {
// Struct_140ebbc60_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ebbc60_unk00_el {
    unsigned char jobFunction[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140ebbc60_unk00_el) == 0x10, "Struct_140ebbc60_unk00_el layout");
}
namespace {
// Struct_140ebbc60_self_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of BSJobs__JobListLocal::jobs; class not known)
struct Struct_140ebbc60_self_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ebbc60_self_unk00) == 0x18, "Struct_140ebbc60_self_unk00 layout");
}
namespace {
// Struct_140ebbc60_self_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of BSJobs__JobListLocal::unk18; class not known)
struct Struct_140ebbc60_self_unk18 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140ebbc60_self_unk18) == 0x10, "Struct_140ebbc60_self_unk18 layout");
}
namespace {
}
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_143301880[];
extern "C" char DAT_143301884[];
extern "C" void EmptyFunction_bdea0();  // 140ebdea0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* sizePtr, void* functor, unsigned int capacity, unsigned int elemSize);  // 140ce0a20
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
struct Functor {
    void* vt;
    void* arr;
    Functor(void* v, void* a) : vt(v), arr(a) {}
};
}
namespace {
// Struct_140ebc170_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ebc170_unk00_el {
    unsigned char _pad_0[0x8];
    char* jobArgument;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ebc170_unk00_el) == 0x10, "Struct_140ebc170_unk00_el layout");
}
extern "C" char DAT_143301888[];
// Opaque_140ebac00_arg9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebac00_arg9;
namespace {
}
extern "C" char vtbl_1417e1408[];
extern "C" unsigned DAT_14330188c;
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" char BSTArrayBase_InitialReserve(void* sizePtr, void* functor, unsigned int n, unsigned int elem);  // 140ce09f0
extern "C" void* BSFixedString_ctor_b1040(void* self, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" void BSJobs_JobListLocal_Reset(void* self);  // 140ebe4f0
// 140ebe4f0
namespace {
struct Functor_140ebcdc0 {
    void* vt;
    void* arr;
    __forceinline Functor_140ebcdc0(void* v, void* a) : vt(v), arr(a) {}
    __forceinline ~Functor_140ebcdc0() { vt = vtbl_1417e1408; }
};
// one BSTArray = {data/cap base (ctor sub_140ce0cb0 / dtor sub_140ce0f30), size part (+0x10: ctor sub_140ce0970 / dtor sub_140ce0ca0)}
struct ArrBase {
    __forceinline ArrBase() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrBase() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrSize {
    __forceinline ArrSize() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrSize() { BSTArrayBase_dtor_e0ca0(this); }
};
}
extern "C" void BSTArray_Assign_bcb40(void*, void*);  // 140ebcb40
namespace {
// Struct_140ebbe30_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ebbe30_self_h {
    unsigned char _pad_0[0x70];
    unsigned char activeCounts[0x8];  // 70  src: GUESS (medium)
};
}
namespace {
// Struct_140ebbe30_sibling: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ebbe30_sibling {
    unsigned char _pad_0[0xC8];
    unsigned int ringIndex;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ebbe30_sibling) == 0xCC, "Struct_140ebbe30_sibling layout");
}
namespace {
// Struct_140ebbe30_event: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ebbe30_event {
    void* eventHandle;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ebbe30_event) == 0x8, "Struct_140ebbe30_event layout");
}
namespace {
// Struct_140ebbe30_marker: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ebbe30_marker {
    void* jobFunction;                        // 00  src: GUESS (medium)
    void* jobArgument;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ebbe30_marker) == 0x10, "Struct_140ebbe30_marker layout");
}
extern "C" void BSResource_WorkerGroup_Run(void* self);  // 140ebdeb0
extern "C" unsigned int BSJobs_JobListLocal_RunJobsInternal(void* self, unsigned int a, void* rec, unsigned char b);  // 140ebc170
// module TLS +0x768
namespace {
struct Functor_140ebbe30 {
    void* vt;
    void* arr;
    __forceinline Functor_140ebbe30(void* v, void* a) : vt(v), arr(a) {}
    __forceinline ~Functor_140ebbe30() { vt = vtbl_1417e1408; }
};
#pragma pack(push, 4)
struct Rec {
    void* p;
    unsigned a;
    unsigned long long b;
    unsigned c;
    unsigned char flag;
    unsigned char pri;
};
#pragma pack(pop)
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) int __stdcall SwitchToThread(void);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObjectEx(void*, unsigned long, int);
extern "C" unsigned int BSJobs_GetThreadIndexForId(unsigned int);  // 140ebb760
extern "C" char DAT_1433018d0[];
extern "C" char DAT_1420ceab0;

// sub_140ebbc60  name: BSJobs::JobListLocal::InsertSyncPoint  // src: FO4_PDB (?InsertSyncPoint@JobListLocal@BSJobs@@QEAAXW4SyncType@2@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 5.2)
// sub_140ebbc60 -- bookkeeping step on a "checkpoint" record (tail of an archive/queue object),
// run under allocation tag 0x59. mode 1: if the entry count (+0x10) is non-zero, push
// (count - last mark +0xc4) onto the u64 array at +0x18, set mark +0xc4 = count, push a
// {nullsub, DAT_143301880} pair onto the 16-byte-element array at +0 and set flag +0xd0 bit 2.
// mode 2: if flag bit 2 is set, push a {nullsub, DAT_143301884} pair, clear the bit, push a zero
// u32 onto the array at +0x48 and bump the counter at +0xb8. Other modes do nothing.
void BSJobs__JobListLocal::InsertSyncPoint(int mode) {
    SKD_FN(140ebbc60);
    BSJobs__JobListLocal* self = this;
    TagScope allocTag(0x59);  // src: GUESS (medium) scoped alloc tag for the array growth
    int modeOff = mode - 1;  // src: GUESS (medium) zero-based mode index
    if (modeOff) {
        if (modeOff == 1) {
            if ((self->flags >> 2) & 1) {
                Functor allocFunctor(vtbl_1417e16e8, (char*)self);  // src: GUESS (medium) allocator for the entry array
                unsigned entryIdx = BSTArrayBase_AddUninitialized(&self->jobs.size, &allocFunctor, self->jobs.capacity, 0x10);  // src: GUESS (medium) new entry slot
                void** entry = (void**)((Struct_140ebbc60_unk00_el*)self->jobs.data)[entryIdx].jobFunction;  // src: GUESS (medium) slot pointer
                entry[0] = (void*)EmptyFunction_bdea0;
                ((Struct_140ebbc60_entry*)entry)->jobParam = BSJobs_JobListLocal_JOB_SYNCHRONIZE;
                self->flags &= ~4u;
                allocFunctor.vt = vtbl_1417e16e8;
                allocFunctor.arr = &self->stalledJobCountsBuffer;
                unsigned zeroIdx = BSTArrayBase_AddUninitialized(&self->stalledJobCountsSize, &allocFunctor, self->stalledJobCountsAllocSize, 4);  // src: GUESS (medium) new u32 slot
                if (zeroIdx != 0xFFFFFFFFu) self->stalledJobCountsBuffer[zeroIdx] = 0;
                ++self->numSyncs;
            }
        }
    } else {
        unsigned count = self->jobs.size;  // src: GUESS (high) entry count
        if (count) {
            unsigned delta = count - self->lastSignalJob;  // src: GUESS (high) entries since last mark
            Functor allocFunctor(vtbl_1417e16e8, (char*)&self->signalJobCountsBuffer);  // src: GUESS (medium) allocator for the u64 delta array
            unsigned markIdx = BSTArrayBase_AddUninitialized(&self->signalJobCountsSize, &allocFunctor, self->signalJobCountsAllocSize, 8);  // src: GUESS (medium) new delta slot
            if (markIdx != 0xFFFFFFFFu) ((unsigned long long*)self->signalJobCountsBuffer)[markIdx] = delta;
            self->lastSignalJob = self->jobs.size;
            allocFunctor.vt = vtbl_1417e16e8;
            allocFunctor.arr = self;
            unsigned entryIdx = BSTArrayBase_AddUninitialized(&self->jobs.size, &allocFunctor, self->jobs.capacity, 0x10);  // src: GUESS (medium) new entry slot
            void** entry = (void**)((Struct_140ebbc60_unk00_el*)self->jobs.data)[entryIdx].jobFunction;  // src: GUESS (medium) slot pointer
            entry[0] = (void*)EmptyFunction_bdea0;
            ((Struct_140ebbc60_entry*)entry)->jobParam = BSJobs_JobListLocal_JOB_SIGNAL;
            self->flags |= 4;
        }
    }
}

// sub_140ebc170  name: BSJobs::JobListLocal::RunJobsInternal  // src: FO4_PDB (?RunJobsInternal@JobListLocal@BSJobs@@AEAAHIAEAUThreadJobListState@2@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 7.5)
// sub_140ebc170 -- BSResource worker: run one group's work items. `a1` is the pool/group (entry table pointer
// at +0, 16-byte entries {fn, arg}; head index +0x90 (u64 cmpxchg'd); per-slot refcounts +0x18 (u64[]), flags
// +0x48 (u32[]); slot count +0x28; completion event ptr +0xB0; generation +0xA0; max runs +0xC0; active
// counters at +0x70 + 8*+0xC8), `a3` the caller's cursor {+8 generation, +0xC slot, +0x10 entry, +0x14
// snapshot of head}. Walks entries from the cursor: entry tag DAT_143301880 = run (claim by CAS on head, call
// fn(arg), drop slot refcount, signal on last), DAT_143301884 = slot release marker (spin on slot flags),
// DAT_143301888 = stop. Returns a bit set: 1 ran work, 2 finished/signalled, 4 held, 0x10 flag consumed, 0x20 stale.
unsigned BSJobs__JobListLocal::RunJobsInternal(unsigned unused2 /* src: GUESS (high) */, unsigned* cursor /* src: GUESS (high) */, unsigned char limited /* src: GUESS (medium) */) {
    SKD_FN(140ebc170);
    Struct_140ebbe30* self /* src: GUESS (high) */ = (Struct_140ebbe30*)this;
    unsigned runsLeft;  // src: GUESS (medium) -- +0xC0 when limited, else all ones
    unsigned head;  // src: GUESS (high) -- snapshot of pool head +0x90
    unsigned result;  // src: GUESS (high) -- bit set returned to caller
    char done;  // src: GUESS (medium) -- loop exit flag
    unsigned expectedHead;  // src: GUESS (medium) -- head value the claim CAS expects
    unsigned entryIndex;  // src: GUESS (high) -- cursor entry index
    char* entryTag;  // src: GUESS (high) -- tag word of the entry
    bool lastRun;  // src: GUESS (medium) -- this run consumed the last budget unit
    HANDLE* eventPtr;  // src: GUESS (medium) -- completion event pointer +0xB0
    s64 slotIndex;  // src: GUESS (medium) -- slot index as 64-bit
    volatile long* flags;  // src: GUESS (medium) -- slot flags word
    long flagsValue;  // src: GUESS (medium) -- masked flags value
    long prevFlags;  // src: GUESS (medium) -- flags value returned by CAS
    unsigned resultBits;  // src: GUESS (low) -- temporary for result bits

    if (cursor[2] != self->generation)
        return 0x20;
    if (limited)
        runsLeft = self->unkC0;
    else
        runsLeft = 0xFFFFFFFF;
    head = *(unsigned int*)&self->currentJob;
    result = 0;
    cursor[5] = head;
    done = 0;
    expectedHead = head;
    do {
        entryIndex = cursor[4];
        if (entryIndex > head)
            break;
        entryTag = ((Struct_140ebc170_unk00_el*)self->jobs)[entryIndex].jobArgument;
        if (entryTag == BSJobs_JobListLocal_JOB_SIGNAL)
            ++cursor[3];
        else if (entryTag == BSJobs_JobListLocal_JOB_SYNCHRONIZE)
            goto TAG_RELEASE;
        else if (entryTag == BSJobs_JobListLocal_JOB_LIST_DONE)
            goto TAG_STOP;
    LABEL_10:
        if (entryIndex == expectedHead &&
            _InterlockedCompareExchange64((volatile long long*)&self->currentJob, expectedHead + 1, expectedHead) == cursor[5]) {
            (*(FunctionPointer<void(void*)>*)&((Struct_140ebc170_entry*)self->jobs)[cursor[4]].jobFunction)(((Struct_140ebc170_entry*)self->jobs)[cursor[4]].jobArgument);
            lastRun = runsLeft-- == 1;
            done |= lastRun;
            result |= 1u;
            if (_InterlockedExchangeAdd64((volatile long long*)&((void**)self->signalCounts)[cursor[3]],
                                          0xFFFFFFFFFFFFFFFFull) == 1 &&
                cursor[3] == self->unk28 - 1) {
                eventPtr = (HANDLE*)self->eventFlag;
                if (eventPtr)
                    SetEvent(*eventPtr);
                done = 1;
                _InterlockedDecrement64(&((volatile long long*)((Struct_140ebc170_self_h*)self)->activeCounts)[self->activeCountIndex]);
                result |= 2u;
            }
        }
        ++cursor[4];
    LABEL_18:
        head = *(unsigned int*)&self->currentJob;
        expectedHead = head;
        cursor[5] = head;
    } while (!done);
    return result;

TAG_RELEASE:
    do {
        while (1) {
            slotIndex = (unsigned)(cursor[3] - 1);
            flags = (volatile long*)&((unsigned*)self->unk48)[slotIndex];
            flagsValue = *flags & 0x7FFFFFFF;
            if (((void**)self->signalCounts)[slotIndex])
                break;
            prevFlags = _InterlockedCompareExchange(flags, flagsValue | 0x80000000, flagsValue);
            if (prevFlags < 0)
                goto LABEL_29;
            if (prevFlags == flagsValue) {
                if (flagsValue)
                    done = 1;
                resultBits = result | 0x10;
                if (!flagsValue)
                    resultBits = result;
                result = resultBits;
            LABEL_29:
                entryIndex = cursor[4];
                expectedHead = cursor[5];
                goto LABEL_10;
            }
        }
    } while (flagsValue != _InterlockedCompareExchange(flags, flagsValue + 1, flagsValue));
    result |= 4u;
    done = 1;
    goto LABEL_18;

TAG_STOP:
    result |= 2u;
    done = 1;
    goto LABEL_18;
}

// sub_140ebcdc0  name: BSJobs::JobListLocal::JobListLocal  // src: FO4_PDB (??0JobListLocal@BSJobs@@QEAA@AEBVBSFixedString@@EIIIPEAVBSEventFlag@@_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 8.3 above the next one)
// sub_140ebcdc0 -- BSResource archive-reader group constructor (0xD8-byte object). Builds the three
// BSTArray pairs (+0x00 16-byte entries sized a5+2*a6+1, +0x18 u64s sized a6+1, +0x30 empty, +0x48 u32s sized
// a6+1), the interned name string (+0x60 from a2), the completion event (+0x68, auto-reset), zeroes the
// worker state (+0x70..+0xA8), and stores the owner (+0xB0 = a8), capacity hints (+0xBC = a5, +0xC0 = a7),
// the clamped slot count (+0xCC = min(a4, 0x20)), the flags (+0xD0 = 0x40 when the global worker count > 6 and
// (a9 || slots > 6)) and a3 (+0xD4); finally runs the post-init hook sub_140ebe4f0. Returns the object.
void* BSJobs__JobListLocal::JobListLocal(void* internName /* src: GUESS (medium) */, unsigned char flagsByte /* src: GUESS (low) */, unsigned slotCountIn /* src: GUESS (medium) */, int hintA /* src: GUESS (low) */, int count /* src: GUESS (low) */, int hintB /* src: GUESS (low) */, void* owner__p, bool forceFlag /* src: GUESS (low) */) {
    SKD_FN(140ebcdc0);
    BSJobs__JobListLocal* self /* src: GUESS (high) */ = this;
    Opaque_140ebac00_arg9* owner /* src: GUESS (medium) */ = (Opaque_140ebac00_arg9*)owner__p;
    BSTArrayHeapAllocator_ctor(self);
    BSTArrayBase_ctor(&self->jobs.size);
    {
        Functor_140ebcdc0 f(vtbl_1417e16e8, (char*)self);  // src: GUESS (low)
        BSTArrayBase_InitialReserve(&self->jobs.size, &f, hintA + 2 * count + 1, 0x10);
    }
    BSTArrayHeapAllocator_ctor(&self->signalJobCountsBuffer);
    BSTArrayBase_ctor(&self->signalJobCountsSize);
    {
        Functor_140ebcdc0 f(vtbl_1417e16e8, (char*)&self->signalJobCountsBuffer);  // src: GUESS (low)
        BSTArrayBase_InitialReserve(&self->signalJobCountsSize, &f, count + 1, 8);
    }
    BSTArrayHeapAllocator_ctor(&self->signalJobCountAStaticBuffer);
    BSTArrayBase_ctor(&self->signalJobCountAStaticSize);
    BSTArrayHeapAllocator_ctor(&self->stalledJobCountsBuffer);
    BSTArrayBase_ctor(&self->stalledJobCountsSize);
    {
        Functor_140ebcdc0 f(vtbl_1417e16e8, (char*)&self->stalledJobCountsBuffer);  // src: GUESS (low)
        BSTArrayBase_InitialReserve(&self->stalledJobCountsSize, &f, count + 1, 4);
    }
    BSFixedString_ctor_b1040(&self->name, internName);
    *(HANDLE*)&self->threadSignOffEvent = CreateEventA(nullptr, 0, 0, nullptr);
    self->unk70 = 0;
    self->unk78 = 0;
    self->unk80 = 0;
    self->unk88 = 0;
    self->currentJob = 0;
    self->numThreadsSignedUp = 0;
    self->version = 0;
    self->waitForGuard = 0;
    self->eventFlag = owner;
    self->numSyncs = 0;
    self->jobCountHint = hintA;
    self->maxRunsPerPass = hintB;
    (*(unsigned long long*)&self->lastSignalJob) = 0;
    unsigned cap = 0x20;  // src: GUESS (medium) clamped slot count
    if (slotCountIn < 0x20) cap = slotCountIn;
    self->usedThreads = cap;
    self->flags = 0;
    self->overallPriority = flagsByte;
    if (g_InitJobThreads_int > 6 && (forceFlag || cap > 6))
        self->flags = 0x40;
    else
        self->flags = 0;
    BSJobs_JobListLocal_Reset(self);
    return self;
}

// sub_140ebe4f0  name: BSJobs::JobListLocal::Reset  // src: FO4_PDB (?Reset@JobListLocal@BSJobs@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 4.3 above the next one)
// sub_140ebe4f0 -- reset a file/async-read state object. In "flush" mode (flags bit 4) it runs the
// pending-list helper and zeroes the per-slot dword array; otherwise it empties the three
// arrays, clears bit 3 and the aux counters. Then it resets the wait event, clears the result
// word and sets the idle bits (flags = (flags & ~4) | 3).
unsigned BSJobs__JobListLocal::Reset() {
    SKD_FN(140ebe4f0);
    Struct_140ebc070* self = (Struct_140ebc070*)this;
    if ((unsigned char)(self->jobListFlags >> 4) & 1) {
        BSTArray_Assign_bcb40(&self->unk30[0], &self->syncCounters);
        unsigned slotCount = self->unk58;  // src: GUESS (medium) element count of slot array
        if (slotCount) {
            unsigned* slot = (unsigned int*)self->unk48;  // src: GUESS (medium) per-slot dword array
            unsigned* slotEnd = slot + slotCount;  // src: GUESS (medium) one past last slot
            for (; slot != slotEnd; ++slot) {
                *slot = 0;
                _ReadWriteBarrier();
            }
        }
    } else {
        _ReadWriteBarrier();
        if (self->unk00) self->jobCount = 0;
        if (self->syncCounters) self->syncCounterCount = 0;
        if (self->unk48) self->unk58 = 0;
        self->jobListFlags &= ~8u;
        self->unkA8 = 0;
        self->unkB8 = 0;
        self->unkC4 = 0;
    }
    ResetEvent((HANDLE)self->threadSignOffEvent);
    unsigned flags = self->jobListFlags & 0xfffffffbu;  // src: GUESS (high) flags word with bit 2 cleared
    self->unkC8 = 0;
    flags |= 3;
    self->jobListFlags = flags;
    return flags;  // src: GUESS (low)
}

// sub_140ebbe30  name: BSJobs::JobListLocal::Kick  // src: GUESS (confidence: medium) (clears pending counter, queues offsets and marker, links sibling, runs or submits group work)
// sub_140ebbe30 -- BSResource archive-reader/worker group: "kick" step (called with the group `self`, an optional
// sibling group `sibling`, and a `wait` flag). Clears the pending counter (+0x90) and the done bit (+0xD0 bit 1).
// If the group has queued work (+0x10 != 0): under alloc-tag 0x59, once per group (flag bit 3) it appends the
// current offset (count - mark(+0xC4)) to the u64 list at +0x18 (re-seeding it via sub_140ebcb40 when flag bit 4
// is set) and a {nullsub, DAT_143301888} marker to the 16-byte array at +0, then sets bit 3. Afterwards it
// links the sibling's slot (+0xA8), advances the 4-slot ring index (+0xC8) marking the slot busy, and either
// runs the group synchronously (wait==0 => sub_140ebdeb0) or submits a request record through
// sub_140ebc170 under a +0x98 reference (signals the completion event +0x68 when the last reference drops).
// With no queued work it just signals the sibling's event (+0xB0).
void BSJobs__JobListLocal::Kick(void* sibling__p, char wait /* src: GUESS (medium) */) {
    SKD_FN(140ebbe30);
    Struct_140ebbe30* self /* src: GUESS (high) */ = (Struct_140ebbe30*)this;
    Struct_140ebbe30_sibling* sibling /* src: GUESS (medium) */ = (Struct_140ebbe30_sibling*)sibling__p;
    self->currentJob = 0;
    if (!self->unkCC) wait = 1;
    self->statusFlags &= ~2u;
    if (self->jobCount) {
        unsigned* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (high)
        unsigned savedTag = *tlsSlot;  // src: GUESS (high)
        *tlsSlot = 0x59;
        if (!((self->statusFlags >> 3) & 1)) {
            unsigned queued = self->jobCount;  // src: GUESS (medium)
            char* offsets = (char*)&self->signalCounts;  // src: GUESS (medium)
            {
                Functor_140ebbe30 offsetFunctor(vtbl_1417e16e8, offsets);  // src: GUESS (low)
                unsigned index = BSTArrayBase_AddUninitialized(&self->unk28, &offsetFunctor, self->unk20, 8);  // src: GUESS (medium)
                if (index != 0xFFFFFFFFu) ((unsigned long long*)(*(char**)offsets))[index] = 0;
                ((unsigned long long*)(*(char**)offsets))[index] = (unsigned)(queued - self->unkC4);
            }
            if ((self->statusFlags >> 4) & 1) ((bool (*)(void* src, void* dst))BSTArray_Assign_bcb40)(offsets, &self->unk30[0]);
            {
                Functor_140ebbe30 markerFunctor(vtbl_1417e16e8, (char*)self);  // src: GUESS (low)
                unsigned markerIndex = BSTArrayBase_AddUninitialized(&self->jobCount, &markerFunctor, self->unk08, 0x10);  // src: GUESS (medium)
                Struct_140ebbe30_marker* marker = &((Struct_140ebbe30_marker*)self->jobs)[(unsigned long long)markerIndex];  // src: GUESS (medium)
                marker->jobFunction = (void*)EmptyFunction_bdea0;
                marker->jobArgument = BSJobs_JobListLocal_JOB_LIST_DONE;
            }
            self->statusFlags |= 8;
        }
        *tlsSlot = savedTag;
        if (sibling)
            *(void**)&self->unkA8 = &((unsigned long long*)sibling)[sibling->ringIndex + 0xE];
        else
            *(void**)&self->unkA8 = 0;
        unsigned ringIndex = (self->activeCountIndex + 1) & 3;  // src: GUESS (medium)
        self->activeCountIndex = ringIndex;
        ((unsigned long long*)((Struct_140ebbe30_self_h*)self)->activeCounts)[ringIndex] = 1;
        if (!wait) {
            BSResource_WorkerGroup_Run(self);
            return;
        }
        Rec rec;  // src: GUESS (medium)
        rec.p = 0;
        rec.a = self->generation;
        rec.b = 0;
        rec.c = 0;
        rec.flag = wait;
        rec.pri = 0;
        _InterlockedIncrement64((volatile long long*)&self->unk98);
        BSJobs_JobListLocal_RunJobsInternal(self, 0, &rec, 0);
        if (_InterlockedExchangeAdd64((volatile long long*)&self->unk98, -1) != 1) return;
        SetEvent((HANDLE)self->unk68);
    } else {
        Struct_140ebbe30_event* event = (Struct_140ebbe30_event*)*(void***)&self->eventFlag;  // src: GUESS (medium)
        if (!event) return;
        SetEvent(event->eventHandle);
    }
}

// sub_140ebc070  name: BSJobs::JobListLocal::Wait  // src: GUESS (confidence: medium) (spins on the last queued counter, waits on the event until pending count clears, then sets the finis)
// sub_140ebc070 -- task group drain/finish: if the group has members (+0x10), is not yet marked
// finished (bit 1 of +0xd0) and has a queue (+0x28), spin until the last queued counter (qword at
// +0x18[count-1]) drops to <= 0 -- helping run work on this thread slot when the worker flag is set,
// otherwise yielding (SwitchToThread) -- then bump the waiter count (+0xa0), wait on the event (+0x68)
// until the pending count (+0x98) clears and run the completion routine sub_140ebe4f0. Finally mark finished.
void BSJobs__JobListLocal::Wait() {
    SKD_FN(140ebc070);
    Struct_140ebc070* self = (Struct_140ebc070*)this;
    if (self->jobCount != 0) {
        if ((self->jobListFlags & 2) != 0 || self->syncCounterCount == 0) return;
        unsigned int tid = BSJobs_GetThreadIndexForId(GetCurrentThreadId());  // src: GUESS (medium) thread index from TLS id
        BSJobs__JobThread* slot;  // src: GUESS (medium) per-thread worker slot, null when index out of range
        if (tid >= g_InitJobThreads_int)
            slot = 0;
        else
            slot = &((BSJobs__JobThread*)g_BSJobs_JobThread)[tid];
        for (;;) {
            unsigned int cnt = self->syncCounterCount;  // src: GUESS (high) queue entry count
            s64* q = cnt ? (long long*)&((void**)self->syncCounters)[(cnt - 1)] : 0;  // src: GUESS (medium) last queued counter
            if (*q <= 0) break;
            if (slot && bJoblistActiveWait_General)
                slot->ProcessJobQueue((char*)self);
            else
                SwitchToThread();
        }
        _InterlockedIncrement64((volatile long long*)&self->unkA0);
        while (*(long long*)&self->unk98 > 0)
            WaitForSingleObjectEx((void*)self->threadSignOffEvent, 0xFFFFFFFFu, 0);
        ((void (*)(Struct_140ebc070*))BSJobs_JobListLocal_Reset)(self);
    }
    self->jobListFlags |= 2u;
}
