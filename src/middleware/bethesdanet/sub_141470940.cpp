// name: bnet::ChunkRequest::Update  // src: GUESS (confidence: medium) (processes queued tasks, checks timeout via perf counter, and dispatches state transitions)
// sub_141470940: processes queued tasks, checks timeout via perf counter, and dispatches state transitions
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141470940_p170: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141470940_p170 {
    unsigned char _pad_0[0x88];
    unsigned long long errorCode;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_141470940_p170) == 0x90, "Struct_141470940_p170 layout");
}

namespace {
// Struct_141470940_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141470940_a1 {
    unsigned char _pad_0[0x11];
    unsigned char isNotified[0x7];           // 11  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* jobVtbl;                        // 18  src: GUESS (low)
    char* dataBegin;                        // 20  src: GUESS (low)
    char* inlineEnd;                        // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned long long queued;           // 38  src: GUESS (low)
    unsigned char inlineTasks[0x100];         // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk140;                       // 140
    unsigned char operation[0x28];         // 148  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* pending;                       // 170  src: GUESS (low)
    unsigned char _pad_178[0x8];
    void* topicRef;                       // 180  src: GUESS (low)
    unsigned char queueSet[0x8];          // 188  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char isCancelled;                        // 190  src: GUESS (low)
    unsigned char _pad_191[0x3];
    unsigned int unk194;                // 194
    unsigned char isRetryScheduled;               // 198  src: GUESS (medium)
    unsigned char _pad_199[0x7];
    long long retryTime;  // 1A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141470940_a1) == 0x1A8, "Struct_141470940_a1 layout");
}

namespace {
// Struct_141470940_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141470940_v7 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char isStarted;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141470940_v7) == 0x18, "Struct_141470940_v7 layout");
}

extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" void** std_shared_ptr_shared_ptr_FromAt18(void* self, void* out);  // 141305a30
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" void bnet_TaskList_TakeNewTasks_Thunk(void* self);  // 141382d40
extern "C" void* bnet_DeleteObject_8be50(void* p);  // 14138be50
extern "C" void* ListenOperation_ctor(void* self, long long* shared, void* unk068, long long* topic, void* callback);  // 141425410
extern "C" void DestroyObject_71040(void*** a);  // 141471040
extern "C" int64_t _Query_perf_counter();
extern "C" int64_t _Query_perf_frequency();

extern "C" char off_141ae7b00[];
extern "C" char off_141b1e1d8[];
extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);

namespace {

struct SharedPtr {
    void* ptr;
    volatile long* ctrl;
};

struct ScopedTaskRec {
    void* ptr;
    void* (*fn)(void*);

    __forceinline ScopedTaskRec(void* p, void* (*f)(void*)) : ptr(p), fn(f) {}
    __forceinline ~ScopedTaskRec() {
        if (fn) {
            fn(ptr);
        }
    }
};

struct TempContext {
    void* vtbl;
    void* cb_obj;
    void (*cb_fn)(void***);
    void* inner_vtbl;
    void* owner;
    uint64_t pad0[10];
    int64_t field_60;
    uint64_t pad1;
    uint64_t field_70;
    void* mem_ptr;
    uint64_t field_80;
    __m128i field_88;
    char field_98;
    char pad2[0x1FF];  // was 0x1F7: the tail sat at +0x2a8/+0x2b0; retail (+0x1ea) [rbp+0x240]/[rbp+0x248], base rbp-0x70
    uint64_t field_290;                 // +0x2b0
    char field_298;                     // +0x2b8

    __forceinline TempContext(void* a1) {
        static_assert(__builtin_offsetof(TempContext, field_290) == 0x2b0 && __builtin_offsetof(TempContext, field_298) == 0x2b8,
                      "TempContext tail (retail)");
        owner = a1;
        inner_vtbl = off_141b1e1d8;
        cb_obj = &inner_vtbl;
        cb_fn = DestroyObject_71040;
        field_60 = -1;
        field_70 = 0;
        mem_ptr = nullptr;
        field_88 = _mm_setzero_si128();
        field_98 = 0;
        field_80 = 0;
        field_290 = 0;
        field_298 = 0;
        vtbl = off_141ae7b00;
    }

