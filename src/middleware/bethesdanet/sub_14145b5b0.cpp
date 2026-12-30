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
    unsigned long long resultCode;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_14145b5b0_req) == 0x90, "Struct_14145b5b0_req layout");
}

namespace {
// Struct_14145b5b0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14145b5b0_v3 {
    unsigned char _pad_0[0x2220];
    bool isSuccess;  // 2220  src: GUESS (medium)
    unsigned char _pad_2221[0x37];
    unsigned char jobQueues[0x8];         // 2258  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* req;                      // 2260  src: GUESS (low)
    long long requestDeleter;                  // 2268  src: GUESS (medium)
    long long successTime;                  // 2270  src: GUESS (low)
    long long unk2278;                  // 2278
};
static_assert(sizeof(Struct_14145b5b0_v3) == 0x2280, "Struct_14145b5b0_v3 layout");
}

extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" void* FixedString_ctor_90280(void* self, long long text);  // 141390280
extern "C" long long FixedString_FixedString_Copy_627a0(long long dest, long long source);  // 1414627a0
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14145b5b0(char** queue /* src: GUESS (medium) */, uint64_t* record /* src: GUESS (medium) */) {
    Struct_14145b5b0_v3* task = (Struct_14145b5b0_v3*)*queue;
    uint64_t stage = record[2];
    task->isSuccess = (stage == 0);
    if (stage == 0) {
        __int64 freq1 = crt_Query_perf_frequency();
        __int64 cnt1 = crt_Query_perf_counter();
        task->successTime = (cnt1 / freq1) * 1000000000LL + ((cnt1 % freq1) * 1000000000LL) / freq1;

        __int64 freq2 = crt_Query_perf_frequency();
        __int64 cnt2 = crt_Query_perf_counter();
        task->unk2278 = (cnt2 / freq2) * 1000000000LL + ((cnt2 % freq2) * 1000000000LL) / freq2;
    } else {
        (*(void (**)(char*, uint64_t))(*(uint64_t*)task + 0x28))((char*)task, stage);
    }

    Struct_14145b5b0_req* req = (Struct_14145b5b0_req*)task->req;
    req->unk78 = record[0];
    req = (Struct_14145b5b0_req*)task->req;
    req->resultCode = record[2];

    long long src = record[3];
    if (record[5] == (uint64_t)src) {
        src = (long long)(record + 7);
    }

    uint64_t temp_buf[68];
    FixedString_ctor_90280(temp_buf, src);
    FixedString_FixedString_Copy_627a0((long long)(task->req + 0x90), (long long)temp_buf);

    if (temp_buf[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
        g_bnet_ModDetails_dtor_ptr((void*)temp_buf[0]);
    }

    UniquePtrPair pair;
    pair.ptr = (long long)task->req;
    pair.deleter = (void (*)(long long))task->requestDeleter;
    task->req = 0;
    task->requestDeleter = 0;

    bnet_JobQueueSet_Push_dd9e0((char**)&task->jobQueues, (long long*)&pair);

    if (pair.deleter) {
        pair.deleter(pair.ptr);
    }

    void* oldText = (void*)record[3];
    if (oldText) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(oldText);
        }
        record[3] = 0;
        record[4] = 0;
        record[5] = 0;
    }
}
