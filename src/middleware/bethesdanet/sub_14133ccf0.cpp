// name: BSPlatform::Catalog_GetPlayerItem_14133ccf0  // src: GUESS (confidence: medium) (writes the text "bnet::Catalog::GetPlayerItem" to the log for the service call it makes)
// sub_14133ccf0: dispatches a bnet::Catalog::GetPlayerItem request and binds its BSAsyncRequest callback
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14133ccf0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133ccf0_a2 {
    unsigned char _pad_0[0x38];
    unsigned long long callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14133ccf0_a2) == 0x40, "Struct_14133ccf0_a2 layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" void** BSAsyncRequestBase_ctor(void** self);  // 1412b1fc0
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void sub_1412b71c0();
extern "C" char* std_optional_ctor(char* self, long long* text);  // 14132f420
extern "C" void DestroyObject_3b7f0(void*** a);  // 14133b7f0
extern "C" void* bnet_Catalog_StartItemRequest_d95f0(void* outResult, void* catalog, void* reqParams, void* callback);  // 1413d95f0

extern "C" char vtbl_141aef710[];
extern "C" char vtbl_141aef790[];
extern "C" char vtbl_141aeffb0[];
extern "C" const char* DAT_1420d5f98;
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct ResultFrame {
    uint64_t pad0;
    int64_t handle;
    void* cleanup[3];
};

struct RequestParams {
    uint64_t pad0;
    uint8_t flag0;
    uint8_t pad9[7];
    void* str1_data;
    uint64_t str1_rest[11];
    uint8_t str1_owned;
    uint8_t pad71[15];
    uint8_t flag1;
    uint8_t pad81[7];
    void* str2_data;
    uint64_t str2_len;
    uint64_t str2_cap;
    uint64_t str2_rest[9];
    uint8_t str2_owned;
    uint8_t padE9[7];
    uint16_t flags;
    uint8_t padF2[6];
};

struct CallbackFrame {
    void* vftable;
    void* callable_ptr;
    void (*deleter)(void***);
    void* callable_storage[12];
    uint64_t field_78;
    void* inner_ptr;
    void (*inner_deleter)(void*);
    uint64_t field_90;
    uint64_t field_98;
    uint64_t field_a0;
    uint64_t field_a8;
    uint8_t field_b0;
    uint8_t pad_b1[0x207];
    uint64_t field_2b8;
    uint8_t field_2c0;
    uint8_t pad_2c1[0x1ff];
    uint64_t field_4c0;
    uint8_t field_4c8;
    uint8_t pad_4c9[7];
};

}  // namespace

extern "C" int64_t sub_14133ccf0(const char* a1, Struct_14133ccf0_a2* callback /* src: GUESS (medium) */) {
    int64_t handle = -1;

    if (a1 && *a1) {
        const char* url = DAT_1420d5f98;
        const char* itemId = a1;

        RequestParams req;
        req.flag0 = 0;
        ((char* (*)(char*, long long*, uint32_t))std_optional_ctor)((char*)&req.str1_data, (long long*)&itemId, 0);
        req.flag1 = 0;
        ((char* (*)(char*, long long*, uint32_t))std_optional_ctor)((char*)&req.str2_data, (long long*)&url, 0);
        req.flags = 0x101;

        CallbackFrame cb;
        cb.callable_storage[0] = vtbl_141aeffb0;
        cb.callable_ptr = &cb.callable_storage[0];
        cb.deleter = DestroyObject_3b7f0;
        cb.field_78 = ~0ULL;
        cb.inner_ptr = nullptr;
        cb.inner_deleter = nullptr;
        cb.field_90 = 0;
        cb.field_98 = ~0ULL;
        cb.field_a8 = 0;
        cb.field_b0 = 0;
        cb.field_2b8 = 0;
        cb.field_2c0 = 0;
        cb.field_4c0 = 0;
        cb.field_4c8 = 0;
        cb.vftable = vtbl_141aef790;

        ResultFrame res;
        void** catalogPtr = (void**)(((void*** (*)())sub_1412b71c0)());
        bnet_Catalog_StartItemRequest_d95f0(&res, *catalogPtr, &req, &cb);

        if (cb.inner_deleter) {
            cb.inner_deleter(cb.inner_ptr);
        }
        cb.inner_ptr = nullptr;

        if (cb.deleter) {
            cb.deleter((void***)cb.callable_ptr);
        }
        cb.callable_ptr = nullptr;

        handle = res.handle;
        if (handle != -1) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            uint64_t* asyncReq = (uint64_t*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
            if (asyncReq) {
                ((void** (*)(void**, void*))BSAsyncRequestBase_ctor)((void**)asyncReq, &res);
                asyncReq[0] = (uint64_t)vtbl_141aef710;
                uint64_t* fnDst = asyncReq + 9;
                fnDst[7] = 0;
                uint64_t fnImpl = callback->callback;
                if (fnImpl) {
                    if (fnImpl == (uint64_t)callback) {
                        fnDst[7] = (*(uint64_t (**)(uint64_t, uint64_t*))(*(uint64_t*)fnImpl + 0x8))(fnImpl, fnDst);
                        uint64_t curImpl = callback->callback;
                        if (curImpl) {
                            (*(void (**)(uint64_t, bool))(*(uint64_t*)curImpl + 0x20))(curImpl, curImpl != (uint64_t)callback);
                            callback->callback = 0;
                        }
                    } else {
                        fnDst[7] = fnImpl;
                        callback->callback = 0;
                    }
                }
            } else {
                asyncReq = nullptr;
            }
            BSPlatform_BSAsyncRequestMap_Add(handle, (unsigned long long)asyncReq);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)handle, "bnet::Catalog::GetPlayerItem", 0, 0);
        }

        std_shared_ptr_dtor_84e80(res.cleanup);

        req.flags &= 0x00FF;
        if (req.str2_owned) {
            if (req.str2_data) {
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                    g_bnet_ModDetails_dtor_ptr(req.str2_data);
                }
                req.str2_data = nullptr;
                req.str2_len = 0;
                req.str2_cap = 0;
            }
            req.str2_owned = 0;
        }
        req.flag1 = 0;
        if (req.str1_owned && req.str1_data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(req.str1_data);
        }
    }

    uint64_t fnImpl = callback->callback;
    if (fnImpl) {
        (*(void (**)(uint64_t, bool))(*(uint64_t*)fnImpl + 0x20))(fnImpl, fnImpl != (uint64_t)callback);
        callback->callback = 0;
    }

    return handle;
}
