// BSJobs__JobThread: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSJobs__JobThread.h
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "types/BSJobs__JobThread.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSThread.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_BSJobs__JobThread_ringBuffer_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BSJobs__JobThread_ringBuffer_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140ebd020_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140ebd020_entry {
    unsigned char _pad_0[0x200];
    unsigned long long unk200;          // 200
    unsigned int unk208;                // 208
    unsigned char unk20C[0x8];          // 20C  src: SHAPE (embedded object: address only)
    unsigned int unk214;                // 214
    unsigned short unk218;              // 218
    unsigned char _pad_21A[0x1E6];
};
static_assert(sizeof(Struct_140ebd020_entry) == 0x400, "Struct_140ebd020_entry layout");
}

namespace {
// Struct_140ebd020_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ebd020_self {
    unsigned char _pad_0[0xA44];
    unsigned char unkA44[0x4];  // A44  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ebd020_self) == 0xA48, "Struct_140ebd020_self layout");
}

extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a42638[];
extern "C" void* DAT_143301898;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_143301880[];
extern "C" unsigned DAT_14330188c;
extern "C" unsigned char DAT_1420ceaa4;

extern "C" char DAT_141a42620[];
namespace {
// Struct_140ebde40_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ebde40_unk00 {
    unsigned char _pad_0[0x60];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_140ebde40_unk00) == 0x68, "Struct_140ebde40_unk00 layout");
}
namespace {
// Struct_140ebde40_best_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ebde40_best_2 {
    unsigned char _pad_0[0x10];
    int priority;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ebde40_best_2) == 0x14, "Struct_140ebde40_best_2 layout");
}
namespace {
// Struct_140ebde40_grp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ebde40_grp {
    unsigned char _pad_0[0x60];
    void* owner;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x38];
    int priority;  // A0  src: GUESS (medium)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_140ebde40_grp) == 0xA8, "Struct_140ebde40_grp layout");
}
namespace {
// Struct_140ebde40_best: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ebde40_best {
    Struct_140ebde40_unk00* group;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int pri;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ebde40_best) == 0x18, "Struct_140ebde40_best layout");
}

// sub_140ebab10  name: BSJobs::JobThread::ThreadProc  // src: GUESS (confidence: medium) (vtbl slot 001 is ThreadProc; this is the thread entry)
// ScrapHeap JobThread entry: one-time init, optional hook, wait/service loop until stop flag at +0xA74.
uint32_t BSJobs__JobThread::ThreadProc() {
    SKD_FN(140ebab10);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, str_ScrapHeapJobThread);
    if (g_BSJobs_JobThread_ThreadProc_ptr)
        ((void (*)(char*))g_BSJobs_JobThread_ThreadProc_ptr)((char*)this);
    // Loop until the stop flag is set; each wake-up services one job state.
    while (!*(unsigned char*)&this->shutDown) {
        WaitForSingleObject(*(HANDLE*)this->semaphore, 0xFFFFFFFF);
        if (!*(unsigned char*)&this->shutDown)
            this->ProcessJobQueue(0);
    }
    return 0;
}

// sub_140ebabb0  name: BSJobs::JobThread::~JobThread  // src: GUESS (confidence: high) (calls base teardown, then frees 0xa78-byte object when flags&1 is set; scalar deleting destructor)
// sub_140ebabb0: conditional-free wrapper; cleanup this, if (flags&1) free-sized(this, 0xa78); return this.
BSJobs__JobThread* BSJobs__JobThread::Destruct_140ebabb0(unsigned int flags) {
    SKD_FN(140ebabb0);
    this->Destruct_140ce3fe0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0xa78u);
    return this;
}

