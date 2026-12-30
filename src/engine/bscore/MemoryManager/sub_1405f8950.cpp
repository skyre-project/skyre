// name: BNETRequester::SubmitStreamRequest  // src: GUESS (confidence: low) (builds a make_shared StreamRequestResponse, fills fields from src, stores the shared pointer at self)
// sub_1405f8950: resets member BSString at +0x80, creates shared entry via sub_1405fb860, and assigns it via sub_1405f7ea0
#include "types/Struct_1405f3c30.h"
#include "types/MemoryManager.h"
#include "types/Struct_1405f81a0.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_1405f8950_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f8950_extra;

struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad0C;
};

namespace {

struct RefCountBase {
    virtual void Destroy() = 0;
    virtual void DeleteThis() = 0;
    volatile long uses;
    volatile long weaks;
};

struct SharedObj {
    char pad00[0x20];
    uint32_t field20;
    uint32_t field24;
    BSStr field28;
};

}  // namespace

extern "C" char DAT_141b58020;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void BNETRequester_QueueResponse(void* dst /* src: GUESS (low) */, void* srcPair /* src: GUESS (low) */);  // 1405f7ea0
extern "C" unsigned long long* std_make_shared_BNETRequester_StreamRequestResponse(void* ret, const void* flags, const void* namePtr, const void* valueIn, const void* srcArray);  // 1405fb860
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {

struct SharedPtr {
    SharedObj* ptr;
    RefCountBase* rep;

    __forceinline SharedPtr(void* a3, const char** pStr, int* pA2, void* a4) {
        std_make_shared_BNETRequester_StreamRequestResponse(this, a3, pStr, pA2, a4);
    }

    __forceinline ~SharedPtr() noexcept {
        if (rep && _InterlockedExchangeAdd(&rep->uses, -1) == 1) {
            rep->Destroy();
            if (_InterlockedExchangeAdd(&rep->weaks, -1) == 1) {
                rep->DeleteThis();
            }
        }
    }
};

struct SharedPtrPod {
    SharedObj* ptr;
    RefCountBase* rep;
};

__forceinline void ClearBSStr(BSStr* s) noexcept {
    uint32_t count = 0;
    char* oldData = s->data;
    uint16_t cap = s->cap;
    char* dst = oldData;
    char* newData = oldData;
    uint32_t req = 1;
    if (req > cap) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        newData = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, req, 0, false);
        s->data = newData;
        cap = newData != nullptr ? 1 : 0;
        s->cap = cap;
        if (cap < req) {
            req = cap;
        }
        dst = newData;
        if (!req) {
            count = req - 1;
        }
    }
    const char* def = &str_Empty_19;
    if (dst) {
        if (cap < 1) {
            s->len = 0;
        } else {
            if (dst > def && dst <= def + count) {
                crt_memmove_s_0c1d0(dst, cap, def, count);
            } else if (dst != def) {
                crt_memcpy_s_0c240(dst, cap, def, count);
            }
            s->data[count] = 0;
            s->len = count <= 0xFFFF ? (uint16_t)count : 0xFFFF;
            newData = s->data;
        }
        if (oldData != newData && oldData) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(oldData, false);
        }
    }
}

}  // namespace

extern "C" void sub_1405f8950(Struct_1405f3c30* self /* src: GUESS (high) */, int flags /* src: GUESS (low) */, Struct_1405f81a0* src /* src: GUESS (medium) */, Opaque_1405f8950_extra* extra /* src: GUESS (low) */) {
    self->unk78 = ~0ULL;
    ClearBSStr((BSStr*)&self->activeRequestName);

    const char* emptyStr = &str_Empty_19;  // src: GUESS (low)
    const char* srcName = (const char*)src->unk08;  // src: GUESS (medium)
    const char* name = srcName ? srcName : emptyStr;  // src: GUESS (low)

    SharedPtr sp((char*)src, &name, &flags, (void*)extra);
    SharedObj* obj = sp.ptr;
    obj->field20 = src->unk18;
    obj->field24 = src->unk1C;
    const char* srcDesc = (const char*)src->unk20;  // src: GUESS (medium)
    BSString_Set_0d710(&obj->field28, srcDesc ? srcDesc : emptyStr, 0);  // src: GUESS (low)

    SharedPtrPod copy = {nullptr, nullptr};
    if (sp.rep) {
        _InterlockedIncrement(&sp.rep->uses);
    }
    copy.ptr = sp.ptr;
    copy.rep = sp.rep;
    BNETRequester_QueueResponse(&self->responseQueue, &copy);
}
