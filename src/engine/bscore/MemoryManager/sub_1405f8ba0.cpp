// name: BNETRequester::QueueStringStringRequest  // src: GUESS (confidence: medium) (builds a shared StringStringRequestResponse and enqueues it on self+0x48 the requester queue)
// sub_1405f8ba0: constructs a shared StringStringRequestResponse and queues it on BNETRequester (+0x48)
#include "types/MemoryManager.h"
#include "types/Struct_1405f81a0.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1405f8ba0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f8ba0_self {
    unsigned char _pad_0[0x48];
    unsigned char responseQueue[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f8ba0_self) == 0x50, "Struct_1405f8ba0_self layout");
}

struct BSStr {
    char* data;
    uint32_t size;
    uint32_t pad;
};

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void BNETRequester_QueueResponse(void* queue /* src: GUESS (medium) */, void* reqPair /* src: GUESS (medium) */);  // 1405f7ea0
extern "C" void CallVirtualSlot2_fd950(void* shared /* src: GUESS (low) */);  // 1405fd950
extern "C" void std_Ref_count_obj_Destroy_fdc50(void* self);  // 1405fdc50
extern "C" void std_Ref_count_obj_Destroy_fdc80(void* base /* src: GUESS (low) */);  // 1405fdc80
// MemoryManager::GetThreadScrapHeap
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" void* vtbl_1418ffd80[];
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct BSStrGuard : BSStr {
    __forceinline BSStrGuard(const char* s /* src: GUESS (low) */) {
        data = nullptr;
        size = 0;
        BSString_Set_0d710(this, s, 0);
    }
    __forceinline ~BSStrGuard() {
        std_Ref_count_obj_Destroy_fdc50(this);
    }
};

struct StringRequestResponseBase {
    uint32_t f0;
    uint32_t pad4;
    BSStrGuard s1;
    uint32_t f18;
    uint32_t pad1c;
    uint32_t f20;
    uint32_t f24;
    BSStr s2;
    BSStrGuard s3;

    __forceinline StringRequestResponseBase(uint32_t a /* src: GUESS (low) */, const char* b /* src: GUESS (low) */, uint32_t c /* src: GUESS (low) */, const char* d /* src: GUESS (low) */)
        : f0(a), s1(b), f18(c), s2{nullptr, 0, 0}, s3(d) {}
    __forceinline ~StringRequestResponseBase() {
        std_Ref_count_obj_Destroy_fdc80(this);
    }
};

struct StringStringRequestResponse : StringRequestResponseBase {
    BSStrGuard s4;

    __forceinline StringStringRequestResponse(uint32_t a /* src: GUESS (low) */, const char* b /* src: GUESS (low) */, uint32_t c /* src: GUESS (low) */, const char* d /* src: GUESS (low) */, const char* e /* src: GUESS (low) */)
        : StringRequestResponseBase(a, b, c, d), s4(e) {}
};

struct RefCountStringStringResp {
    void* vtbl;
    volatile long uses;
    volatile long weaks;
    StringStringRequestResponse storage;

    static void* operator new(size_t sz /* src: GUESS (high) */) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline RefCountStringStringResp(uint32_t a /* src: GUESS (low) */, const char* b /* src: GUESS (low) */, uint32_t c /* src: GUESS (low) */, const char* d /* src: GUESS (low) */, const char* e /* src: GUESS (low) */)
        : vtbl(vtbl_1418ffd80), uses(1), weaks(1), storage(a, b, c, d, e) {}
};

struct SharedResp {
    StringStringRequestResponse* ptr;
    RefCountStringStringResp* rep;

    __forceinline SharedResp() : ptr(nullptr), rep(nullptr) {}
    __forceinline ~SharedResp() {
        if (rep) {
            if (_InterlockedExchangeAdd(&rep->uses, -1) == 1) {
                (*(void (**)(void*))(*(char**)rep + 0x0))(rep);
                if (_InterlockedExchangeAdd(&rep->weaks, -1) == 1) {
                    (*(void (**)(void*))(*(char**)rep + 0x8))(rep);
                }
            }
        }
    }
};

struct TempPtr {
    void* p[2];
    __forceinline ~TempPtr() {
        CallVirtualSlot2_fd950(p);
    }
};

}  // namespace

extern "C" void sub_1405f8ba0(Struct_1405f8ba0_self* self /* src: GUESS (medium) */, uint32_t flags /* src: GUESS (low) */, Struct_1405f81a0* info /* src: GUESS (low) */, const char* text1 /* src: GUESS (low) */, const char* text2 /* src: GUESS (low) */) {
    const char* def = str_Empty_19;  // src: GUESS (low) (default URL string when info+0x20 is empty)
    const char* s_url = def;  // src: GUESS (low) (URL taken from info+0x8, falling back to the default)
    if (info->unk08)
        s_url = (const char*)info->unk08;

    RefCountStringStringResp* rep = new RefCountStringStringResp(*(const uint32_t*)info, s_url, flags, text1, text2);  // src: GUESS (medium) (shared-ref control block that owns the response)
    StringStringRequestResponse* resp /* src: GUESS (medium) */ = &rep->storage;

    SharedResp sp;  // src: GUESS (medium) (local shared pointer that holds resp and rep)
    sp.ptr = resp;
    sp.rep = rep;

    resp->f20 = info->unk18;
    resp->f24 = info->unk1C;
    if (info->unk20)
        def = (const char*)info->unk20;
    BSString_Set_0d710(&resp->s2, def, 0);

    {
        TempPtr tmp;  // src: GUESS (medium) (pair handed to the queue, released on scope exit)
        tmp.p[0] = nullptr;
        tmp.p[1] = nullptr;
        if (rep) {
            _InterlockedIncrement(&rep->uses);
            resp = sp.ptr;
        }
        tmp.p[0] = resp;
        tmp.p[1] = rep;
        BNETRequester_QueueResponse(&self->responseQueue, tmp.p);
    }
}