namespace {
// What an entry of a job list does when it is no job but a marker (compared by address).
const char* const kNewSection = BSJobs_JobListLocal_JOB_SIGNAL;

// BSJobs::JobList, as far as the threads use it.
struct JobList {
    struct Job {
        void (*function)(void* argument);
        const void* argument;  // or a marker
    };
    Job* jobs;  // 00
    unsigned char _pad_08[0x48 - 0x08];
    const unsigned int* jobsWaitingForSection;  // 48  for each section; the highest bit is a lock
    unsigned char _pad_50[0x68 - 0x50];
    HANDLE unusedEvent;  // 68  set when no thread uses the list any more
    unsigned char _pad_70[0x90 - 0x70];
    unsigned int nextJob;  // 90
    unsigned char _pad_94[0x98 - 0x94];
    volatile long long users;           // 98
    unsigned int submission;            // A0  counts how often the list was used
    unsigned char _pad_A4[0xA8 - 0xA4];
    const volatile long long* waitsFor;  // A8  no job may start while this is above 0
    unsigned char _pad_B0[0xCC - 0xB0];
    unsigned int threadsToWake;  // CC
    unsigned char _pad_D0[0xD4 - 0xD0];
    uint8_t priority;  // D4  0 is the most urgent
};
static_assert(offsetof(JobList, priority) == 0xD4, "JobList layout");

// BSJobs::ThreadJobListState: how far a thread has come in a list.
struct ThreadJobListState {
    JobList* list;                      // 00
    unsigned int submission;            // 08
    unsigned int section;               // 0C
    unsigned int job;                   // 10
    unsigned int nextJob;               // 14
    uint8_t unk18;                      // 18
    uint8_t priority;                   // 19
};
static_assert(sizeof(ThreadJobListState) == 0x20, "ThreadJobListState layout");

// BSJobs::JobThread::SubmitRingBuffer: offers of work to all threads.
struct SubmitRingBuffer {
    struct Desc {
        JobList* list;                  // 00
        unsigned int job;               // 08
        unsigned int section;           // 0C
        unsigned long long submission;  // 10
        volatile long freePlaces;       // 18  how many more threads can take the offer
        volatile long activePlaces;     // 1C  places that are free or just being taken
    };
    static const unsigned int kSize = 256;
    Desc descs[kSize];
    volatile long long head;            // 2000  the positions only grow; their low byte is the index
    volatile long long readable;        // 2008  the offers before this are complete
    volatile long long tail;            // 2010  the next one to write

    static __forceinline unsigned int IndexOf(long long position) { return static_cast<uint8_t>(position); }
    __forceinline Desc& At(long long position) { return descs[IndexOf(position)]; }
};
static_assert(offsetof(SubmitRingBuffer, tail) == 0x2010, "SubmitRingBuffer layout");

const unsigned int kNoState = 0xFFFFFFFF;

// The thread's 64 states. Those in use form a ring, the others a list.
struct StateTable {
    struct Link {
        unsigned int next;
        unsigned int previous;
    };
    ThreadJobListState states[64];      // 000
    Link links[64];                     // 800
};

enum RunResult : unsigned int {
    kHasToWait = 0x10,  // the next section has to wait; the rest of the list has to be offered again
    kIsLeft = 0x26,  // the list is finished, outdated, or the last thread of a section does the rest
};
}  // namespace

extern "C" SubmitRingBuffer::Desc* BSJobs_JobThread_FindHighestPrioritySlot(BSJobs__JobThread* thread, JobList* list);  // 140ebde40: finds the latest offer of the list
extern "C" void BSJobs_JobThread_TryAdvanceRingCursor(SubmitRingBuffer* ring);  // 140ebddc0: moves the head over the taken offers
extern "C" unsigned int BSJobs_JobListLocal_RunJobsInternal(JobList* list, unsigned int threadNumber, ThreadJobListState* state, unsigned char canStopEarly);  // 140ebc170

