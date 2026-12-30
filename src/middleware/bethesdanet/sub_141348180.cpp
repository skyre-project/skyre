// name: bnet::Network::Update  // src: GUESS (confidence: high) (bethesda.net service pump. (1) Under the event-queue lock (+0x680) drains the queue of 0x218-byte event records)
// sub_141348180: bethesda.net service pump. (1) Under the event-queue lock (+0x680) drains the queue of 0x218-byte
// event records (ring/inline storage at +0x18..+0x38): each record's header + moved callable is copied to the stack,
// the record is erased, and the listener at +0xb490 is called through vtable slot 1 with the copy.
// (2) If either of the two double-buffered task lists (+0x6b0 / +0x6f0 stride 0x40, locks +0x6c0 / +0x700) has
// work, flips the active buffer when the inactive one is empty, then runs queued {object, finalizer} pairs from
// the inactive list until it is empty or the time budget in +0xb648 (ms) is exhausted. (3) Finally notifies the
// optional sink at +0xb500 (vtable slot 1) when the flag at +0xb570 is set.
#include <intrin.h>

namespace {
// Struct_141348180_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141348180_a1_2 {
    unsigned char _pad_0[0x6B0];
    unsigned char queues[0x8];  // 6B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141348180_a1_2) == 0x6B8, "Struct_141348180_a1_2 layout");
}

namespace {
// Struct_141348180_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141348180_a1 {
    unsigned char _pad_0[0x18];
    char* eventsBegin;                        // 18  src: GUESS (medium)
    char* eventsEnd;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    long long eventCount;                    // 30  src: GUESS (medium)
    unsigned char inlineEvents[0x218];         // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineEventsEnd[0x430];        // 250  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char eventLock[0x38];         // 680  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int activeQueue;                         // 6B8  src: GUESS (medium)
    unsigned char _pad_6BC[0x4];
    unsigned char firstLock[0x28];         // 6C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long firstQueueBegin;                   // 6E8  src: GUESS (medium)
    long long firstQueueEnd;                   // 6F0  src: GUESS (medium)
    unsigned char _pad_6F8[0x8];
    unsigned char secondLock[0x28];         // 700  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long secondQueueBegin;                   // 728  src: GUESS (medium)
    long long secondQueueEnd;                   // 730  src: GUESS (medium)
    unsigned char _pad_738[0xAD58];
    void* listener;  // B490  src: GUESS (low)
    unsigned char _pad_B498[0x68];
    void* sink;  // B500  src: GUESS (low)
    unsigned char _pad_B508[0x68];
    unsigned char isSinkEnabled;  // B570  src: GUESS (low)
    unsigned char _pad_B571[0xD7];
    int timeBudgetMillis;  // B648  src: GUESS (medium)
    unsigned char _pad_B64C[0x4];
};
static_assert(sizeof(Struct_141348180_a1) == 0xB650, "Struct_141348180_a1 layout");
}

namespace {
// Struct_141348180_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141348180_list {
    unsigned char _pad_0[0x38];
    void* begin;                        // 38  src: GUESS (medium)
    void* end;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141348180_list) == 0x48, "Struct_141348180_list layout");
}

namespace {
// Struct_141348180_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141348180_rec {
    int eventId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long payload;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    long long callableImpl;                    // 18  src: GUESS (low)
    char callableStorage;                         // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141348180_rec) == 0x28, "Struct_141348180_rec layout");
}

extern "C" void bnet_CriticalSection_Lock(void* cs);  // 1412ed490: EnterCriticalSection wrapper
extern "C" void bnet_CriticalSection_Unlock(void* cs);  // 1412ed4a0: LeaveCriticalSection wrapper
extern "C" long long crt_Query_perf_frequency();  // 1415a6eea: _Query_perf_frequency
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4: _Query_perf_counter
extern "C" void FixedString_Append_47460(void* dst, void* srcInline, long long srcPtr);  // 141347460: move small callable
extern "C" void std_Uninitialized_move_44ff0(char* from, char* to, char* dst);  // 141344ff0: move-down range of records
extern "C" void bnet_FixedVector_erase(void* queue, void* inlineRec, void* inlineEnd);  // 141349030: pop when ring is at inline storage

namespace {
struct ScopedCs {
    void* cs;
    explicit ScopedCs(void* p) : cs(p) {
        if (cs)
            bnet_CriticalSection_Lock(cs);
    }
    ~ScopedCs() {
        if (cs)
            bnet_CriticalSection_Unlock(cs);
    }
};

struct EventCopy {
    int id;                             // +0x00
    long long payload;                  // +0x08
    char fn[8];                         // +0x10 moved callable (inline part)
    long long fnPtr;                    // +0x18
    char fnFlag;                        // +0x20
};

__forceinline long long NowNs() {
    long long f = crt_Query_perf_frequency();
    long long c = crt_Query_perf_counter();
    return 1000000000LL * (c % f) / f + 1000000000LL * (c / f);
}
}

