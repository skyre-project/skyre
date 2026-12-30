// name: bnet::Mods::UpdateContentPreference  // src: EXE ('bnet::Mods::UpdateContentPreference')
// locals: src: GUESS (confidence: medium) (named from their use)
// bnet::Mods::UpdateContentPreference dispatch (sub_1412c4460)
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412c4460_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c4460_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c4460_a1) == 0x10, "Struct_1412c4460_a1 layout");
}

namespace {
// Struct_1412c4460_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c4460_a3 {
    unsigned char _pad_0[0x38];
    char* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c4460_a3) == 0x40, "Struct_1412c4460_a3 layout");
}
extern "C" char DAT_141adfc10[];
extern "C" char DAT_141ae0250[];
extern "C" char DAT_141ad4928[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void bnet_Mods_BaseUpdatePreferenceInfo_ctor(void* self);  // 14133dc80
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" char* BSPlatform_ContentId_GetText(char* a);  // 14125b070
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** BSPlatform_BSAsyncRequest_ctor_99a70(void** self, void* unused, void** src);  // 141299a70
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void sub_1412b71c0();
extern "C" void DestroyObject_cbbc0(void*** a);  // 1412cbbc0
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void bnet_Mods_StartUpdateContentPreference(void* a, void* b, void* c, void* d);  // 1412e8b90

namespace {
struct Big {
    void* v21[18];
    char v22;
    char p1[0x298 - 0x91];
    long long v23;
    char v24;
    char p2[0x4a0 - 0x2a1];
    long long v25;
    char v26;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412c4460(Struct_1412c4460_a1* self /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, Struct_1412c4460_a3* src /* src: GUESS (medium) */) {
    long long result = -1;
    // splitlocal_fix: retail stack record rsp+0x20..0x48 {v12 +0x0, v13 +0x20} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x0 + 0x30];
    using slf_v12_t0 = void* [4];
    slf_v12_t0& preferenceInfo = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x0 + 0x0);
    static_assert(sizeof(slf_v12_t0) <= 0x20, "splitlocal_fix: v12 overruns its retail slot");
    using slf_v12_t1 = char*;
    slf_v12_t1& contentId = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x0 + 0x20);
    static_assert(sizeof(slf_v12_t1) <= 0x8, "splitlocal_fix: v13 overruns its retail slot");
    long long request[2];
    void* callbackHolder[3];
    void** callbackVtable;
    void (*function)(void*);
    Big big;
    void** callbackPtr;
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(self->platform)) {
        bnet_Mods_BaseUpdatePreferenceInfo_ctor(preferenceInfo);
        preferenceInfo[0] = bnet_Mods_UpdateContentPreferenceInfo_vftable;
        contentId = nullptr;
        contentId = BSPlatform_ContentId_GetText(object);
        preferenceInfo[3] = (void*)5;
        big.v21[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn_16;
        callbackPtr = big.v21;
        function = (void (*)(void*))DestroyObject_cbbc0;
        big.v21[0xC] = (void*)-1;
        big.v21[0xE] = nullptr;
        big.v21[0xF] = (void*)-1;
        big.v21[0x11] = nullptr;
        big.v22 = 0;
        big.v23 = 0;
        big.v24 = 0;
        big.v25 = 0;
        big.v26 = 0;
        callbackVtable = (void**)bnet_Callback_bnet_std_void_t_bnet_HttpResponseInfo_vftable;
        void** globalContext = ((void** (*)())sub_1412b71c0)();
        bnet_Mods_StartUpdateContentPreference(request, *globalContext, preferenceInfo, &callbackVtable);
        if (function)
            function(callbackPtr);
        callbackPtr = nullptr;
        result = request[1];
        if (result != -1) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* memory = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
            void** asyncRequest;
            if (memory)
                asyncRequest = BSPlatform_BSAsyncRequest_ctor_99a70((void**)memory, request, (void**)src);
            else
                asyncRequest = nullptr;
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)asyncRequest);
            ((void (*)(void*, const char*))BSPlatform_BSAsyncRequestMap_SetRequestName)((void*)result, "bnet::Mods::UpdateContentPreference");
        }
        std_shared_ptr_dtor_84e80(callbackHolder);
    }
    BSPlatform_ContentId_dtor(object);
    char* unk38 = src->callbackImpl;
    if (unk38) {
        (*(void (**)(void*, bool))((*(char**)unk38) + 0x20))(unk38, unk38 != (char*)src);
        src->callbackImpl = nullptr;
    }
    return result;
}
