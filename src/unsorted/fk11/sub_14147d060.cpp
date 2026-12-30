// name: ProcessMessageOrScheduleRetry  // src: GUESS (confidence: low) (with a2[2] set it handles the response and frees the buffer; otherwise it bumps a backoff float at +)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14147d060: processes a response or schedules a retry operation and frees the message buffer
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14147d060_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147d060_v7 {
    unsigned char _pad_0[0x40];
    unsigned char taskNode[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14147d060_v7) == 0x48, "Struct_14147d060_v7 layout");
}

namespace {
// Struct_14147d060_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147d060_a1 {
    void* connection;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14147d060_a1) == 0x8, "Struct_14147d060_a1 layout");
}

namespace {
// Struct_14147d060_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14147d060_a2 {
    unsigned char _pad_0[0x10];
    unsigned long long errorCode;           // 10  src: GUESS (low)
    unsigned long long errorText;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long unk28;           // 28
    unsigned long long errorLength;           // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14147d060_a2) == 0x38, "Struct_14147d060_a2 layout");
}

namespace {
// Struct_14147d060_v3_unk240: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14147d060_v3::unk240; class not known)
struct Struct_14147d060_v3_unk240 {
    unsigned char _pad_0[0x90];
    unsigned char unk90[0x8];  // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14147d060_v3_unk240) == 0x98, "Struct_14147d060_v3_unk240 layout");
}

namespace {
// Struct_14147d060_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14147d060_v3 {
    unsigned long long vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned char taskList[0x130];         // 18  src: GUESS (medium)
    unsigned long long unk148;          // 148
    unsigned long long unk150;          // 150
    unsigned long long unk158;          // 158
    unsigned long long unk160;          // 160
    unsigned char _pad_168[0x8];
    unsigned long long unk170;  // 170
    unsigned char _pad_178[0x8];
    unsigned long long unk180;  // 180
    unsigned char _pad_188[0x8];
    unsigned char unk190[0x80];         // 190
    float retryDelay;                       // 210  src: GUESS (low)
    unsigned char _pad_214[0x4];
    unsigned char operations[0x28];          // 218  src: GUESS (medium)
    Struct_14147d060_v3_unk240* context;  // 240  src: GUESS (low)
};
static_assert(sizeof(Struct_14147d060_v3) == 0x248, "Struct_14147d060_v3 layout");
}

namespace {
// Struct_14147d060_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14147d060_v4 {
    unsigned long long first;           // 00  src: GUESS (medium)
    unsigned long long last;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14147d060_v4) == 0x28, "Struct_14147d060_v4 layout");
}

namespace {
struct Op;
struct Holder {
    void* ptr;
    void* (*deleter)(void*);
};
}  // namespace

extern "C" void std_shared_ptr_dtor_84e80(void* self);  // 141284e80
extern "C" void* bnet_MoveListNode_Locked(void* dest, void* a2);  // 14129a080
extern "C" void* bnet_AsyncOperationProxy_ctor_ed4b0(void* self, void* op);  // 1412ed4b0
extern "C" void FixedString_512_Append(void* str, long long from, unsigned long long size);  // 1413049c0
extern "C" void bnet_TaskList_AddTask(void* thisAdj, void* h);  // 141382d60
extern "C" void* bnet_DeleteObject_7e150(void* p);  // 14147e150
extern "C" void* bnet_ReceiveOperation_New(unsigned long long a1, unsigned long long a2, unsigned long long a3, unsigned long long a4, void* a5, void* a6, void* a7);  // 14147f2e0

extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct MsgGuard {
    uint64_t* msg;
    __forceinline ~MsgGuard() {
        void* p = (void*)msg[3];
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(p);
            }
            msg[3] = 0;
            msg[4] = 0;
            msg[5] = 0;
        }
    }
};

struct OpWrap {
    void* data[6];
    __forceinline OpWrap(Op* op) {
        bnet_AsyncOperationProxy_ctor_ed4b0(data, op);
    }
    __forceinline ~OpWrap() {
        std_shared_ptr_dtor_84e80(&data[2]);
    }
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14147d060(Struct_14147d060_a1* owner /* src: GUESS (low) */, Struct_14147d060_a2* object /* src: GUESS (low) */) {
    MsgGuard guard{(uint64_t*)object};
    Struct_14147d060_v3* unk00 = (Struct_14147d060_v3*)owner->connection;
    if (object->errorCode) {
        (*(void (**)(char*))(unk00->vtbl + 0x28))((char*)unk00);
        Struct_14147d060_v4* lastError = (Struct_14147d060_v4*)&unk00->context->unk90;
        lastError->unk18 = 0;
        lastError->unk20 = 0;
        lastError->last = lastError->first;
        uint64_t unk18 = object->errorText;
        if (object->unk28 == unk18)
            unk18 = (uint64_t)((uint64_t*)object + 7);
        FixedString_512_Append(lastError, unk18, object->errorLength);
    } else {
        unk00->retryDelay = unk00->retryDelay + 0.5f;
        uint64_t unk170 = unk00->unk170;
        if (unk00->unk180 == unk170)
            unk170 = (uint64_t)(&unk00->unk190);
        Holder firstHolder;
        Holder secondHolder;
        uint64_t selfPtr = (uint64_t)unk00;
        firstHolder.ptr = (void*)unk170;
        secondHolder.ptr = nullptr;
        Struct_14147d060_v7* receiveOperation = (Struct_14147d060_v7*)bnet_ReceiveOperation_New(
            unk00->unk148,
            unk00->unk150,
            unk00->unk158,
            unk00->unk160,
            &firstHolder,
            &secondHolder,
            &selfPtr);
        secondHolder.ptr = receiveOperation;
        secondHolder.deleter = &bnet_DeleteObject_7e150;
        {
            Op* op = receiveOperation ? (Op*)&receiveOperation->taskNode : nullptr;
            OpWrap wrap(op);
            bnet_MoveListNode_Locked(&unk00->operations, &wrap);
        }
        firstHolder.ptr = receiveOperation;
        firstHolder.deleter = &bnet_DeleteObject_7e150;
        secondHolder.ptr = nullptr;
        secondHolder.deleter = nullptr;
        bnet_TaskList_AddTask(&unk00->taskList, &firstHolder);
    }
}