namespace {
__forceinline SubmitRingBuffer* RingOf(BSJobs__JobThread* thread) { return static_cast<SubmitRingBuffer*>(thread->ringBuffer); }
__forceinline StateTable& StatesOf(BSJobs__JobThread* thread) { return *reinterpret_cast<StateTable*>(thread->stateArray); }

__forceinline void WakeThreads(BSJobs__JobThread* thread, long count) {
    ReleaseSemaphore(*reinterpret_cast<HANDLE*>(thread->semaphore), count, nullptr);
}

__forceinline void Release(JobList* list) {
    if (_InterlockedDecrement64(&list->users) == 0)
        SetEvent(list->unusedEvent);
}

// The same as sub_140ebddc0.
__forceinline void SkipTakenOffers(SubmitRingBuffer* ring) {
    long long head = ring->head;
    while (ring->IndexOf(head) != ring->IndexOf(ring->readable) && ring->At(head).activePlaces == 0) {
        const long long seen = _InterlockedCompareExchange64(&ring->head, head + 1, head);
        head = seen == head ? head + 1 : seen;
    }
}

__forceinline SubmitRingBuffer::Desc* NextOffer(BSJobs__JobThread* thread) {
    SubmitRingBuffer* ring = RingOf(thread);
    BSJobs_JobThread_TryAdvanceRingCursor(ring);
    for (; static_cast<long long>(thread->nextRingFetch) != ring->readable; ++thread->nextRingFetch) {
        SubmitRingBuffer::Desc& offer = ring->At(thread->nextRingFetch);
        if (offer.freePlaces > 0)
            return &offer;
    }
    return nullptr;
}

__forceinline bool WorksOn(BSJobs__JobThread* thread, const SubmitRingBuffer::Desc& offer) {
    const StateTable& table = StatesOf(thread);
    const unsigned int first = thread->activeStateList;
    if (first == kNoState)
        return false;
    unsigned int index = first;
    do {
        const JobList* list = table.states[index].list;
        if (list == offer.list && list->submission == static_cast<unsigned int>(offer.submission))
            return true;
        index = table.links[index].next;
    } while (index != first);
    return false;
}

__forceinline ThreadJobListState& ActivateState(BSJobs__JobThread* thread) {
    StateTable& table = StatesOf(thread);
    const unsigned int index = thread->nextAvailableStateIndex;
    thread->nextAvailableStateIndex = table.links[index].next;
    const unsigned int first = thread->activeStateList;
    if (first == kNoState) {
        table.links[index].previous = index;
        table.links[index].next = index;
        thread->activeStateList = index;
    } else {
        const unsigned int last = table.links[first].previous;
        table.links[index].next = first;
        table.links[index].previous = last;
        table.links[last].next = index;
        table.links[thread->activeStateList].previous = index;
    }
    return table.states[index];
}

__forceinline void DeactivateState(BSJobs__JobThread* thread, unsigned int index) {
    StateTable& table = StatesOf(thread);
    table.states[index].list = nullptr;
    const unsigned int next = table.links[index].next;
    if (next == index) {
        thread->activeStateList = kNoState;
    } else {
        const unsigned int previous = table.links[index].previous;
        if (thread->activeStateList == index)
            thread->activeStateList = next;
        table.links[next].previous = previous;
        table.links[previous].next = next;
    }
    table.links[index].next = thread->nextAvailableStateIndex;
    table.links[index].previous = kNoState;
    thread->nextAvailableStateIndex = index;
}

// Takes a place in an offer: of the wanted list, or of the next list that has one free.
__forceinline void TakeOffer(BSJobs__JobThread* thread, JobList* wanted) {
    SubmitRingBuffer::Desc* offer = wanted ? BSJobs_JobThread_FindHighestPrioritySlot(thread, wanted) : NextOffer(thread);
    if (!offer || WorksOn(thread, *offer))
        return;
    if (!wanted && (offer->freePlaces <= 0 || _InterlockedDecrement(&offer->freePlaces) < 0))
        return;

    ThreadJobListState& state = ActivateState(thread);
    JobList* list = offer->list;
    state.list = list;
    state.submission = offer->submission;
    state.section = offer->section;
    state.nextJob = offer->job;
    state.job = offer->job;
    state.priority = list->priority;
    if (!wanted) {
        _InterlockedDecrement(&offer->activePlaces);
        BSJobs_JobThread_TryAdvanceRingCursor(RingOf(thread));
        return;
    }
    // The offer may be old: start where the list is now.
    state.submission = list->submission;
    const unsigned int nextJob = list->nextJob;
    state.nextJob = nextJob;
    state.job = nextJob;
    state.section = 0;
    for (unsigned int i = 0; i < nextJob; ++i) {
        if (list->jobs[i].argument == kNewSection)
            ++state.section;
    }
}

// The wanted list, or the most urgent one that can run.
__forceinline unsigned int ChooseState(BSJobs__JobThread* thread, const JobList* wanted, uint8_t* priority) {
    const StateTable& table = StatesOf(thread);
    const unsigned int first = thread->activeStateList;
    unsigned int chosen = kNoState;
    *priority = 0xFF;
    unsigned int index = first;
    do {
        const ThreadJobListState& state = table.states[index];
        const bool isBetter = wanted ? state.list == wanted
                                     : state.priority < *priority && !(state.list->waitsFor && *state.list->waitsFor > 0);
        if (isBetter) {
            *priority = state.priority;
            chosen = index;
        }
        index = table.links[index].next;
    } while (index != first);
    return chosen;
}

__forceinline unsigned int JobsWaiting(const ThreadJobListState& state) {
    return state.list->jobsWaitingForSection[state.section - 1] & 0x7FFFFFFF;
}

__forceinline void Offer(BSJobs__JobThread* thread, const ThreadJobListState& state) {
    SubmitRingBuffer::Desc offer;
    offer.job = state.job;
    offer.section = state.section;
    offer.submission = state.submission;
    offer.list = state.list;
    if (JobsWaiting(state) == 0)
        return;

    for (;;) {
        SubmitRingBuffer* ring = RingOf(thread);
        const long places = JobsWaiting(state);
        BSJobs_JobThread_TryAdvanceRingCursor(ring);
        long long tail = ring->tail;
        while (ring->IndexOf(tail + 1) != ring->IndexOf(ring->head)) {
            const long long seen = _InterlockedCompareExchange64(&ring->tail, tail + 1, tail);
            if (seen == tail) {
                SubmitRingBuffer::Desc& desc = ring->At(tail);
                desc.list = offer.list;
                desc.job = offer.job;
                desc.section = offer.section;
                desc.submission = offer.submission;
                desc.freePlaces = places;
                desc.activePlaces = places;
                _mm_mfence();
                while (ring->readable != tail)
                    SwitchToThread();
                ring->readable = tail + 1;
                for (unsigned int i = state.list->threadsToWake; i; --i)
                    WakeThreads(thread, 1);
                return;
            }
            SwitchToThread();
            SkipTakenOffers(ring);
            tail = seen;
        }
        // The ring is full: the other threads have to empty it.
        WakeThreads(thread, g_InitJobThreads_int);
        SwitchToThread();
    }
}
}  // namespace

