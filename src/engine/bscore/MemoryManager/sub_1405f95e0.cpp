// name: ModRequestQueue::PushResponse  // src: GUESS (confidence: low) (builds a 0x2F0-byte refcounted response from request fields and enqueues it at queue+0x48)
// sub_1405f95e0: cloned from sub_1405f92a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1405f95e0: builds a ref-counted ModRequestResponse (0x2F0 bytes) from a3/a4 and enqueues it into a1+0x48.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/MemoryManager.h"

namespace {
// Struct_1405f95e0_queue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f95e0_queue {
    unsigned char _pad_0[0x48];
    unsigned char responseQueue[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f95e0_queue) == 0x50, "Struct_1405f95e0_queue layout");
}

// Opaque_1405f95e0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f95e0_payload;

namespace {
// Struct_1405f95e0_request: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f95e0_request {
    int requestId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* name;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* defaultName;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f95e0_request) == 0x28, "Struct_1405f95e0_request layout");
}

namespace {
// Struct_1405f95e0_response: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f95e0_response {
    void* vtbl;                        // 00  src: GUESS (medium)
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
    int requestId;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned long long name;           // 18  src: GUESS (medium)
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    int responseType;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    int unk30;                          // 30
    int unk34;                          // 34
    unsigned long long unk38;           // 38
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
    unsigned char userContent[0x1];  // 48 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f95e0_response) == 0x50, "Struct_1405f95e0_response layout");
}

struct BSStr;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSPlatform_BSUserContent_ctor_84ba0(void* self, const void* src);  // 140584ba0
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BNETRequester_QueueResponse(void* self, void* pair);  // 1405f7ea0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap

extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1418ffe98[];

namespace {
struct Pair {
    void* a;
    void* b;
};
// Releases one reference on the response; frees it when both counts reach zero.
struct Hold {
    char* p;
    explicit Hold(char* x) : p(x) {}
    ~Hold() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            (*(void (**)(char*))(*(char**)p))(p);
            if (_InterlockedExchangeAdd((volatile long*)(p + 0xC), -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}

extern "C" void sub_1405f95e0(Struct_1405f95e0_queue* queue /* src: GUESS (medium) */,
                              int responseType /* src: GUESS (low) */,
                              Struct_1405f95e0_request* request /* src: GUESS (medium) */,
                              Opaque_1405f95e0_payload* payload /* src: GUESS (low) */) {
    const char* defaultName = str_Empty_19;  // src: GUESS (low)
    const char* name = str_Empty_19;  // src: GUESS (medium)
    if (request->name)
        name = (char*)request->name;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1405f95e0_response* response = (Struct_1405f95e0_response*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x2F0ULL, 0, false);  // src: GUESS (medium)
    if (response) {
        response->useCount = 1;
        response->weakCount = 1;
        response->vtbl = std_Ref_count_obj_BNETRequester_CreationRequestResponse_vftable;
        response->requestId = request->requestId;
        response->name = 0;
        response->unk20 = 0;
        BSString_Set_0d710(&response->name, name, 0);
        response->responseType = responseType;
        response->unk38 = 0;
        response->unk40 = 0;
        BSPlatform_BSUserContent_ctor_84ba0(&response->userContent, payload);
    } else {
        response = 0;
    }
    Hold hold(((char*)response));  // src: GUESS (high) releases the reference on scope exit
    char* responseBody = (char*)&response->requestId;  // src: GUESS (low)
    response->unk30 = request->unk18;
    response->unk34 = request->unk1C;
    if (request->defaultName)
        defaultName = (char*)request->defaultName;
    BSString_Set_0d710(&response->unk38, defaultName, 0);
    Pair pair;  // src: GUESS (medium) (a/b pair handed to the queue)
    pair.a = 0;
    pair.b = 0;
    if (response) {
        _InterlockedIncrement((volatile long*)&response->useCount);
        responseBody = (char*)&response->requestId;
    }
    pair.a = responseBody;
    pair.b = response;
    BNETRequester_QueueResponse(&queue->responseQueue, &pair);
}
