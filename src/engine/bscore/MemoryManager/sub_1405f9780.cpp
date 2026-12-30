// name: CreationListRequestResponse::Create  // src: GUESS (confidence: medium) (builds ref-counted response object, hands shared_ptr pair to sub_1405f7ea0)
// Builds a CreationListRequestResponse ref-counted object and hands a shared_ptr pair to sub_1405f7ea0.
#include "types/Struct_1405fbd30.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1405f9780_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f9780_owner {
    unsigned char _pad_0[0x48];
    unsigned char responseQueue[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f9780_owner) == 0x50, "Struct_1405f9780_owner layout");
}

namespace {
// Struct_1405f9780_req: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f9780_req {
    void* vtbl;                        // 00  src: GUESS (medium)
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
    int requestId;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* name;                        // 18  src: GUESS (medium)
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    int flags;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    int unk30;                          // 30
    int unk34;                          // 34
    void* unk38;                        // 38
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
    unsigned char creationList[0x1];  // 48 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f9780_req) == 0x50, "Struct_1405f9780_req layout");
}

namespace {
// Struct_1405f9780_srcDesc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f9780_srcDesc {
    int requestId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* name;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* defaultName;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f9780_srcDesc) == 0x28, "Struct_1405f9780_srcDesc layout");
}

extern "C" char DAT_141b58020[];
extern "C" char DAT_1418ffec0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710: BSString::Set
extern "C" char* BSTArray_ModListRecord_ctor(void* self, void* src);  // 1405fbd30
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BNETRequester_QueueResponse(void* self, void* pair);  // 1405f7ea0: BSTaskPool::EnqueueRequest
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap

namespace {
struct SharedPair {
    void* a;
    void* b;
};
struct RefGuard {
    char* obj;  // src: GUESS (medium) (refcounted request object, released on scope exit)
    RefGuard() : obj(0) {}
    ~RefGuard() {
        // Drop one strong ref; last strong ref runs the destructor vfunc, last weak ref frees.
        if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1) {
            (*(void (**)(char*))(*(char**)obj))(obj);
            if (_InterlockedExchangeAdd((volatile long*)(obj + 0xC), -1) == 1)
                ((NiRefObject*)obj)->DeleteThis();
        }
    }
};
}

extern "C" void sub_1405f9780(Struct_1405f9780_owner* owner /* src: GUESS (low) */, int flags /* src: GUESS (low) */,
                              Struct_1405f9780_srcDesc* srcDesc /* src: GUESS (medium) */, Struct_1405fbd30* srcData /* src: GUESS (low) */) {
    RefGuard g;
    const char* defaultName = str_Empty_19;  // src: GUESS (medium) (fallback name string)
    const char* name = str_Empty_19;  // src: GUESS (medium) (name from srcDesc, else default)
    if (srcDesc->name)
        name = (char*)srcDesc->name;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1405f9780_req* obj = (Struct_1405f9780_req*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium) (new 0x60-byte request object)
    Struct_1405f9780_req* req = obj;  // src: GUESS (medium) (request pointer, null if alloc failed)
    SharedPair pair;  // src: GUESS (medium) (shared_ptr pair passed to sub_1405f7ea0)
    char* ptrOut;  // src: GUESS (medium) (pair element pointing at ref-count block)
    if (obj) {
        obj->useCount = 1;
        obj->weakCount = 1;
        obj->vtbl = std_Ref_count_obj_BNETRequester_CreationListRequestResponse_vftable;
        pair.a = &obj->requestId;
        obj->requestId = srcDesc->requestId;
        obj->name = 0;
        obj->unk20 = 0;
        BSString_Set_0d710(&obj->name, name, 0);
        req->flags = flags;
        req->unk38 = 0;
        req->unk40 = 0;
        BSTArray_ModListRecord_ctor(&req->creationList, srcData);
    } else {
        req = 0;
    }
    g.obj = (char*)req;
    ptrOut = (char*)&req->requestId;
    req->unk30 = srcDesc->unk18;
    req->unk34 = srcDesc->unk1C;
    if (srcDesc->defaultName)
        defaultName = (char*)srcDesc->defaultName;
    BSString_Set_0d710(&req->unk38, defaultName, 0);
    pair.a = 0;
    pair.b = 0;
    if (req) {
        _InterlockedIncrement((volatile long*)&req->useCount);
        ptrOut = (char*)&req->requestId;
    }
    pair.a = ptrOut;
    pair.b = req;
    BNETRequester_QueueResponse(&owner->responseQueue, &pair);
}
