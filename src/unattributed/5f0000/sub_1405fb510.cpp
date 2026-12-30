// name: BNETRequester::CreateImageRequestResponse  // src: GUESS (confidence: medium) (allocates RefCountImageResp via MemoryManager, fills out[0]/out[1] as a shared_ptr pair for ImageReq)
// sub_1405fb510: allocates and constructs std::shared_ptr<BNETRequester::ImageRequestResponse>
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_1405f9bc0_vaList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f9bc0_vaList;

namespace {
// Struct_1405fb510_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405fb510_out {
    void* storage;                        // 00  src: GUESS (medium)
    void* rep;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405fb510_out) == 0x10, "Struct_1405fb510_out layout");
}

struct BSStr {
    char* data;
    uint32_t size;
    uint32_t pad;
};

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710: BSString::Set
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap

extern "C" void* vtbl_1418fff38[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct RefBlock {
    void* vtbl;
    volatile long uses;
    volatile long weaks;
};

struct SharedBuf {
    void* ptr;
    RefBlock* rep;

    __forceinline SharedBuf(const SharedBuf& other) : ptr(nullptr), rep(nullptr) {
        RefBlock* r = other.rep;
        if (r) {
            _InterlockedIncrement(&r->uses);
            r = other.rep;
        }
        ptr = other.ptr;
        rep = r;
    }

    __forceinline ~SharedBuf() {
        RefBlock* r = rep;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                (*(void (**)(void*))(*(char**)r + 0x0))(r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                    (*(void (**)(void*))(*(char**)r + 0x8))(r);
                }
            }
        }
    }
};

struct ImageRequestResponse {
    uint32_t f0;
    uint32_t pad4;
    BSStr s1;
    uint32_t f18;
    uint32_t pad1c;
    uint32_t f20;
    uint32_t f24;
    BSStr s2;
    void* buf_ptr;
    RefBlock* buf_rep;
    uint64_t f48;

    __forceinline ImageRequestResponse(uint32_t id /* src: GUESS (low) */, const char* name /* src: GUESS (low) */,
                                       uint32_t flags /* src: GUESS (low) */, SharedBuf byval_buf, uint64_t extra /* src: GUESS (low) */) {
        f0 = id;
        s1.data = nullptr;
        s1.size = 0;
        BSString_Set_0d710(&s1, name, 0);
        f18 = flags;
        s2.data = nullptr;
        s2.size = 0;
        buf_ptr = nullptr;
        buf_rep = nullptr;
        RefBlock* r = byval_buf.rep;
        if (r) {
            _InterlockedIncrement(&r->uses);
            r = byval_buf.rep;
        }
        buf_ptr = byval_buf.ptr;
        buf_rep = r;
        f48 = extra;
    }
};

struct RefCountImageResp {
    void* vtbl;
    volatile long uses;
    volatile long weaks;
    ImageRequestResponse storage;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);  // MemoryManager::GetThreadScrapHeap
    }
    static void operator delete(void*) noexcept {}

    __forceinline RefCountImageResp(const uint32_t* id /* src: GUESS (low) */, const char** name /* src: GUESS (low) */,
                                    const uint32_t* flags /* src: GUESS (low) */, const SharedBuf* buf /* src: GUESS (low) */,
                                    const uint64_t* extra /* src: GUESS (low) */)
        : vtbl(vtbl_1418fff38), uses(1), weaks(1), storage(*id, *name, *flags, *buf, *extra) {}
};

}  // namespace

extern "C" void** sub_1405fb510(Struct_1405fb510_out* out /* src: GUESS (medium) */, const uint32_t* id /* src: GUESS (low) */,
                                const char** name /* src: GUESS (low) */, const uint32_t* flags /* src: GUESS (low) */,
                                const SharedBuf* buf /* src: GUESS (low) */, const Opaque_1405f9bc0_vaList* extra /* src: GUESS (low) */) {
    RefCountImageResp* rep = new RefCountImageResp(id, name, flags, buf, (const uint64_t*)extra);
    out->storage = &rep->storage;
    out->rep = rep;
    return (void**)out;  // src: GUESS (low)
}