// sub_140ebc4b0  name: BSJobs::JobThread::ProcessJobQueue  // src: GUESS (confidence: medium) (self is the pool; loops over ring queue at +0x2000 and active slot list; called from ThreadProc)
// Works through the job lists that are offered, the most urgent first, until nothing is left to do here. With a list
// given it works on that one only and stops when it has left it; that is how a thread waits for a list to be finished.
long long BSJobs__JobThread::ProcessJobQueue(char* listToFinish) {
    SKD_FN(140ebc4b0);
    JobList* wanted = reinterpret_cast<JobList*>(listToFinish);
    bool hasLeftWanted = false;
    this->nextRingFetch = RingOf(this)->head;
    do {
        if (this->shutDown)
            break;
        if (this->nextAvailableStateIndex != kNoState)
            TakeOffer(this, wanted);
        if (this->activeStateList == kNoState)
            break;
        bool hasProgressed;
        do {
            hasProgressed = false;
            uint8_t priority;
            const unsigned int index = ChooseState(this, wanted, &priority);
            if (index != kNoState) {
                ThreadJobListState& state = StatesOf(this).states[index];
                JobList* list = state.list;
                _InterlockedIncrement64(&list->users);
                const unsigned char canStopEarly = priority && !wanted ? g_BSJobs_JobThread_ProcessJobQueue_flag : 0;
                _InterlockedIncrement64(&list->users);
                const unsigned int result = BSJobs_JobListLocal_RunJobsInternal(list, this->threadNumber, &state, canStopEarly);
                Release(list);
                if (result & kHasToWait) {
                    Offer(this, state);
                    hasProgressed = true;
                }
                if (result & kIsLeft) {
                    DeactivateState(this, index);
                    hasProgressed = !wanted;
                    hasLeftWanted = wanted != nullptr;
                }
                Release(list);
            }
        } while (hasProgressed && this->activeStateList != kNoState);
    } while (!hasLeftWanted);
    return 0;  // retail returns nothing
}

