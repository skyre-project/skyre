// name: QueueStringListRequest  // src: GUESS (confidence: low) (builds a ref-counted 0x60-byte request object from srcInfo, then hands a ref pair to sub_1405f7ea0 a)
// sub_1405f9000: cloned from sub_1405f8e60 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1405f9000: build a ref-counted StringListRequestResponse, pass a ref to sub_1405f7ea0, release refs.
#include "types/Struct_1405fbbc0.h"
#include "types/MemoryManager.h"
#include "types/Struct_1405f81a0.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1405f9000_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f9000_self {
    unsigned char _pad_0[0x48];
    unsigned char responseQueue[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f9000_self) == 0x50, "Struct_1405f9000_self layout");
}

namespace {
// Struct_1405f9000_request: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f9000_request {
    void* vtbl;                        // 00  src: GUESS (medium)
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
    int requestId;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* name;                        // 18  src: GUESS (medium)
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    int key;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    int unk30;                          // 30
    int unk34;                          // 34
    void* unk38;                        // 38
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
    unsigned char taggedNames[0x1];  // 48 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f9000_request) == 0x50, "Struct_1405f9000_request layout");
}

struct BSStr;

extern "C" char DAT_141b58020[];
extern "C" char DAT_1418ffdf8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char* BSTArray_TaggedNameRecord_ctor(void* self, void* src);  // 1405fbbc0
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BNETRequester_QueueResponse(void* self, void* ref);  // 1405f7ea0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct RefRelease {
    char* p;  // src: GUESS (medium) ref-counted object to release on scope exit
    __forceinline ~RefRelease() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            (*(void (**)(void*))(*(char**)p))(p);
            if (_InterlockedExchangeAdd((volatile long*)(p + 0xC), -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}

extern "C" void sub_1405f9000(Struct_1405f9000_self* self /* src: GUESS (medium) */, int key /* src: GUESS (low) */, Struct_1405f81a0* srcInfo /* src: GUESS (medium) */, Struct_1405fbbc0* callback /* src: GUESS (low) */) {
    RefRelease requestGuard;  // src: GUESS (medium) releases the request ref on exit
    requestGuard.p = 0;
    const char* defaultStr = str_Empty_19;  // src: GUESS (medium) fallback string when srcInfo has none
    const char* nameStr = str_Empty_19;  // src: GUESS (medium) string taken from srcInfo+8 or fallback
    if (srcInfo->unk08)
        nameStr = (char*)srcInfo->unk08;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1405f9000_request* response = (Struct_1405f9000_request*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium) allocated response object
    Struct_1405f9000_request* request = response;  // src: GUESS (low) same object, kept for the later field writes
    char* ifaceRef;  // src: GUESS (medium) interface pointer inside the response
    void* refPair[2];  // src: GUESS (medium) ref pair handed to sub_1405f7ea0
    if (response) {
        response->useCount = 1;  // refcount
        response->weakCount = 1;  // weak/secondary refcount
        response->vtbl = std_Ref_count_obj_BNETRequester_EntitlementListRequestResponse_vftable;  // vtable
        response->requestId = *(int*)srcInfo;
        response->name = 0;
        response->unk20 = 0;
        BSString_Set_0d710(&response->name, nameStr, 0);
        request->key = key;
        request->unk38 = 0;
        request->unk40 = 0;
        BSTArray_TaggedNameRecord_ctor(&request->taggedNames, callback);  // src: GUESS (low)
    } else {
        request = 0;
    }
    ifaceRef = (char*)&request->requestId;
    requestGuard.p = (char*)request;
    request->unk30 = srcInfo->unk18;
    request->unk34 = srcInfo->unk1C;
    if (srcInfo->unk20)
        defaultStr = (char*)srcInfo->unk20;
    BSString_Set_0d710(&request->unk38, defaultStr, 0);  // src: GUESS (low)
    refPair[0] = 0;
    refPair[1] = 0;
    if (request) {
        _InterlockedIncrement((volatile long*)&request->useCount);  // extra ref for the callee
        ifaceRef = (char*)&request->requestId;
    }
    refPair[0] = ifaceRef;
    refPair[1] = request;
    BNETRequester_QueueResponse(&self->responseQueue, refPair);
}
