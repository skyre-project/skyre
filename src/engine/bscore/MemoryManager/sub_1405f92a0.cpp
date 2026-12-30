// name: ModRequestQueue::EnqueueResponse  // src: GUESS (confidence: medium) (builds 0x2F0-byte refcounted response from request, then pushes data,owner pair into queue+0x48)
// sub_1405f92a0: builds a ref-counted ModRequestResponse (0x2F0 bytes) from request/payload and enqueues it into queue+0x48.
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1405f92a0_queue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f92a0_queue {
    unsigned char _pad_0[0x48];
    unsigned char responseQueue[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f92a0_queue) == 0x50, "Struct_1405f92a0_queue layout");
}

// Opaque_1405f92a0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f92a0_payload;

namespace {
// Struct_1405f92a0_request: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f92a0_request {
    int requestId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* name;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* defaultName;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f92a0_request) == 0x28, "Struct_1405f92a0_request layout");
}

namespace {
// Struct_1405f92a0_response: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f92a0_response {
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
static_assert(sizeof(Struct_1405f92a0_response) == 0x50, "Struct_1405f92a0_response layout");
}

struct BSStr;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSPlatform_BSUserContent_ctor_84ba0(void* self, const void* src);  // 140584ba0
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BNETRequester_QueueResponse(void* self, void* pair);  // 1405f7ea0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1418ffe48[];

namespace {
struct Pair {
    void* a;
    void* b;
};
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

extern "C" void sub_1405f92a0(Struct_1405f92a0_queue* queue /* src: GUESS (medium) */,
                              int responseType /* src: GUESS (medium) */,
                              Struct_1405f92a0_request* request /* src: GUESS (medium) */,
                              Opaque_1405f92a0_payload* payload /* src: GUESS (low) */) {
    const char* defaultName = str_Empty_19;  // src: GUESS (medium) fallback string
    const char* name = str_Empty_19;  // src: GUESS (medium) request name or fallback
    if (request->name)
        name = (char*)request->name;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1405f92a0_response* response = (Struct_1405f92a0_response*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x2F0ULL, 0, false);  // src: GUESS (medium) ModRequestResponse
    if (response) {
        response->useCount = 1;
        response->weakCount = 1;
        response->vtbl = std_Ref_count_obj_BNETRequester_ModRequestResponse_vftable;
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
    Hold responseHold(((char*)response));  // src: GUESS (medium) releases ref on scope exit
    char* responseData = (char*)&response->requestId;  // src: GUESS (medium) data pointer returned in pair
    response->unk30 = request->unk18;
    response->unk34 = request->unk1C;
    if (request->defaultName)
        defaultName = (char*)request->defaultName;
    BSString_Set_0d710(&response->unk38, defaultName, 0);
    Pair pair;  // src: GUESS (medium) (data, owner) pair for enqueue
    pair.a = 0;
    pair.b = 0;
    if (response) {
        _InterlockedIncrement((volatile long*)&response->useCount);
        responseData = (char*)&response->requestId;
    }
    pair.a = responseData;
    pair.b = response;
    BNETRequester_QueueResponse(&queue->responseQueue, &pair);
}
