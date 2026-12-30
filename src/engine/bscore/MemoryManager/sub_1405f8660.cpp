// name: BNETRequester::HandleStringRequestResponse  // src: GUESS (confidence: medium) (builds a ref-counted response object from request fields, then dispatches it via sub_1405f7ea0 on se)
// sub_1405f8660: BNETRequester string request response handler
#include "types/MemoryManager.h"
#include "types/Struct_1405f81a0.h"
#include "types/Struct_1405f8660.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1405f8660_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f8660_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405f8660_vftable) == 0x10, "Struct_1405f8660_vftable layout");
}

namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
}

using ::BSStr;

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void BNETRequester_QueueResponse(void* a1, void* pair);  // 1405f7ea0
extern "C" void sub_1405fd930(void*** a);
extern "C" void std_Ref_count_obj_Destroy_fdc50(void* self);  // 1405fdc50
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" void* vtbl_1418ffd30[];
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct StringRequestResponse {
    uint32_t f00;
    uint32_t pad04;
    BSStr s08;
    uint32_t f18;
    uint32_t pad1c;
    uint32_t f20;
    uint32_t f24;
    BSStr s28;
    BSStr s38;
};

struct RefCountObj {
    void** vftable;
    volatile long uses;
    volatile long weaks;
    StringRequestResponse val;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }

    __forceinline RefCountObj(uint32_t kind /* src: GUESS (low) */, const char* text /* src: GUESS (medium) */, int code /* src: GUESS (low) */, const char* suffix /* src: GUESS (medium) */) {
        uses = 1;
        weaks = 1;
        vftable = vtbl_1418ffd30;
        StringRequestResponse* p = &val;
        p->f00 = kind;
        p->s08.data = nullptr;
        *(uint32_t*)&p->s08.len = 0;
        BSString_Set_0d710(&p->s08, text, 0);
        p->f18 = code;
        p->s28.data = nullptr;
        *(uint32_t*)&p->s28.len = 0;
        p->s38.data = nullptr;
        *(uint32_t*)&p->s38.len = 0;
        BSString_Set_0d710(&p->s38, suffix, 0);
    }
};

struct SharedPtr {
    StringRequestResponse* ptr;
    RefCountObj* rep;
};

}  // namespace

extern "C" void sub_1405f8660(Struct_1405f8660* self /* src: GUESS (low) */, int code /* src: GUESS (low) */, Struct_1405f81a0* req /* src: GUESS (medium) */, const char* suffix /* src: GUESS (medium) */) {
    self->unk78 = ~0ULL;

    uint32_t len = 0;  // src: GUESS (medium) (string length being built)
    char* oldStr = (char*)self->responseText;  // src: GUESS (medium) (previous string buffer)
    uint16_t cap = self->unk8A;
    char* curStr = oldStr;  // src: GUESS (medium) (current string buffer)
    char* newStr = oldStr;  // src: GUESS (medium) (replacement string buffer)

    if (cap < 1) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newStr = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, false);
        *(char**)&self->responseText = newStr;
        cap = (newStr != nullptr) ? 1 : 0;
        self->unk8A = cap;
        curStr = newStr;
        uint32_t reqLen = 1;  // src: GUESS (low)
        if (cap < 1)
            reqLen = cap;
        if (!reqLen)
            len = reqLen - 1;
    }

    const char* defaultStr = str_Empty_19;  // src: GUESS (medium) (default empty string)
    if (curStr) {
        if (cap < 1) {
            self->unk88 = 0;
        } else {
            if (curStr > defaultStr && curStr <= defaultStr + len) {
                crt_memmove_s_0c1d0(curStr, cap, defaultStr, len);
            } else if (curStr != defaultStr) {
                crt_memcpy_s_0c240(curStr, cap, defaultStr, len);
            }
            ((char*)self->responseText)[len] = 0;
            uint16_t clamped = 0xFFFF;  // src: GUESS (low)
            if (len <= 0xFFFF)
                clamped = len;
            self->unk88 = clamped;
            newStr = (char*)self->responseText;
        }
        if (oldStr != newStr && oldStr) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldStr, false);
        }
    }

    const char* textPtr = defaultStr;  // src: GUESS (medium) (request text, falls back to default)
    if (req->unk08)
        textPtr = (const char*)req->unk08;

    RefCountObj* reqObj = new RefCountObj(*(uint32_t*)req, textPtr, code, suffix);  // src: GUESS (medium) (ref-counted response object)

    StringRequestResponse* respPtr = &reqObj->val;  // src: GUESS (medium) (response payload)
    SharedPtr sharedRep;  // src: GUESS (medium) (local shared-pointer pair)
    sharedRep.ptr = respPtr;
    sharedRep.rep = reqObj;

    reqObj->val.f20 = req->unk18;
    reqObj->val.f24 = req->unk1C;
    if (req->unk20)
        defaultStr = (const char*)req->unk20;
    BSString_Set_0d710(&reqObj->val.s28, defaultStr, 0);

    SharedPtr argPtr;  // src: GUESS (medium) (shared pointer passed to the handler)
    argPtr.ptr = nullptr;
    argPtr.rep = nullptr;
    _ReadWriteBarrier();
    if (reqObj) {
        _InterlockedIncrement(&reqObj->uses);
        respPtr = sharedRep.ptr;
    }
    argPtr.ptr = respPtr;
    argPtr.rep = reqObj;
    BNETRequester_QueueResponse(&self->unk48[0], &argPtr);

    if (reqObj) {
        if (_InterlockedExchangeAdd(&reqObj->uses, -1) == 1) {
            (*(void (**)(void*))reqObj->vftable)(reqObj);
            if (_InterlockedExchangeAdd(&reqObj->weaks, -1) == 1) {
                (*(void (**)(void*))((Struct_1405f8660_vftable*)reqObj->vftable)->unk08)(reqObj);
            }
        }
    }
}
