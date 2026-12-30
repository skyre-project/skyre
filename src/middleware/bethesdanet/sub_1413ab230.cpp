// name: bnet::TokenUpgradeTask::OnCompletion  // src: GUESS (confidence: medium) (calls the completion callback m_callback, whose absence it reports, with the user's session)
// Reconstructed sub_1413ab230 (0x1413ab230)
#include "types/Struct_1412dd9e0.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_1413ab230_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ab230_a1 {
    unsigned char _pad_0[0x158];
    unsigned char sessionHolder[0x38];         // 158  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* taskQueues;                       // 190  src: GUESS (low)
    void* callback;                       // 198  src: GUESS (medium)
    unsigned char _pad_1A0[0x8];
    unsigned char result[0x10];         // 1A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isCancelled;               // 1B8  src: GUESS (medium)
    unsigned char _pad_1B9[0x7];
};
static_assert(sizeof(Struct_1413ab230_a1) == 0x1C0, "Struct_1413ab230_a1 layout");
}

namespace {
// Struct_1413ab230_cb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ab230_cb {
    unsigned char _pad_0[0x90];
    unsigned long long resultCode;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ab230_cb) == 0x98, "Struct_1413ab230_cb layout");
}

namespace {
// Struct_1413ab230_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ab230_v10 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x28];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char jobs[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* place;                        // 40  src: GUESS (low)
    char* capacityEnd;                        // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ab230_v10) == 0x50, "Struct_1413ab230_v10 layout");
}

namespace {
// Struct_1413ab230_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ab230_v11 {
    void* pendingCallback;                        // 00  src: GUESS (low)
    void* deleter;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ab230_v11) == 0x10, "Struct_1413ab230_v11 layout");
}

namespace {
// Struct_1413ab230_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ab230_v4 {
    unsigned char _pad_0[0x80];
    unsigned char result[0x1D98];        // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasResult;              // 1E18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ab230_v4) == 0x1E19, "Struct_1413ab230_v4 layout");
}

extern "C" bool bnet_TokenUpgradeTask_HasUser(void* self);  // 1413aa5e0
extern "C" void* bnet_unknown_GetShared(void* self, void* result);  // 141305a60
extern "C" void sub_141308510(char* a, __int64 aw2);
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" void bnet_Log_BDK_Network_f8170(void* ctx, const char* fmt, ...);  // 1412f8170
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" void bnet_ReportLog_bdk_network_f81e0(void* ctx, const char* fmt, ...);  // 1412f81e0
extern "C" long long* bnet_OwnedPointer_assign_a8960(long long* self, long long* other);  // 1413a8960
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0
extern "C" unsigned long long std_vector_Emplace_reallocate_dbc10(__int64* self, char* place, unsigned long long* item);  // 1412dbc10

extern "C" unsigned int DAT_1420d5020;

namespace {

struct RefBlock {
    void** vtbl;
    volatile long use_count;
    volatile long weak_count;
};

struct SharedTemp {
    char* ptr;
    RefBlock* ref;

    __forceinline ~SharedTemp() {
        RefBlock* r = ref;
        if (r) {
            if (_InterlockedExchangeAdd(&r->use_count, -1) == 1) {
                ((void (*)(RefBlock*))(*r->vtbl))(r);
                if (_InterlockedExchangeAdd(&r->weak_count, -1) == 1) {
                    (*(void (**)(RefBlock*))((char*)r->vtbl + 8))(r);
                }
            }
        }
    }
};

struct CallbackPair {
    void* obj;
    void* (*deleter)(void*);

    __forceinline ~CallbackPair() {
        if (deleter) {
            deleter(obj);
        }
    }
};

__forceinline void LockCS(void* cs) {
    ((void (*)(void*))bnet_CriticalSection_Lock)(cs);
}

__forceinline void UnlockCS(void* cs) {
    ((void (*)(void*))bnet_CriticalSection_Unlock)(cs);
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1413ab230(Struct_1413ab230_a1* self /* src: GUESS (medium) */) {
    bnet_TokenUpgradeTask_HasUser(self);
    {
        SharedTemp tmp;
        bnet_unknown_GetShared(&self->sessionHolder, &tmp);
        sub_141308510(tmp.ptr, 0);
    }

    Struct_1413ab230_cb* cb = (Struct_1413ab230_cb*)self->callback;
    if (!cb) {
        if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 4)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 4) {
                bnet_Log_BDK_Network_f8170(
                    (void*)4,
                    "Call to OnCompletion with m_callback null, likely caused by concurrent callback from multiple threads\n");
            }
            if (bnet_Logger_GoesToReport(4, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                bnet_ReportLog_bdk_network_f81e0(
                    (void*)4,
                    "Call to OnCompletion with m_callback null, likely caused by concurrent callback from multiple threads\n");
            }
        }
        return;
    }

    if (self->isCancelled) {
        cb->resultCode = 0x200000000000BULL;
    } else if (!(*(uint64_t (**)(void*))(*(void***)cb + 2))(cb)) {
        Struct_1413ab230_v4* callbackObj = (Struct_1413ab230_v4*)self->callback;
        bnet_OwnedPointer_assign_a8960((long long*)&callbackObj->result, (long long*)&self->result);
        callbackObj->hasResult = 1;
    }

    void* pendingCallback = self->callback;
    self->callback = nullptr;

    CallbackPair pair;
    pair.obj = pendingCallback;
    pair.deleter = bnet_DeleteObject_09e30;

    Struct_1412dd9e0* taskQueues = (Struct_1412dd9e0*)self->taskQueues;
    if (taskQueues) {
        void* cs1 = &taskQueues->queues;
        LockCS(cs1);
        void* cs2 = &taskQueues->unk50;
        LockCS(cs2);
        Struct_1413ab230_v10* queueShard = (Struct_1413ab230_v10*)((char*)taskQueues + ((int64_t)taskQueues->activeQueueIndex << 6));
        LockCS(&queueShard->lock);
        Struct_1413ab230_v11* place = (Struct_1413ab230_v11*)queueShard->place;
        if (queueShard->capacityEnd == (char*)place) {
            std_vector_Emplace_reallocate_dbc10((__int64*)&queueShard->jobs, (char*)place, (unsigned long long*)&pair);
        } else {
            place->pendingCallback = pendingCallback;
            place->deleter = (void*)bnet_DeleteObject_09e30;
            pair.obj = nullptr;
            pair.deleter = nullptr;
            queueShard->place += 0x10;
        }
        UnlockCS(&queueShard->lock);
        UnlockCS(cs2);
        UnlockCS(cs1);
    } else {
        (*(void (**)(void*))(*(void***)pendingCallback + 1))(pendingCallback);
    }
}
