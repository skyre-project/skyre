// name: BSPlatform::Mods_UpdateContentPreference_1412c46f0  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::UpdateContentPreference" to the log for the service call it makes)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds UpdateContentPreference callback, dispatches via bnet, registers result, releases a3+0x38 callback.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412c46f0_blob: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412c46f0_blob {
    unsigned char _pad_0[0x228];
    long long unk228;  // 228
    unsigned char _pad_230[0x200];
    long long unk430;  // 430
};
static_assert(sizeof(Struct_1412c46f0_blob) == 0x438, "Struct_1412c46f0_blob layout");
}

namespace {
// Struct_1412c46f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c46f0_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c46f0_a1) == 0x10, "Struct_1412c46f0_a1 layout");
}

namespace {
// Struct_1412c46f0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c46f0_a3 {
    unsigned char _pad_0[0x38];
    char* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c46f0_a3) == 0x40, "Struct_1412c46f0_a3 layout");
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
extern "C" void DestroyObject_cbae0(void*** a);  // 1412cbae0
extern "C" void bnet_Mods_BaseUpdatePreferenceInfo_ctor(void* self);  // 14133dc80
extern "C" void bnet_Mods_StartUpdateContentPreference(void* out, unsigned long long a, void* b, void*** c);  // 1412e8b90

extern "C" char DAT_141adfc10[];
extern "C" char DAT_141ae02a0[];
extern "C" char DAT_141ad4928[];
extern "C" char DAT_141adfc28[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412c46f0(Struct_1412c46f0_a1* self /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, Struct_1412c46f0_a3* src /* src: GUESS (medium) */) {
    long long result = -1;
    // splitlocal_fix: retail stack record rsp+0x20..0x48 {v12 +0x0, v13 +0x20} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x0 + 0x30];
    using slf_v12_t0 = unsigned long long[4];
    slf_v12_t0& preferenceInfo = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x0 + 0x0);
    static_assert(sizeof(slf_v12_t0) <= 0x20, "splitlocal_fix: v12 overruns its retail slot");
    using slf_v12_t1 = char*;
    slf_v12_t1& contentId = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x0 + 0x20);
    static_assert(sizeof(slf_v12_t1) <= 0x8, "splitlocal_fix: v13 overruns its retail slot");
    unsigned long long request[2];
    unsigned long long callbackHolder[3];
    void** callbackVtable;
    unsigned long long* callbackPtr;
    long long (*function)();
    unsigned long long callbackStorage[18];
    unsigned char blob[0x440];

    if (BSPlatform_BSBethesdaPlatform_IsAvailable(self->platform)) {
        bnet_Mods_BaseUpdatePreferenceInfo_ctor(preferenceInfo);
        preferenceInfo[0] = (unsigned long long)bnet_Mods_UpdateContentPreferenceInfo_vftable;
        contentId = nullptr;
        contentId = BSPlatform_ContentId_GetText(object);
        preferenceInfo[3] = 6;
        callbackStorage[0] = (unsigned long long)bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn_17;
        callbackPtr = callbackStorage;
        function = (long long (*)())DestroyObject_cbae0;
        callbackStorage[12] = 0xFFFFFFFFFFFFFFFFULL;
        callbackStorage[14] = 0;
        callbackStorage[15] = 0xFFFFFFFFFFFFFFFFULL;
        callbackStorage[17] = 0;
        blob[0x20] = 0;
        ((Struct_1412c46f0_blob*)blob)->unk228 = 0;
        blob[0x230] = 0;
        ((Struct_1412c46f0_blob*)blob)->unk430 = 0;
        blob[0x438] = 0;
        callbackVtable = (void**)bnet_Callback_bnet_std_void_t_bnet_HttpResponseInfo_vftable;
        unsigned long long* globalContext = (unsigned long long*)((char* (*)())sub_1412b71c0)();
        bnet_Mods_StartUpdateContentPreference(request, *globalContext, preferenceInfo, &callbackVtable);
        if (function)
            ((void (*)(unsigned long long*))function)(callbackPtr);
        callbackPtr = nullptr;
        result = request[1];
        if (result != -1) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            char* memory = (char*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
            void** asyncRequest;
            if (memory)
                asyncRequest = BSPlatform_BSAsyncRequest_ctor_99a70((void**)memory, request, (void**)src);
            else
                asyncRequest = nullptr;
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)asyncRequest);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::UpdateContentPreference", 0, 0);
        }
        std_shared_ptr_dtor_84e80((void**)callbackHolder);
    }
    BSPlatform_ContentId_dtor(object);
    char* unk38 = src->callback;
    if (unk38) {
        (*(void (**)(char*, bool))(*(char**)unk38 + 0x20))(unk38, unk38 != (char*)src);
        src->callback = nullptr;
    }
    return result;
}
