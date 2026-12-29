// name: bnet::WebSocketJob::OnRequestDone  // src: GUESS (confidence: low) (completes request, records timestamps, moves payload and queues work item)
// sub_14145b5b0: completes request, records timestamps, moves payload and queues work item
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14145b5b0_req: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14145b5b0_req {
    unsigned char _pad_0[0x78];
    unsigned long long unk78;  // 78
    unsigned char _pad_80[0x8];
    unsigned long long unk88;  // 88
};
static_assert(sizeof(Struct_14145b5b0_req) == 0x90, "Struct_14145b5b0_req layout");
}

namespace {
// Struct_14145b5b0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14145b5b0_v3 {
    unsigned char _pad_0[0x2220];
    bool unk2220;  // 2220
    unsigned char _pad_2221[0x37];
    unsigned char unk2258[0x8];         // 2258  src: SHAPE (embedded object: address only)
    char* unk2260;                      // 2260
    long long unk2268;                  // 2268
    long long unk2270;                  // 2270
    long long unk2278;                  // 2278
};
static_assert(sizeof(Struct_14145b5b0_v3) == 0x2280, "Struct_14145b5b0_v3 layout");
}

extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" void* FixedString_ctor_90280(void* self, long long text);  // 141390280
extern "C" long long FixedString_FixedString_Copy_627a0(long long a1, long long a2);  // 1414627a0
extern "C" __int64 crt_Query_perf_counter();  // 1415a6ee4
extern "C" __int64 crt_Query_perf_frequency();  // 1415a6eea

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct UniquePtrPair {
    long long ptr;
    void (*deleter)(long long);
};
}  // namespace

extern "C" void sub_14145b5b0(char** a1, uint64_t* a2) {
    Struct_14145b5b0_v3* v3 = (Struct_14145b5b0_v3*)*a1;
    uint64_t v4 = a2[2];
    v3->unk2220 = (v4 == 0);
    if (v4 == 0) {
        __int64 freq1 = crt_Query_perf_frequency();
        __int64 cnt1 = crt_Query_perf_counter();
        v3->unk2270 = (cnt1 / freq1) * 1000000000LL + ((cnt1 % freq1) * 1000000000LL) / freq1;

        __int64 freq2 = crt_Query_perf_frequency();
        __int64 cnt2 = crt_Query_perf_counter();
        v3->unk2278 = (cnt2 / freq2) * 1000000000LL + ((cnt2 % freq2) * 1000000000LL) / freq2;
    } else {
        (*(void (**)(char*, uint64_t))(*(uint64_t*)v3 + 0x28))((char*)v3, v4);
    }

    Struct_14145b5b0_req* req = (Struct_14145b5b0_req*)v3->unk2260;
    req->unk78 = a2[0];
    req = (Struct_14145b5b0_req*)v3->unk2260;
    req->unk88 = a2[2];

    long long src = a2[3];
    if (a2[5] == (uint64_t)src) {
        src = (long long)(a2 + 7);
    }

    uint64_t temp_buf[68];
    FixedString_ctor_90280(temp_buf, src);
    FixedString_FixedString_Copy_627a0((long long)(v3->unk2260 + 0x90), (long long)temp_buf);

    if (temp_buf[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
        g_bnet_ModDetails_dtor_ptr((void*)temp_buf[0]);
    }

    UniquePtrPair pair;
    pair.ptr = (long long)v3->unk2260;
    pair.deleter = (void (*)(long long))v3->unk2268;
    v3->unk2260 = 0;
    v3->unk2268 = 0;

    bnet_JobQueueSet_Push_dd9e0((char**)&v3->unk2258, (long long*)&pair);

    if (pair.deleter) {
        pair.deleter(pair.ptr);
    }

    void* v11 = (void*)a2[3];
    if (v11) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(v11);
        }
        a2[3] = 0;
        a2[4] = 0;
        a2[5] = 0;
    }
}
