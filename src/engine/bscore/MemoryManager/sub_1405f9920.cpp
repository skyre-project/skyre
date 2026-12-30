// name: Collection::QueueRequest  // src: GUESS (confidence: low) (allocates 0x1E0 refcounted response object, fills it from request, pushes ref pair into self+0x48)
// Builds a refcounted CollectionRequestResponse (0x1E0 bytes), fills it from a3/a4, and pushes a pair into a1+0x48.
#include "types/Struct_1405acdb0.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1405f9920_mem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f9920_mem {
    void* vtbl;                        // 00  src: GUESS (medium)
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
    int requestId;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* name;                        // 18  src: GUESS (medium)
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    int requestKind;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    int unk30;                          // 30
    int unk34;                          // 34
    void* unk38;                        // 38
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
    unsigned char collection[0x1];  // 48 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f9920_mem) == 0x50, "Struct_1405f9920_mem layout");
}

namespace {
// Struct_1405f9920_request: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f9920_request {
    int requestId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* name;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* defaultStr;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f9920_request) == 0x28, "Struct_1405f9920_request layout");
}

// Struct_1405f9920_self: a record only this function uses (the collection; its queue at +0x48); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
namespace {
struct Struct_1405f9920_self {
    unsigned char _pad_0[0x48];
    unsigned char responseQueue[0x8];  // 48  src: SHAPE (embedded object: address only; the request queue); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f9920_self) == 0x50, "Struct_1405f9920_self layout");
// Opaque_1405f9920_src: an object the code only passes on, never accesses (copied into the response at +0x48); src: SHAPE (opaque placeholder, class not known)
struct Opaque_1405f9920_src;
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void BSPlatform_BSUserContentCollection_ctor(char* self, char* src);  // 1405acdb0
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BNETRequester_QueueResponse(void* self, void* pair);  // 1405f7ea0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" char DAT_141b58020[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1418ffee8[];

namespace {
struct Pair {
    void* a;
    void* b;
};
struct Holder {
    char* p;
    ~Holder() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            (*(void (**)(void*))(*(char**)p))(p);
            if (_InterlockedExchangeAdd((volatile long*)(p + 0xc), -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}

extern "C" void sub_1405f9920(Struct_1405f9920_self* self /* src: GUESS (medium) */,
                              int requestKind /* src: GUESS (low) */,
                              Struct_1405f9920_request* request /* src: GUESS (medium) */,
                              Opaque_1405f9920_src* src /* src: GUESS (low) */) {
    const char* defaultStr = str_Empty_19;  // src: GUESS (low)
    const char* str = str_Empty_19;  // src: GUESS (medium)
    if (request->name)
        str = (char*)request->name;
    // One-time init guard for the allocator.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1405f9920_mem* mem = (Struct_1405f9920_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1e0, 0, 0);  // src: GUESS (medium)
    Struct_1405f9920_mem* obj;  // src: GUESS (medium)
    if (mem) {
        mem->useCount = 1;
        mem->weakCount = 1;
        mem->vtbl = std_Ref_count_obj_BNETRequester_CollectionRequestResponse_vftable;
        mem->requestId = request->requestId;
        mem->name = 0;
        mem->unk20 = 0;
        BSString_Set_0d710(&mem->name, str, 0);
        mem->requestKind = requestKind;
        mem->unk38 = 0;
        mem->unk40 = 0;
        BSPlatform_BSUserContentCollection_ctor((char*)&mem->collection, (char*)src);
        obj = mem;
    } else {
        obj = 0;
    }
    Holder h = {(char*)obj};  // src: GUESS (low)
    int* ref = &obj->requestId;  // src: GUESS (low)
    obj->unk30 = request->unk18;
    obj->unk34 = request->unk1C;
    if (request->defaultStr)
        defaultStr = (char*)request->defaultStr;
    BSString_Set_0d710(&obj->unk38, defaultStr, 0);
    Pair pair;  // src: GUESS (low)
    pair.a = 0;
    pair.b = 0;
    if (obj) {
        _InterlockedIncrement((volatile long*)&obj->useCount);
        ref = &obj->requestId;
    }
    pair.a = ref;
    pair.b = obj;
    BNETRequester_QueueResponse(self->responseQueue, &pair);
}
