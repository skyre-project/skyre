// name: BSPlatform::Legal_ListLegalDocuments  // src: GUESS (confidence: medium) (writes the text "bnet::Legal::ListLegalDocuments" to the log for the service call it makes)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412a5470: bnet::Legal::ListLegalDocuments wrapper
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412a5470_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a5470_a3 {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a5470_a3) == 0x40, "Struct_1412a5470_a3 layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** BSPlatform_BSAsyncRequest_ctor_ab5f0(void** self, void* unused, void** src);  // 1412ab5f0
extern "C" void* bnet_Legal_MakeFormatName(void* self, unsigned int format);  // 1412abdc0
extern "C" void DestroyObject_b1110(void*** a);  // 1412b1110
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void* bnet_Legal_StartListLegalDocuments(void* out_res, void* ctx, void* vec, unsigned char flag, void* cb);  // 141319d50

extern "C" char vtbl_141ad8118[];
extern "C" char vtbl_141ad8a90[];
extern "C" void* DAT_1433516e0;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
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

struct VecObj {
    void* ptr;
    uint64_t f8;
    uint64_t f10;
    uint64_t rest[5];
};

struct CallbackObj {
    void* vtbl;
    void* callable_ptr;
    void (*deleter)(void***);
    void* callable_vtbl;
    void* a1_copy;
    uint64_t pad1[10];
    uint64_t f_18;
    void* f_20;
    void (*f_28)(void*);
    uint64_t f_30;
    uint64_t f_38;
    uint64_t f_40;
    uint64_t f_48;
    uint8_t f_50;
    uint8_t pad2[0x207];
    uint64_t f_258;
    uint8_t f_260;
    uint8_t pad3[0x1FF];
    uint64_t f_460;
    uint8_t f_468;
};
}

extern "C" unsigned long long sub_1412a5470(void** owner /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */, Struct_1412a5470_a3* object /* src: GUESS (low) */) {
    unsigned long long handle = 0xFFFFFFFFFFFFFFFFULL;
    if (*owner && *((unsigned char*)*owner + 0xA)) {
        CallbackObj cb;
        cb.a1_copy = owner;
        cb.callable_vtbl = vtbl_141ad8a90;
        cb.callable_ptr = &cb.callable_vtbl;
        cb.deleter = DestroyObject_b1110;
        cb.f_18 = 0xFFFFFFFFFFFFFFFFULL;
        cb.f_20 = nullptr;
        cb.f_28 = nullptr;
        cb.f_30 = 0;
        cb.f_38 = 0xFFFFFFFFFFFFFFFFULL;
        cb.f_48 = 0;
        cb.f_50 = 0;
        cb.f_258 = 0;
        cb.f_260 = 0;
        cb.f_460 = 0;
        cb.f_468 = 0;
        cb.vtbl = vtbl_141ad8118;

        VecObj vec;
        bnet_Legal_MakeFormatName(&vec, 1);

        ResultObj res;
        bnet_Legal_StartListLegalDocuments(&res, g_BSPlatform_BNetUser, &vec, flag, &cb);

        if (vec.ptr) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(vec.ptr);
            }
            vec.ptr = nullptr;
            vec.f8 = 0;
            vec.f10 = 0;
        }
        if (cb.f_28) {
            cb.f_28(cb.f_20);
        }
        cb.f_20 = nullptr;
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
                asyncRequest = BSPlatform_BSAsyncRequest_ctor_ab5f0((void**)mem, &res, (void**)object);
            }
            BSPlatform_BSAsyncRequestMap_Add(handle, (unsigned long long)asyncRequest);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)handle, "bnet::Legal::ListLegalDocuments", 0, 0);
        }
    }
    void* unk38 = object->callable;
    if (unk38) {
        (*(void (**)(void*, bool))(*(uint64_t*)unk38 + 0x20))(unk38, unk38 != (void*)object);
        object->callable = nullptr;
    }
    return handle;
}
