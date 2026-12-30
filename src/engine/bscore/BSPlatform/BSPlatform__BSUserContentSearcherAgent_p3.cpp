// BSPlatform__BSUserContentSearcherAgent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__BSUserContentSearcherAgent.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSPlatform__BSUserContentSearcherAgent.cpp.
#include "types/MemoryManager.h"
#include "types/BSPlatform__BSUserContentSearcherAgent.h"
#include <stdint.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_14132b910_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132b910_ctx {
    void* manager;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14132b910_ctx) == 0x8, "Struct_14132b910_ctx layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool BSPlatform_BSBethesdaPlatform_IsAvailable(void* self);  // 141252f90
extern "C" void bnet_Buffer_Close_6ded0(void* self);  // 14126ded0
extern "C" void bnet_SearchParams_Clear(void* self);  // 141281fb0
extern "C" void* bnet_Optional_value_841e0(void* a1);  // 1412841e0
extern "C" void std_shared_ptr_dtor_84e80(void* self);  // 141284e80
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, void* b);  // 1412b2ab0
extern "C" void sub_1412b71c0();
extern "C" void* sub_1412e3590(void* ret_buf, void* ctx, void* req, const void* cb);
extern "C" void* BSPlatform_BSAsyncRequest_ctor_34960(void* self, void* a2, void* src);  // 141334960
extern "C" void DestroyObject_3b750(void*** a);  // 14133b750
extern "C" long long bnet_Mods_SearchParams_SetDefaults(void* self);  // 14133d920
extern "C" char vtbl_141ad18c8[];
extern "C" char vtbl_141aefd30[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct IncomingCallable {
    char pad[0x38];
    void* ptr;
    __forceinline ~IncomingCallable() {
        if (ptr) {
            void (**vt)(void*, bool) = *(void (***)(void*, bool))ptr;
            vt[4](ptr, ptr != (void*)this);
            ptr = nullptr;
        }
    }
};

struct Sub2A8 {
    uint8_t val;
    uint8_t has_val;
    uint8_t pad[6];
    __forceinline Sub2A8() : has_val(0) {}
    __forceinline ~Sub2A8() { has_val = 0; }
};

struct Sub2B0 {
    void* ptrs[4];
    char rest[0x180];
    __forceinline Sub2B0() {
        memset(ptrs, 0, 0x20);
    }
    __forceinline ~Sub2B0() {
        bnet_Buffer_Close_6ded0(ptrs);
    }
};

struct RequestBase {
    char raw[0x358];
    __forceinline RequestBase() {
        raw[0x004] = 0;
        raw[0x00C] = 0;
        raw[0x018] = 0;
        raw[0x028] = 0;
        raw[0x038] = 0;
        raw[0x150] = 0;
        raw[0x158] = 1;
        raw[0x1C0] = 0;
        raw[0x2A0] = 0;
        raw[0x2A9] = 0;
        memset(&raw[0x2B0], 0, 0x20);
        *(uint64_t*)&raw[0x318] = 0;
        memset(&raw[0x320], 0, 0x10);
        *(uint64_t*)&raw[0x330] = 0;
    }
    __forceinline ~RequestBase() {
        bnet_SearchParams_Clear(raw);
    }
};

struct FullRequest : RequestBase {
    Sub2A8 s2a8;
    Sub2B0 s2b0;
    __forceinline FullRequest() : RequestBase(), s2a8(), s2b0() {
        bnet_Mods_SearchParams_SetDefaults(raw);
        if (s2a8.has_val) {
            *(uint8_t*)bnet_Optional_value_841e0(&s2a8) = 1;
        } else {
            *(uint16_t*)&s2a8 = 0x101;
        }
    }
};

struct CallbackObj {
    void* vftable;
    void* f1_ptr;
    void (*f1_dtor)(void***);
    void* f1_storage[12];
    uint64_t unk_4c8;
    void* f2_ptr;
    void (*f2_dtor)(void*);
    uint64_t f2_unk1;
    uint64_t f2_unk2;
    uint64_t pad_4f0;
    uint64_t str1_len;
    char str1_buf[0x200];
    uint64_t str2_len;
    char str2_buf[0x200];
    uint64_t str3_len;
    char str3_buf[0x10];

    __forceinline CallbackObj(char* a1) {
        f1_storage[1] = a1;
        f1_storage[0] = vtbl_141aefd30;
        f1_ptr = f1_storage;
        f1_dtor = &DestroyObject_3b750;
        unk_4c8 = ~0ULL;
        f2_ptr = nullptr;
        f2_dtor = nullptr;
        f2_unk1 = 0;
        f2_unk2 = ~0ULL;
        str1_len = 0;
        str1_buf[0] = 0;
        str2_len = 0;
        str2_buf[0] = 0;
        str3_len = 0;
        str3_buf[0] = 0;
        vftable = vtbl_141ad18c8;
    }

    __forceinline ~CallbackObj() {
        if (f2_dtor) {
            f2_dtor(f2_ptr);
        }
        f2_ptr = nullptr;
        if (f1_dtor) {
            f1_dtor((void***)f1_ptr);
        }
        f1_ptr = nullptr;
    }
};

struct RetPair {
    uint64_t a;
    int64_t handle;
    void* sub_38[3];
    __forceinline ~RetPair() {
        std_shared_ptr_dtor_84e80(sub_38);
    }
};

struct HeapNode {
    char pad[0x88];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline HeapNode(void* r, char* a2) {
        BSPlatform_BSAsyncRequest_ctor_34960(this, r, a2);
    }
};

}

// sub_14132b910  name: BSPlatform::RequestListBookmarkedContent  // src: GUESS (confidence: medium) (builds request and callback, dispatches via sub_1412e3590, tags handle with "bnet::Mods::ListBookmar)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14132b910: initiates bnet::Mods::ListBookmarkedContent request and binds response callback
int64_t BSPlatform__BSUserContentSearcherAgent::RequestListBookmarkedContent(char* callback /* src: GUESS (medium) */) {
    SKD_FN(14132b910);
    IncomingCallable* incoming = (IncomingCallable*)callback;  // src: GUESS (medium)
    int64_t result = -1;
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(this->bethesdaPlatform)) {
        FullRequest req;
        RetPair ret;
        {
            CallbackObj cb((char*)this);
            Struct_14132b910_ctx* ctx = (Struct_14132b910_ctx*)(((void*** (*)())sub_1412b71c0)());
            sub_1412e3590(&ret, ctx->manager, &req, &cb);
        }
        result = ret.handle;
        if (result != -1) {
            // response callback is bound to the request handle
            HeapNode* node = new HeapNode(&ret, callback);
            BSPlatform_BSAsyncRequestMap_Add(result, node);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::ListBookmarkedContent", 0, 0);
        }
    }
    incoming->~IncomingCallable();
    return result;
}
