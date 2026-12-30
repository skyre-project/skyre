// name: BSPlatform::Mods_Telemetry_SendCollectionViewEvent  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::Telemetry::SendCollectionViewEvent" to the log for the service call it makes)
// locals: src: GUESS (confidence: medium) (named from their use)
// Telemetry: builds a Callback from a lambda over (a1[0],a1[1]), invokes sub_141329c50, then posts SendCollectionViewEvent via sub_1412b2ab0/sub_1412b1d50 and releases a2->+0x38.
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ba520_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ba520_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1412ba520_a1) == 0x10, "Struct_1412ba520_a1 layout");
}

namespace {
// Struct_1412ba520_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ba520_a2 {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ba520_a2) == 0x40, "Struct_1412ba520_a2 layout");
}

extern "C" void* DAT_1431e0138;
extern "C" char DAT_141addea8[];
extern "C" char DAT_141ad4928[];
extern "C" char DAT_141addb60[];

extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];

extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(void* self);  // 141252f90
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void bnet_Telemetry_SendCollectionViewed(void* out, void* a, void* b, void* c);  // 141329c50
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void* BSPlatform_BSAsyncRequest_ctor_99a70(void* self, void* unused, void* src);  // 141299a70
extern "C" void BSPlatform_BSAsyncRequestMap_Add(long long a, void* b);  // 1412b2ab0
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long u3, unsigned long long u4);  // 1412b1d50
extern "C" void sub_1412b71c0();
extern "C" void DestroyObject_bd5b0(void*** a);  // 1412bd5b0

extern "C" long long sub_1412ba520(Struct_1412ba520_a1* self /* src: GUESS (medium) */, Struct_1412ba520_a2* object /* src: GUESS (low) */) {
    long long ret = -1;
    unsigned long long callbackStorage[18];
    unsigned char hasStatus = 0, hasDetail = 0, hasText = 0;
    unsigned long long statusValue = 0, detailValue = 0;
    void* collectionInfo[4];
    long long out[2];
    void* tmp[2];
    void* cb[3];

    if (BSPlatform_BSBethesdaPlatform_IsAvailable(g_pBSPlatform_BSBethesdaPlatform)) {
        collectionInfo[0] = 0;
        collectionInfo[1] = self->unk00;
        collectionInfo[2] = self->unk08;
        callbackStorage[0] = (unsigned long long)bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn_10;
        cb[1] = callbackStorage;
        cb[2] = (void*)(&DestroyObject_bd5b0);
        callbackStorage[0xC] = 0xFFFFFFFFFFFFFFFFULL;
        callbackStorage[0xE] = 0;
        callbackStorage[0xF] = 0xFFFFFFFFFFFFFFFFULL;
        callbackStorage[0x11] = 0;
        hasStatus = 0;
        statusValue = 0;
        hasDetail = 0;
        detailValue = 0;
        hasText = 0;
        cb[0] = bnet_Callback_bnet_std_void_t_bnet_HttpResponseInfo_vftable;
        void* p = ((void* (*)())sub_1412b71c0)();
        bnet_Telemetry_SendCollectionViewed(out, *(void**)p, collectionInfo, cb);
        if (cb[2])
            ((void (*)(void*))cb[2])(cb[1]);
        cb[1] = 0;
        ret = out[1];
        if (ret != -1) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* r;
            void* m = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, 0);
            if (m)
                r = BSPlatform_BSAsyncRequest_ctor_99a70(m, out, object);
            else
                r = 0;
            BSPlatform_BSAsyncRequestMap_Add(ret, r);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)ret, "bnet::Mods::Telemetry::SendCollectionViewEvent", 0, 0);
        }
        std_shared_ptr_dtor_84e80(tmp);
    }
    void* o = object->callbackImpl;
    if (o) {
        unsigned char dl = (o != (void*)object);
        (*(void (**)(void*, unsigned char))(*(char**)o + 0x20))(o, dl);
        object->callbackImpl = 0;
    }
    return ret;
}