// sub_140ebd020  name: BSJobs::JobThread::JobThread  // src: EXE (RTTI BSJobs::JobThread; constructor stores vtbl_141a42620)
// BSJobs::JobThread ctor (sub_140ebd020): base ctor, vtable, 64-entry table init, trailing fields.
BSJobs__JobThread* BSJobs__JobThread::JobThread() {
    SKD_FN(140ebd020);
    char* self /* src: GUESS (high) */ = (char*)this;
    BSJobs__JobThread* const self_ = (BSJobs__JobThread*)self;  // src: GUESS (medium) typed view of self
    u64 remaining;  // src: GUESS (medium) loop counter, 0x40 iterations
    char* entry;  // src: GUESS (medium) current 0x400-byte table block
    self_->Construct();
    remaining = 0x40;
    (*(void**)self_) = BSJobs_JobThread_vftable;
    entry = self + 0x50;
    do {
        *(unsigned long long*)(entry + 0x000) = 0;
        *(unsigned int*)(entry + 0x000 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x000 + 0xC) = 0;
        *(unsigned int*)(entry + 0x000 + 0x14) = 0;
        *(unsigned short*)(entry + 0x000 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x020) = 0;
        *(unsigned int*)(entry + 0x020 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x020 + 0xC) = 0;
        *(unsigned int*)(entry + 0x020 + 0x14) = 0;
        *(unsigned short*)(entry + 0x020 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x040) = 0;
        *(unsigned int*)(entry + 0x040 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x040 + 0xC) = 0;
        *(unsigned int*)(entry + 0x040 + 0x14) = 0;
        *(unsigned short*)(entry + 0x040 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x060) = 0;
        *(unsigned int*)(entry + 0x060 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x060 + 0xC) = 0;
        *(unsigned int*)(entry + 0x060 + 0x14) = 0;
        *(unsigned short*)(entry + 0x060 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x080) = 0;
        *(unsigned int*)(entry + 0x080 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x080 + 0xC) = 0;
        *(unsigned int*)(entry + 0x080 + 0x14) = 0;
        *(unsigned short*)(entry + 0x080 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x0A0) = 0;
        *(unsigned int*)(entry + 0x0A0 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x0A0 + 0xC) = 0;
        *(unsigned int*)(entry + 0x0A0 + 0x14) = 0;
        *(unsigned short*)(entry + 0x0A0 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x0C0) = 0;
        *(unsigned int*)(entry + 0x0C0 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x0C0 + 0xC) = 0;
        *(unsigned int*)(entry + 0x0C0 + 0x14) = 0;
        *(unsigned short*)(entry + 0x0C0 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x0E0) = 0;
        *(unsigned int*)(entry + 0x0E0 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x0E0 + 0xC) = 0;
        *(unsigned int*)(entry + 0x0E0 + 0x14) = 0;
        *(unsigned short*)(entry + 0x0E0 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x100) = 0;
        *(unsigned int*)(entry + 0x100 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x100 + 0xC) = 0;
        *(unsigned int*)(entry + 0x100 + 0x14) = 0;
        *(unsigned short*)(entry + 0x100 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x120) = 0;
        *(unsigned int*)(entry + 0x120 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x120 + 0xC) = 0;
        *(unsigned int*)(entry + 0x120 + 0x14) = 0;
        *(unsigned short*)(entry + 0x120 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x140) = 0;
        *(unsigned int*)(entry + 0x140 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x140 + 0xC) = 0;
        *(unsigned int*)(entry + 0x140 + 0x14) = 0;
        *(unsigned short*)(entry + 0x140 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x160) = 0;
        *(unsigned int*)(entry + 0x160 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x160 + 0xC) = 0;
        *(unsigned int*)(entry + 0x160 + 0x14) = 0;
        *(unsigned short*)(entry + 0x160 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x180) = 0;
        *(unsigned int*)(entry + 0x180 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x180 + 0xC) = 0;
        *(unsigned int*)(entry + 0x180 + 0x14) = 0;
        *(unsigned short*)(entry + 0x180 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x1A0) = 0;
        *(unsigned int*)(entry + 0x1A0 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x1A0 + 0xC) = 0;
        *(unsigned int*)(entry + 0x1A0 + 0x14) = 0;
        *(unsigned short*)(entry + 0x1A0 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x1C0) = 0;
        *(unsigned int*)(entry + 0x1C0 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x1C0 + 0xC) = 0;
        *(unsigned int*)(entry + 0x1C0 + 0x14) = 0;
        *(unsigned short*)(entry + 0x1C0 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x1E0) = 0;
        *(unsigned int*)(entry + 0x1E0 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x1E0 + 0xC) = 0;
        *(unsigned int*)(entry + 0x1E0 + 0x14) = 0;
        *(unsigned short*)(entry + 0x1E0 + 0x18) = 0;
        ((Struct_140ebd020_entry*)entry)->unk200 = 0;
        ((Struct_140ebd020_entry*)entry)->unk208 = 0xFFFFFFFFu;
        remaining -= 0x20;
        *(unsigned long long*)((Struct_140ebd020_entry*)entry)->unk20C = 0;
        ((Struct_140ebd020_entry*)entry)->unk214 = 0;
        ((Struct_140ebd020_entry*)entry)->unk218 = 0;
        *(unsigned long long*)(entry + 0x220) = 0;
        *(unsigned int*)(entry + 0x220 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x220 + 0xC) = 0;
        *(unsigned int*)(entry + 0x220 + 0x14) = 0;
        *(unsigned short*)(entry + 0x220 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x240) = 0;
        *(unsigned int*)(entry + 0x240 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x240 + 0xC) = 0;
        *(unsigned int*)(entry + 0x240 + 0x14) = 0;
        *(unsigned short*)(entry + 0x240 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x260) = 0;
        *(unsigned int*)(entry + 0x260 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x260 + 0xC) = 0;
        *(unsigned int*)(entry + 0x260 + 0x14) = 0;
        *(unsigned short*)(entry + 0x260 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x280) = 0;
        *(unsigned int*)(entry + 0x280 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x280 + 0xC) = 0;
        *(unsigned int*)(entry + 0x280 + 0x14) = 0;
        *(unsigned short*)(entry + 0x280 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x2A0) = 0;
        *(unsigned int*)(entry + 0x2A0 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x2A0 + 0xC) = 0;
        *(unsigned int*)(entry + 0x2A0 + 0x14) = 0;
        *(unsigned short*)(entry + 0x2A0 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x2C0) = 0;
        *(unsigned int*)(entry + 0x2C0 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x2C0 + 0xC) = 0;
        *(unsigned int*)(entry + 0x2C0 + 0x14) = 0;
        *(unsigned short*)(entry + 0x2C0 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x2E0) = 0;
        *(unsigned int*)(entry + 0x2E0 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x2E0 + 0xC) = 0;
        *(unsigned int*)(entry + 0x2E0 + 0x14) = 0;
        *(unsigned short*)(entry + 0x2E0 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x300) = 0;
        *(unsigned int*)(entry + 0x300 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x300 + 0xC) = 0;
        *(unsigned int*)(entry + 0x300 + 0x14) = 0;
        *(unsigned short*)(entry + 0x300 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x320) = 0;
        *(unsigned int*)(entry + 0x320 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x320 + 0xC) = 0;
        *(unsigned int*)(entry + 0x320 + 0x14) = 0;
        *(unsigned short*)(entry + 0x320 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x340) = 0;
        *(unsigned int*)(entry + 0x340 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x340 + 0xC) = 0;
        *(unsigned int*)(entry + 0x340 + 0x14) = 0;
        *(unsigned short*)(entry + 0x340 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x360) = 0;
        *(unsigned int*)(entry + 0x360 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x360 + 0xC) = 0;
        *(unsigned int*)(entry + 0x360 + 0x14) = 0;
        *(unsigned short*)(entry + 0x360 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x380) = 0;
        *(unsigned int*)(entry + 0x380 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x380 + 0xC) = 0;
        *(unsigned int*)(entry + 0x380 + 0x14) = 0;
        *(unsigned short*)(entry + 0x380 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x3A0) = 0;
        *(unsigned int*)(entry + 0x3A0 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x3A0 + 0xC) = 0;
        *(unsigned int*)(entry + 0x3A0 + 0x14) = 0;
        *(unsigned short*)(entry + 0x3A0 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x3C0) = 0;
        *(unsigned int*)(entry + 0x3C0 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x3C0 + 0xC) = 0;
        *(unsigned int*)(entry + 0x3C0 + 0x14) = 0;
        *(unsigned short*)(entry + 0x3C0 + 0x18) = 0;
        *(unsigned long long*)(entry + 0x3E0) = 0;
        *(unsigned int*)(entry + 0x3E0 + 0x8) = 0xFFFFFFFFu;
        *(unsigned long long*)(entry + 0x3E0 + 0xC) = 0;
        *(unsigned int*)(entry + 0x3E0 + 0x14) = 0;
        *(unsigned short*)(entry + 0x3E0 + 0x18) = 0;
        entry += 0x400;
    } while (remaining);

    self_->semaphore = nullptr;
    self_->ringBuffer = nullptr;
    self_->nextRingFetch = 0;
    *(unsigned int*)(self + 0xA68) = (unsigned int)0;
    *(unsigned int*)(self + 0xA6C) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0xA70) = (unsigned int)0;
    *(unsigned char*)&self_->shutDown = 0;

    *(unsigned int*)(self + 0x850) = (unsigned int)1;
    *(unsigned int*)(self + 0x854) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x858) = (unsigned int)2;
    *(unsigned int*)(self + 0x85C) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x860) = (unsigned int)3;
    *(unsigned int*)(self + 0x864) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x868) = (unsigned int)4;
    *(unsigned int*)(self + 0x86C) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x870) = (unsigned int)5;
    *(unsigned int*)(self + 0x874) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x878) = (unsigned int)6;
    *(unsigned int*)(self + 0x87C) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x880) = (unsigned int)7;
    *(unsigned int*)(self + 0x884) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x888) = (unsigned int)8;
    *(unsigned int*)(self + 0x88C) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x890) = (unsigned int)9;
    *(unsigned int*)(self + 0x894) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x898) = (unsigned int)0xA;
    *(unsigned int*)(self + 0x89C) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x8A0) = (unsigned int)0xB;
    *(unsigned int*)(self + 0x8A4) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x8A8) = (unsigned int)0xC;
    *(unsigned int*)(self + 0x8AC) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x8B0) = (unsigned int)0xD;
    *(unsigned int*)(self + 0x8B4) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x8B8) = (unsigned int)0xE;
    *(unsigned int*)(self + 0x8BC) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x8C0) = (unsigned int)0xF;
    *(unsigned int*)(self + 0x8C4) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x8C8) = (unsigned int)0x10;
    *(unsigned int*)(self + 0x8CC) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x8D0) = (unsigned int)0x11;
    *(unsigned int*)(self + 0x8D4) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x8D8) = (unsigned int)0x12;
    *(unsigned int*)(self + 0x8DC) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x8E0) = (unsigned int)0x13;
    *(unsigned int*)(self + 0x8E4) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x8E8) = (unsigned int)0x14;
    *(unsigned int*)(self + 0x8EC) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x8F0) = (unsigned int)0x15;
    *(unsigned int*)(self + 0x8F4) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x8F8) = (unsigned int)0x16;
    *(unsigned int*)(self + 0x8FC) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x900) = (unsigned int)0x17;
    *(unsigned int*)(self + 0x904) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x908) = (unsigned int)0x18;
    *(unsigned int*)(self + 0x90C) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x910) = (unsigned int)0x19;
    *(unsigned int*)(self + 0x914) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x918) = (unsigned int)0x1A;
    *(unsigned int*)(self + 0x91C) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x920) = (unsigned int)0x1B;
    *(unsigned int*)(self + 0x924) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x928) = (unsigned int)0x1C;
    *(unsigned int*)(self + 0x92C) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x930) = (unsigned int)0x1D;
    *(unsigned int*)(self + 0x934) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x938) = (unsigned int)0x1E;
    *(unsigned int*)(self + 0x93C) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x940) = (unsigned int)0x1F;
    *(unsigned int*)(self + 0x944) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x948) = (unsigned int)0x20;
    *(unsigned int*)(self + 0x94C) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x950) = (unsigned int)0x21;
    *(unsigned int*)(self + 0x954) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x958) = (unsigned int)0x22;
    *(unsigned int*)(self + 0x95C) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x960) = (unsigned int)0x23;
    *(unsigned int*)(self + 0x964) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x968) = (unsigned int)0x24;
    *(unsigned int*)(self + 0x96C) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x970) = (unsigned int)0x25;
    *(unsigned int*)(self + 0x974) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x978) = (unsigned int)0x26;
    *(unsigned int*)(self + 0x97C) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x980) = (unsigned int)0x27;
    *(unsigned int*)(self + 0x984) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x988) = (unsigned int)0x28;
    *(unsigned int*)(self + 0x98C) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x990) = (unsigned int)0x29;
    *(unsigned int*)(self + 0x994) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x998) = (unsigned int)0x2A;
    *(unsigned int*)(self + 0x99C) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x9A0) = (unsigned int)0x2B;
    *(unsigned int*)(self + 0x9A4) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x9A8) = (unsigned int)0x2C;
    *(unsigned int*)(self + 0x9AC) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x9B0) = (unsigned int)0x2D;
    *(unsigned int*)(self + 0x9B4) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x9B8) = (unsigned int)0x2E;
    *(unsigned int*)(self + 0x9BC) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x9C0) = (unsigned int)0x2F;
    *(unsigned int*)(self + 0x9C4) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x9C8) = (unsigned int)0x30;
    *(unsigned int*)(self + 0x9CC) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x9D0) = (unsigned int)0x31;
    *(unsigned int*)(self + 0x9D4) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x9D8) = (unsigned int)0x32;
    *(unsigned int*)(self + 0x9DC) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x9E0) = (unsigned int)0x33;
    *(unsigned int*)(self + 0x9E4) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x9E8) = (unsigned int)0x34;
    *(unsigned int*)(self + 0x9EC) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x9F0) = (unsigned int)0x35;
    *(unsigned int*)(self + 0x9F4) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0x9F8) = (unsigned int)0x36;
    *(unsigned int*)(self + 0x9FC) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0xA00) = (unsigned int)0x37;
    *(unsigned int*)(self + 0xA04) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0xA08) = (unsigned int)0x38;
    *(unsigned int*)(self + 0xA0C) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0xA10) = (unsigned int)0x39;
    *(unsigned int*)(self + 0xA14) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0xA18) = (unsigned int)0x3A;
    *(unsigned int*)(self + 0xA1C) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0xA20) = (unsigned int)0x3B;
    *(unsigned int*)(self + 0xA24) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0xA28) = (unsigned int)0x3C;
    *(unsigned int*)(self + 0xA2C) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0xA30) = (unsigned int)0x3D;
    *(unsigned int*)(self + 0xA34) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0xA38) = (unsigned int)0x3E;
    *(unsigned int*)(self + 0xA3C) = 0xFFFFFFFFu;
    *(unsigned int*)(self + 0xA40) = (unsigned int)0x3F;
    *(unsigned long long*)((Struct_140ebd020_self*)self)->unkA44 = 0xFFFFFFFFFFFFFFFFull;
    *(unsigned int*)(self + 0xA4C) = 0xFFFFFFFFu;
    return (BSJobs__JobThread*)self;
}

