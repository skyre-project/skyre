// name: QueueAsyncLoadRequest  // src: GUESS (confidence: low) (allocates refcounted 0x180-byte request via pool, fills name/kind/payload, pushes obj,rc pair into o)
// Builds a refcounted 0x180-byte request object, pushes (obj,rc) pair into a1+0x48 via sub_1405f7ea0, then releases its local ref.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1405f9d00_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f9d00_owner {
    unsigned char _pad_0[0x48];
    unsigned char responseQueue[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f9d00_owner) == 0x50, "Struct_1405f9d00_owner layout");
}

// Opaque_1405f9d00_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f9d00_payload;

namespace {
// Struct_1405f9d00_desc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f9d00_desc {
    int requestId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* name;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* defaultName;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f9d00_desc) == 0x28, "Struct_1405f9d00_desc layout");
}

namespace {
// Struct_1405f9d00_req: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f9d00_req {
    void* vtbl;                        // 00  src: GUESS (medium)
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
    int requestId;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* name;                        // 18  src: GUESS (medium)
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    int requestKind;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    int unk30;                          // 30
    int unk34;                          // 34
    void* unk38;                        // 38
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
    unsigned char bundlePreview[0x1];  // 48 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f9d00_req) == 0x50, "Struct_1405f9d00_req layout");
}

struct BSStr;
struct PairRef {
    void* a;
    void* b;
};

namespace {
struct ReqRelease {
    char* p;
    ~ReqRelease() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 0x8), -1) == 1) {
            (*(void (**)(void*))(*(char**)p))(p);
            if (_InterlockedExchangeAdd((volatile long*)(p + 0xC), -1) == 1)
                (*(void (**)(void*))(*(char**)p + 8))(p);
        }
    }
};
}

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSPlatform_Vccs_BundlePreviewInfo_ctor_86690(void* self, const void* src);  // 141286690
extern "C" void BNETRequester_QueueResponse(void* self, void* pair);  // 1405f7ea0

extern "C" char DAT_141b58020[];
extern "C" char DAT_1418fff60[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1405f9d00(Struct_1405f9d00_owner* owner /* src: GUESS (low) */, int kind /* src: GUESS (low) */, Struct_1405f9d00_desc* desc /* src: GUESS (low) */, Opaque_1405f9d00_payload* payload /* src: GUESS (low) */) {
    ReqRelease releaser;  // src: GUESS (medium) -- drops the local ref on exit
    releaser.p = 0;
    const char* defaultName = str_Empty_19;  // src: GUESS (low)
    const char* name = defaultName;  // src: GUESS (low)
    if (desc->name) name = (char*)desc->name;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1405f9d00_req* req = (Struct_1405f9d00_req*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x180, 0, 0);  // src: GUESS (medium)
    Struct_1405f9d00_req* obj;  // src: GUESS (medium)
    if (req) {
        req->useCount = 1;
        req->weakCount = 1;
        req->vtbl = std_Ref_count_obj_BNETRequester_BundlePreviewRequestResponse_vftable;
        req->requestId = desc->requestId;
        req->name = 0;
        req->unk20 = 0;
        BSString_Set_0d710(&req->name, name, 0);
        req->requestKind = kind;
        req->unk38 = 0;
        req->unk40 = 0;
        BSPlatform_Vccs_BundlePreviewInfo_ctor_86690(&req->bundlePreview, payload);
        obj = req;
    } else {
        obj = 0;
    }
    releaser.p = (char*)obj;
    char* objData = (char*)&obj->requestId;  // src: GUESS (low)
    obj->unk30 = desc->unk18;
    obj->unk34 = desc->unk1C;
    if (desc->defaultName) defaultName = (char*)desc->defaultName;
    BSString_Set_0d710(&obj->unk38, defaultName, 0);
    PairRef pairOut = {0, 0};  // src: GUESS (medium)
    if (obj) {
        _InterlockedIncrement((volatile long*)&obj->useCount);
        objData = (char*)&obj->requestId;
    }
    pairOut.a = objData;
    pairOut.b = obj;
    BNETRequester_QueueResponse(&owner->responseQueue, &pairOut);
}
