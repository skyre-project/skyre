// name: QueueStringListRequest  // src: GUESS (confidence: low) (allocates a 0x60 ref-counted response, fills name and type fields, then hands a ref to sub_1405f7ea0)
// sub_1405f8e60: build a ref-counted StringListRequestResponse, pass a ref to sub_1405f7ea0, release refs.
#include "types/Struct_1405ac9f0.h"
#include "types/MemoryManager.h"
#include "types/Struct_1405f81a0.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1405f8e60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f8e60_self {
    unsigned char _pad_0[0x48];
    unsigned char responseQueue[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f8e60_self) == 0x50, "Struct_1405f8e60_self layout");
}

namespace {
// Struct_1405f8e60_response: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f8e60_response {
    void* vtbl;                        // 00  src: GUESS (medium)
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
    int requestId;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* name;                        // 18  src: GUESS (medium)
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    int requestType;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    int unk30;                          // 30
    int unk34;                          // 34
    void* unk38;                        // 38
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
    unsigned char strings[0x1];  // 48 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f8e60_response) == 0x50, "Struct_1405f8e60_response layout");
}

struct BSStr;

extern "C" char DAT_141b58020[];
extern "C" char DAT_1418ffdd0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char* BSTArray_BSString_ctor(void* self, const void* src);  // 1405ac9f0
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BNETRequester_QueueResponse(void* self, void* ref);  // 1405f7ea0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct RefRelease {
    char* p;
    __forceinline ~RefRelease() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            (*(void (**)(void*))(*(char**)p))(p);
            if (_InterlockedExchangeAdd((volatile long*)(p + 0xC), -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}

extern "C" void sub_1405f8e60(Struct_1405f8e60_self* self /* src: GUESS (medium) */, int requestType /* src: GUESS (low) */, Struct_1405f81a0* srcRequest /* src: GUESS (medium) */, Struct_1405ac9f0* srcRef /* src: GUESS (low) */) {
    RefRelease guard;  // src: GUESS (medium) -- drops the refs taken below on scope exit
    guard.p = 0;
    const char* defaultName = str_Empty_19;  // src: GUESS (medium) -- fallback string
    const char* name = str_Empty_19;  // src: GUESS (medium) -- chosen string
    if (srcRequest->unk08)
        name = (char*)srcRequest->unk08;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1405f8e60_response* request = (Struct_1405f8e60_response*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium) -- new response object
    Struct_1405f8e60_response* response = request;  // src: GUESS (medium) -- same object, kept for later offsets
    char* refPtr;  // src: GUESS (medium) -- response + 0x10, handed out as a ref
    void* refPair[2];  // src: GUESS (medium) -- {refPtr, response} pair for sub_1405f7ea0
    if (request) {
        request->useCount = 1;
        request->weakCount = 1;
        request->vtbl = std_Ref_count_obj_BNETRequester_StringListRequestResponse_vftable;
        request->requestId = *(int*)srcRequest;
        request->name = 0;
        request->unk20 = 0;
        BSString_Set_0d710(&request->name, name, 0);
        response->requestType = requestType;
        response->unk38 = 0;
        response->unk40 = 0;
        BSTArray_BSString_ctor(&response->strings, srcRef);
    } else {
        response = 0;
    }
    refPtr = (char*)&response->requestId;
    guard.p = (char*)response;
    response->unk30 = srcRequest->unk18;
    response->unk34 = srcRequest->unk1C;
    if (srcRequest->unk20)
        defaultName = (char*)srcRequest->unk20;
    BSString_Set_0d710(&response->unk38, defaultName, 0);
    refPair[0] = 0;
    refPair[1] = 0;
    if (response) {
        _InterlockedIncrement((volatile long*)&response->useCount);
        refPtr = (char*)&response->requestId;
    }
    refPair[0] = refPtr;
    refPair[1] = response;
    BNETRequester_QueueResponse(&self->responseQueue, refPair);
}