// sub_140ebde40  name: BSJobs__JobThread::FindHighestPrioritySlot  // src: GUESS (confidence: medium) (scans 256 slots, matches owner at +0x60, keeps highest priority not above the group's)
// sub_140ebde40 -- BSResource worker-pool slot picker: scans the 256 32-byte slots at pool+0xA58 and returns the slot whose
// group (first qword) has the same owner (+0x60) as `grp` and whose priority (+0x10) is <= grp's (+0xA0) and is the highest
// such; null if none.
// body: MUDCRAB (bssystem/JobThread_ebde40.cpp)
char* BSJobs__JobThread::FindHighestPrioritySlot(void* grp__p) {
    SKD_FN(140ebde40);
    Struct_140ebde40_grp* grp /* src: GUESS (medium) */ = (Struct_140ebde40_grp*)grp__p;
    char* base = (char*)this->ringBuffer;  // src: GUESS (high) ringBuffer at A58 is the slot array
    Struct_140ebde40_best_2* best = 0;  // src: GUESS (high) highest-priority matching slot so far
    u64 i = 0;  // src: GUESS (high) loop counter over 256 slots
    do {
        unsigned char idx = i;  // src: GUESS (high) slot index, wraps at 256
        i++;
        Struct_140ebde40_best* s = (Struct_140ebde40_best*)&((Struct_BSJobs__JobThread_ringBuffer_el*)base)[idx];  // src: GUESS (high) current 32-byte slot
        if (!s) break;
        if (s->group) {
            if (s->group->unk60 == grp->owner) {
                int pri = s->pri;  // src: GUESS (high) slot priority
                if (pri <= grp->priority)
                    best = best ? (pri > best->priority ? (Struct_140ebde40_best_2*)s : best) : (Struct_140ebde40_best_2*)s;
            }
        }
    } while (i < 0x100);
    return (char*)best;
}
