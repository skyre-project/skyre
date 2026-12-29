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
    unsigned long long unk88;  // 88
};
static_assert(sizeof(Struct_141470940_p170) == 0x90, "Struct_141470940_p170 layout");
}

namespace {
// Struct_141470940_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141470940_a1 {
    unsigned char _pad_0[0x11];
    unsigned char unk11[0x7];           // 11  src: SHAPE (embedded object: address only)
    void* unk18;                        // 18
    char* unk20;                        // 20
    char* unk28;                        // 28
    unsigned char _pad_30[0x8];
    unsigned long long unk38;           // 38
    unsigned char unk40[0x100];         // 40  src: SHAPE (embedded object: address only)
    void* unk140;                       // 140
    unsigned char unk148[0x28];         // 148  src: SHAPE (embedded object: address only)
    char* unk170;                       // 170
    unsigned char _pad_178[0x8];
    void* unk180;                       // 180
    unsigned char unk188[0x8];          // 188  src: SHAPE (embedded object: address only)
    char unk190;                        // 190
    unsigned char _pad_191[0x3];
    unsigned int unk194;                // 194
    unsigned char unk198;               // 198
    unsigned char _pad_199[0x7];
    long long unk1A0;  // 1A0
};
static_assert(sizeof(Struct_141470940_a1) == 0x1A8, "Struct_141470940_a1 layout");
}

namespace {
// Struct_141470940_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141470940_v7 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10;                // 10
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

extern "C" void sub_141470940(Struct_141470940_a1* a1) {
    if (a1->unk190 != 0) {
        _InterlockedExchange8((volatile char*)&a1->unk198, 0);
        if (_InterlockedExchange8((volatile char*)&a1->unk11, 1) == 0) {
            (*(void (**)(char*))(*(uint64_t*)a1 + 0x20))((char*)a1);
        }
    }

    bnet_TaskList_TakeNewTasks_Thunk(a1);

    char* v3 = a1->unk28;
    char* v4 = a1->unk20;
    char* v5 = v4;
    char* v6;
    if (v4 == v3) {
        v5 = (char*)&a1->unk40;
        v6 = (char*)a1 + ((a1->unk38 + 4) << 4);
    } else {
        v6 = v4 + (a1->unk38 << 4);
    }

    if (v5 != v6) {
        if (v4 == v3) {
            v4 = (char*)&a1->unk40;
        }
        Struct_141470940_v7* v7 = (Struct_141470940_v7*)*(char**)v4;
        if (!(*(bool (**)(char*))(*(uint64_t*)v7 + 0x30))((char*)v7)) {
            if (!v7->unk10) {
                (*(void (**)(char*))(*(uint64_t*)v7 + 0x10))((char*)v7);
                _InterlockedExchange8((volatile char*)&v7->unk10, 1);
            }
            (*(void (**)(char*))(*(uint64_t*)v7 + 0x18))((char*)v7);
        }
        (*(void (**)(char*))(*(uint64_t*)v7 + 0x30))((char*)v7);
        if (v7->unk08 != nullptr) {
            (*(void (**)(char*, void*))(*(uint64_t*)a1 + 0x28))((char*)a1, v7->unk08);
        }
    }

    (*(void (**)(char*))(*(uint64_t*)a1 + 0x38))((char*)a1);

    if (a1->unk198 != 0) {
        int64_t freq = _Query_perf_frequency();
        int64_t counter = _Query_perf_counter();
        int64_t sec_ns = (counter / freq) * 1000000000LL;
        int64_t rem_ns = ((counter % freq) * 1000000000LL) / freq;
        if (sec_ns + rem_ns >= (int64_t)a1->unk1A0) {
            SharedPtr sp;
            void* v12 = *std_shared_ptr_shared_ptr_FromAt18(&a1->unk148, &sp);
            volatile long* ctrl = sp.ctrl;
            if (ctrl) {
                if (_InterlockedExchangeAdd(ctrl + 2, -1) == 1) {
                    (*(void (**)(volatile long*))(*(uint64_t*)ctrl + 0x0))(ctrl);
                    if (_InterlockedExchangeAdd(ctrl + 3, -1) == 1) {
                        (*(void (**)(volatile long*))(*(uint64_t*)ctrl + 0x8))(ctrl);
                    }
                }
            }

            if (v12) {
                long long v21 = 0;
                void* v14 = a1->unk180;
                void* raw = g_bnet_ModDetails_dtor_pItem(0x368);
                void* v16;
                {
                    TempContext ctx(((char*)a1));
                    v16 = ListenOperation_ctor(raw, (long long*)&a1->unk148, v14, &v21, &ctx);
                }
                void* rec[2];
                rec[0] = v16;
                rec[1] = (void*)bnet_DeleteObject_8be50;
                ((void (*)(char*, void**))(*(uint64_t*)a1->unk18))((char*)&a1->unk18, rec);
                _InterlockedExchange8((volatile char*)&a1->unk198, 0);
            } else {
                a1->unk194 = 0;
                Struct_141470940_p170* p170 = (Struct_141470940_p170*)a1->unk170;
                p170->unk88 = 0x3000000000002ULL;
                char* p170_call = a1->unk170;
                void* res = (*(void* (**)(char*))(*(uint64_t*)p170_call + 0x10))(p170_call);
                a1->unk140 = res;
                void* old170 = a1->unk170;
                a1->unk170 = nullptr;
                {
                    ScopedTaskRec task(old170, bnet_DeleteObject_09e30);
                    bnet_JobQueueSet_Push_dd9e0((char**)&a1->unk188, (long long*)&task);
                }
                _InterlockedExchange8((volatile char*)&a1->unk198, 0);
            }
        }
    } else {
        char* v18 = (*(char* (**)(char*))(*(uint64_t*)a1 + 0x40))((char*)a1);
        int64_t v19 = a1->unk38;
        int64_t count = (*(int64_t (**)(char*))(*(uint64_t*)v18 + 0x28))(v18);
        if (count + v19 == 0) {
            if (a1->unk190 != 0) {
                Struct_141470940_p170* p170 = (Struct_141470940_p170*)a1->unk170;
                p170->unk88 = 0x200000000000BULL;
            }
            char* p170_call = a1->unk170;
            a1->unk140 = (*(void* (**)(char*))(*(uint64_t*)p170_call + 0x10))(p170_call);
            void* old170 = a1->unk170;
            a1->unk170 = nullptr;
            {
                ScopedTaskRec task(old170, bnet_DeleteObject_09e30);
                bnet_JobQueueSet_Push_dd9e0((char**)&a1->unk188, (long long*)&task);
            }
        }
    }
}