extern "C" void sub_141348180(Struct_141348180_a1* self /* src: GUESS (medium) */) {
    {
        ScopedCs lock((char*)&self->eventLock);
        while (self->eventCount) {
            Struct_141348180_rec* rec = (Struct_141348180_rec*)self->eventsBegin;
            if ((char*)rec == self->eventsEnd)
                rec = (Struct_141348180_rec*)&self->inlineEvents;
            EventCopy ev;
            ev.id = rec->eventId;
            ev.payload = rec->payload;
            ev.fnPtr = 0;
            ev.fnFlag = 0;
            FixedString_Append_47460(&ev.fn, &rec->callableStorage, rec->callableImpl);
            rec->callableImpl = 0;
            rec->callableStorage = 0;
            char* first = self->eventsBegin;
            char* last = self->eventsEnd;
            if (first == last) {
                bnet_FixedVector_erase(&self->eventsBegin, &self->inlineEvents, &self->inlineEventsEnd);
            } else {
                char* base = first;
                if (!self->eventCount)
                    base = (char*)&self->inlineEvents;
                char* cur = first + 0x218 * ((first - base) / 0x218);
                std_Uninitialized_move_44ff0(cur + 0x218, last, cur);
                self->eventsEnd -= 0x218;
                self->eventCount = (self->eventsEnd - self->eventsBegin) / 0x218;
            }
            void** listener = (void**)self->listener;
            if (listener)
                (*(void (**)(void*, EventCopy*))((char*)*listener + 8))(listener, &ev);
        }
    }

    bnet_CriticalSection_Lock(&self->firstLock);
    long long q0b = self->firstQueueBegin;
    long long q0e = self->firstQueueEnd;
    bnet_CriticalSection_Unlock(&self->firstLock);
    bool work = q0b != q0e;
    if (!work) {
        bnet_CriticalSection_Lock(&self->secondLock);
        long long q1b = self->secondQueueBegin;
        long long q1e = self->secondQueueEnd;
        bnet_CriticalSection_Unlock(&self->secondLock);
        work = q1b != q1e;
    }
    if (work) {
        long long start = NowNs();
        int cur = self->activeQueue;
        if (*(long long*)((char*)self + (((long long)cur ^ 1) << 6) + 0x6E8) == *(long long*)((char*)self + (((long long)cur ^ 1) << 6) + 0x6F0)) {
            bnet_CriticalSection_Lock(&self->firstLock);
            bnet_CriticalSection_Lock(&self->secondLock);
            self->activeQueue ^= 1;
            bnet_CriticalSection_Unlock(&self->secondLock);
            bnet_CriticalSection_Unlock(&self->firstLock);
            cur = self->activeQueue;
        }
        Struct_141348180_list* list = (Struct_141348180_list*)((char*)((Struct_141348180_a1_2*)self)->queues + (((long long)cur ^ 1) << 6));
        long long** it = (long long**)list->begin;
        if (it != (long long**)list->end) {
            for (;;) {
                void** obj = (void**)it[0];
                void (*fin)(void*) = (void (*)(void*))it[1];
                it[0] = 0;
                it[1] = 0;
                long long** dst = (long long**)list->begin;
                long long** end = (long long**)list->end;
                long long** src = dst + 2;
                if (src != end) {
                    do {
                        long long* t1 = dst[1];
                        dst[1] = src[1];
                        src[1] = t1;
                        long long* t0 = dst[0];
                        dst[0] = src[0];
                        src[0] = t0;
                        void (*d)(void*) = (void (*)(void*))src[1];
                        if (d)
                            d(src[0]);
                        src[0] = 0;
                        dst += 2;
                        src += 2;
                    } while (src != end);
                    end = (long long**)list->end;
                }
                long long** last = end - 2;
                if (last) {
                    void (*d)(void*) = (void (*)(void*))last[1];
                    if (d)
                        d(last[0]);
                    last[0] = 0;
                }
                *(char**)&list->end -= 0x10;
                (*(void (**)(void*))((char*)*obj + 8))(obj);
                long long elapsedMs = (NowNs() - start) / 1000000;
                if (elapsedMs >= self->timeBudgetMillis) {
                    if (fin)
                        fin(obj);
                    break;
                }
                if (fin)
                    fin(obj);
                it = (long long**)list->begin;
                if (it == (long long**)list->end)
                    break;
            }
        }
    }

    if (self->isSinkEnabled) {
        long long v31 = 0;
        void** sink = (void**)self->sink;
        (*(void (**)(void*, long long*))((char*)*sink + 8))(sink, &v31);
    }
}
