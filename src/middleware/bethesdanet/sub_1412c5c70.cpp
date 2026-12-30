// name: BSPlatform::Mods_DeleteCollection  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::DeleteCollection" to the log for the service call it makes)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412c5c70: bnet::Mods::DeleteCollection callback setup and dispatch.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412c5c70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c5c70_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c5c70_a1) == 0x10, "Struct_1412c5c70_a1 layout");
}

namespace {
// Struct_1412c5c70_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c5c70_a3 {
    unsigned char _pad_0[0x38];
    char* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c5c70_a3) == 0x40, "Struct_1412c5c70_a3 layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" char* BSPlatform_ContentId_GetText(char* a);  // 14125b070
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** BSPlatform_BSAsyncRequest_ctor_99a70(void** self, void* unused, void** src);  // 141299a70
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void sub_1412b71c0();
extern "C" void DestroyObject_cbb50(void*** a);  // 1412cbb50
extern "C" void sub_1412e0380(void* out, void* a, const char* b, void*** c);

extern "C" char DAT_141ae0480[];
extern "C" char DAT_141ad4928[];
extern "C" char DAT_141adfe50[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412c5c70(Struct_1412c5c70_a1* self /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, Struct_1412c5c70_a3* src /* src: GUESS (medium) */) {
    long long result = -1;
    long long out[2];
    void* callbackHolder[3];
    void** callbackVtable;
    void** callbackPtr;
    void* destroyFn;
    void* callbackStorage[18];

    if (BSPlatform_BSBethesdaPlatform_IsAvailable(self->platform)) {
        callbackStorage[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn_19;
        callbackPtr = callbackStorage;
        destroyFn = (void*)DestroyObject_cbb50;
        callbackStorage[0xC] = (void*)-1;
        callbackStorage[0xE] = 0;
        callbackStorage[0xF] = (void*)-1;
        callbackStorage[0x11] = 0;
        *(char*)&callbackStorage[0x12] = 0;
        callbackVtable = (void**)bnet_Callback_bnet_std_void_t_bnet_HttpResponseInfo_vftable;
        char* rbx = (char*)((void* (*)())sub_1412b71c0)();
        char* collectionId = BSPlatform_ContentId_GetText(object);
        sub_1412e0380(out, *(void**)rbx, collectionId, &callbackVtable);
        if (destroyFn)
            ((void (*)(void**))destroyFn)(callbackPtr);
        callbackPtr = nullptr;
        result = out[1];
        if (result != -1) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* memory = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88u, 0, 0);
            void** asyncRequest;
            if (memory)
                asyncRequest = BSPlatform_BSAsyncRequest_ctor_99a70((void**)memory, out, (void**)src);
            else
                asyncRequest = nullptr;
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)asyncRequest);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, str_bnetModsDeleteCollection, 0, 0);
        }
        std_shared_ptr_dtor_84e80(callbackHolder);
    }
    BSPlatform_ContentId_dtor(object);
    char* unk38 = src->callbackImpl;
    if (unk38) {
        (*(void (**)(char*, char))(*(char**)unk38 + 0x20))(unk38, unk38 != (char*)src);
        src->callbackImpl = nullptr;
    }
    return result;
}
