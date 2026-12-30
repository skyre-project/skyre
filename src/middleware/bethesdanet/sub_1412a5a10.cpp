// name: BSPlatform::Legal_AcceptLegalDocument  // src: GUESS (confidence: medium) (writes the text "bnet::Legal::AcceptLegalDocument" to the log for the service call it makes)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412a5a10: bnet::Legal::AcceptLegalDocument wrapper
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412a5a10_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a5a10_a3 {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a5a10_a3) == 0x40, "Struct_1412a5a10_a3 layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" unsigned char bnet_Account_IsLoggedIn(void* a);  // 1412904a0
extern "C" void** BSPlatform_BSAsyncRequest_ctor_ab690(void** a1, void* owner, char* source);  // 1412ab690
extern "C" void* bnet_CallbackParams_ctor(void* self, void* documentId, void* versionText, void* languageText);  // 1412ab870
extern "C" void DestroyObject_b11a0(void*** a);  // 1412b11a0
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void* sub_1413199c0(void* out_res, void* ctx, void* req, void* cb);

extern "C" char vtbl_141ad8238[];
extern "C" char vtbl_141ad8b30[];
extern "C" void* DAT_1433516e0;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {
struct ResultObj {
    uint64_t f0;
    uint64_t handle;
    void* tail[3];
    ~ResultObj() {
        std_shared_ptr_dtor_84e80(tail);
    }
};

struct ReqSpan {
    int* ptr;
    uint64_t count;
};

struct CallbackObj {
    void* vtbl;
    void* callable_ptr;
    void (*deleter)(void***);
    void* callable_vtbl;
    int doc_id;
    uint8_t pad1[0x54];
    uint64_t inner_hdr;
    void* f_e0;
    void (*f_e8)(void*);
    uint8_t pad2[0x1D88];
    uint8_t f_1e78;
    uint8_t pad3[7];
};
}

extern "C" unsigned long long sub_1412a5a10(void** owner /* src: GUESS (medium) */, int docId /* src: GUESS (medium) */, Struct_1412a5a10_a3* object /* src: GUESS (low) */) {
    unsigned long long handle = 0xFFFFFFFFFFFFFFFFULL;
    if (*owner && *((unsigned char*)*owner + 0xA) && bnet_Account_IsLoggedIn(g_BSPlatform_BNetUser)) {
        int copy = docId;
        CallbackObj cb;
        cb.doc_id = docId;
        cb.callable_vtbl = vtbl_141ad8b30;
        cb.callable_ptr = &cb.callable_vtbl;
        cb.deleter = DestroyObject_b11a0;
        bnet_CallbackParams_ctor(&cb.inner_hdr, nullptr, nullptr, nullptr);
        cb.f_1e78 = 0;
        cb.vtbl = vtbl_141ad8238;

        ReqSpan req;
        req.ptr = &copy;
        req.count = 1;

        ResultObj res;
        sub_1413199c0(&res, g_BSPlatform_BNetUser, &req, &cb);

        if (cb.f_e8) {
            cb.f_e8(cb.f_e0);
        }
        cb.f_e0 = nullptr;
        if (cb.deleter) {
            cb.deleter((void***)cb.callable_ptr);
        }
        cb.callable_ptr = nullptr;

        handle = res.handle;
        if (handle != 0xFFFFFFFFFFFFFFFFULL) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            void* mem = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
            void** asyncRequest = nullptr;
            if (mem) {
                asyncRequest = BSPlatform_BSAsyncRequest_ctor_ab690((void**)mem, &res, (char*)object);
            }
            BSPlatform_BSAsyncRequestMap_Add(handle, (unsigned long long)asyncRequest);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)handle, "bnet::Legal::AcceptLegalDocument", 0, 0);
        }
    }
    void* unk38 = object->callable;
    if (unk38) {
        (*(void (**)(void*, bool))(*(uint64_t*)unk38 + 0x20))(unk38, unk38 != (void*)object);
        object->callable = nullptr;
    }
    return handle;
}