    __forceinline ~TempContext() {
        if (mem_ptr) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(mem_ptr);
            }
            _mm_storeu_si128((__m128i*)&mem_ptr, _mm_setzero_si128());
            *(uint64_t*)&field_88 = 0;
        }
        if (cb_fn) {
            cb_fn((void***)cb_obj);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141470940(Struct_141470940_a1* self /* src: GUESS (low) */) {
    if (self->isCancelled != 0) {
        _InterlockedExchange8((volatile char*)&self->isRetryScheduled, 0);
        if (_InterlockedExchange8((volatile char*)&self->isNotified, 1) == 0) {
            (*(void (**)(char*))(*(uint64_t*)self + 0x20))((char*)self);
        }
    }

    bnet_TaskList_TakeNewTasks_Thunk(self);

    char* inlineEnd = self->inlineEnd;
    char* dataBegin = self->dataBegin;
    char* cursor = dataBegin;
    char* end;
    if (dataBegin == inlineEnd) {
        cursor = (char*)&self->inlineTasks;
        end = (char*)self + ((self->queued + 4) << 4);
    } else {
        end = dataBegin + (self->queued << 4);
    }

    if (cursor != end) {
        if (dataBegin == inlineEnd) {
            dataBegin = (char*)&self->inlineTasks;
        }
        Struct_141470940_v7* v7 = (Struct_141470940_v7*)*(char**)dataBegin;
        if (!(*(bool (**)(char*))(*(uint64_t*)v7 + 0x30))((char*)v7)) {
            if (!v7->isStarted) {
                (*(void (**)(char*))(*(uint64_t*)v7 + 0x10))((char*)v7);
                _InterlockedExchange8((volatile char*)&v7->isStarted, 1);
            }
            (*(void (**)(char*))(*(uint64_t*)v7 + 0x18))((char*)v7);
        }
        (*(void (**)(char*))(*(uint64_t*)v7 + 0x30))((char*)v7);
        if (v7->unk08 != nullptr) {
            (*(void (**)(char*, void*))(*(uint64_t*)self + 0x28))((char*)self, v7->unk08);
        }
    }

    (*(void (**)(char*))(*(uint64_t*)self + 0x38))((char*)self);

    if (self->isRetryScheduled != 0) {
        int64_t freq = _Query_perf_frequency();
        int64_t counter = _Query_perf_counter();
        int64_t sec_ns = (counter / freq) * 1000000000LL;
        int64_t rem_ns = ((counter % freq) * 1000000000LL) / freq;
        if (sec_ns + rem_ns >= (int64_t)self->retryTime) {
            SharedPtr sp;
            void* handleValue = *std_shared_ptr_shared_ptr_FromAt18(&self->operation, &sp);
            volatile long* ctrl = sp.ctrl;
            if (ctrl) {
                if (_InterlockedExchangeAdd(ctrl + 2, -1) == 1) {
                    (*(void (**)(volatile long*))(*(uint64_t*)ctrl + 0x0))(ctrl);
                    if (_InterlockedExchangeAdd(ctrl + 3, -1) == 1) {
                        (*(void (**)(volatile long*))(*(uint64_t*)ctrl + 0x8))(ctrl);
                    }
                }
            }

            if (handleValue) {
                long long zeroId = 0;
                void* topicRef = self->topicRef;
                void* raw = g_bnet_ModDetails_dtor_pItem(0x368);
                void* newTask;
                {
                    TempContext ctx(((char*)self));
                    newTask = ListenOperation_ctor(raw, (long long*)&self->operation, topicRef, &zeroId, &ctx);
                }
                void* rec[2];
                rec[0] = newTask;
                rec[1] = (void*)bnet_DeleteObject_8be50;
                ((void (*)(char*, void**))(*(uint64_t*)self->jobVtbl))((char*)&self->jobVtbl, rec);
                _InterlockedExchange8((volatile char*)&self->isRetryScheduled, 0);
            } else {
                self->unk194 = 0;
                Struct_141470940_p170* pending = (Struct_141470940_p170*)self->pending;
                pending->errorCode = 0x3000000000002ULL;
                char* p170_call = self->pending;
                void* res = (*(void* (**)(char*))(*(uint64_t*)p170_call + 0x10))(p170_call);
                self->unk140 = res;
                void* old170 = self->pending;
                self->pending = nullptr;
                {
                    ScopedTaskRec task(old170, bnet_DeleteObject_09e30);
                    bnet_JobQueueSet_Push_dd9e0((char**)&self->queueSet, (long long*)&task);
                }
                _InterlockedExchange8((volatile char*)&self->isRetryScheduled, 0);
            }
        }
    } else {
        char* queueRef = (*(char* (**)(char*))(*(uint64_t*)self + 0x40))((char*)self);
        int64_t queued = self->queued;
        int64_t count = (*(int64_t (**)(char*))(*(uint64_t*)queueRef + 0x28))(queueRef);
        if (count + queued == 0) {
            if (self->isCancelled != 0) {
                Struct_141470940_p170* pending = (Struct_141470940_p170*)self->pending;
                pending->errorCode = 0x200000000000BULL;
            }
            char* p170_call = self->pending;
            self->unk140 = (*(void* (**)(char*))(*(uint64_t*)p170_call + 0x10))(p170_call);
            void* old170 = self->pending;
            self->pending = nullptr;
            {
                ScopedTaskRec task(old170, bnet_DeleteObject_09e30);
                bnet_JobQueueSet_Push_dd9e0((char**)&self->queueSet, (long long*)&task);
            }
        }
    }
}
