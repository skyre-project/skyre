// name: BSPlatform::Mods_UpdateContentPreference_1412c48c0  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::UpdateContentPreference" to the log for the service call it makes)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412c48c0: bnet::Mods::UpdateContentPreference request dispatch (rva 0x12c48c0)
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412c48c0_tail: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412c48c0_tail {
    unsigned char _pad_0[0x208];
    unsigned long long unk208;  // 208
    unsigned char _pad_210[0x200];
    unsigned long long unk410;  // 410
};
static_assert(sizeof(Struct_1412c48c0_tail) == 0x418, "Struct_1412c48c0_tail layout");
}

namespace {
// Struct_1412c48c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c48c0_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c48c0_a1) == 0x10, "Struct_1412c48c0_a1 layout");
}

namespace {
// Struct_1412c48c0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c48c0_a3 {
    unsigned char _pad_0[0x38];
    char* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c48c0_a3) == 0x40, "Struct_1412c48c0_a3 layout");
}
extern "C" char DAT_141adfc10[];
extern "C" char DAT_141ae0110[];
extern "C" char DAT_141ad4928[];
extern "C" char DAT_141adfc28[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" void bnet_Mods_BaseUpdatePreferenceInfo_ctor(void* p);  // 14133dc80
extern "C" void DestroyObject_cbb80(void*** a);  // 1412cbb80
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" char* BSPlatform_ContentId_GetText(char* a);  // 14125b070
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** BSPlatform_BSAsyncRequest_ctor_99a70(void** self, void* unused, void** src);  // 141299a70
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void sub_1412b71c0();
extern "C" void bnet_Mods_StartUpdateContentPreference(void* out, long long a, void* b, void*** c);  // 1412e8b90

typedef void (*CallFn)(void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412c48c0(Struct_1412c48c0_a1* self /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, Struct_1412c48c0_a3* src /* src: GUESS (medium) */) {
    unsigned long long exceptionState = 0xFFFFFFFFFFFFFFFEull;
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
    void* callbackHolder[3];
    void** callbackVtable;
    void** callbackPtr;
    CallFn function;
    unsigned long long callbackStorage[18];
    char tail[0x420];
    (void)exceptionState;

    if (BSPlatform_BSBethesdaPlatform_IsAvailable(self->platform)) {
        bnet_Mods_BaseUpdatePreferenceInfo_ctor(preferenceInfo);
        preferenceInfo[0] = (unsigned long long)bnet_Mods_UpdateContentPreferenceInfo_vftable;
        contentId = 0;
        contentId = BSPlatform_ContentId_GetText(object);
        preferenceInfo[3] = 3;
        callbackStorage[0] = (unsigned long long)bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn_12;
        callbackPtr = (void**)callbackStorage;
        function = (CallFn)DestroyObject_cbb80;
        callbackStorage[0xC] = 0xFFFFFFFFFFFFFFFFull;
        callbackStorage[0xE] = 0;
        callbackStorage[0xF] = 0xFFFFFFFFFFFFFFFFull;
        callbackStorage[0x11] = 0;
        tail[0] = 0;
        ((Struct_1412c48c0_tail*)tail)->unk208 = 0;
        tail[0x210] = 0;
        ((Struct_1412c48c0_tail*)tail)->unk410 = 0;
        tail[0x418] = 0;
        callbackVtable = (void**)bnet_Callback_bnet_std_void_t_bnet_HttpResponseInfo_vftable;
        long long* globalContext = (long long*)((void* (*)())sub_1412b71c0)();
        bnet_Mods_StartUpdateContentPreference(request, *globalContext, preferenceInfo, &callbackVtable);
        if (function)
            function(callbackPtr);
        callbackPtr = 0;
        result = request[1];
        if (result != -1) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* memory = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
            void* asyncRequest;
            if (memory)
                asyncRequest = BSPlatform_BSAsyncRequest_ctor_99a70((void**)memory, request, (void**)src);
            else
                asyncRequest = 0;
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)asyncRequest);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, str_bnetModsUpdateContentPreference, 0, 0);
        }
        std_shared_ptr_dtor_84e80(callbackHolder);
    }
    BSPlatform_ContentId_dtor(object);
    char* unk38 = src->callback;
    if (unk38) {
        unsigned char isHeapFunction = (unk38 != (char*)src);
        (*(void (**)(char*, unsigned char))(*(char**)unk38 + 0x20))(unk38, isHeapFunction);
        src->callback = 0;
    }
    return result;
}
