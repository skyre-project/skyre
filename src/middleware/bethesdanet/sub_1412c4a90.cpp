// name: BSPlatform::Mods_UpdateContentPreference_1412c4a90  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::UpdateContentPreference" to the log for the service call it makes)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a Mods content-preference callback, dispatches the request, registers the result, and releases a3's held object.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412c4a90_v21: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412c4a90_v21 {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    unsigned char unk20;  // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1412c4a90_v21) == 0x28, "Struct_1412c4a90_v21 layout");
}

namespace {
// Struct_1412c4a90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c4a90_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c4a90_a1) == 0x10, "Struct_1412c4a90_a1 layout");
}

namespace {
// Struct_1412c4a90_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c4a90_a3 {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c4a90_a3) == 0x40, "Struct_1412c4a90_a3 layout");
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
extern "C" void DestroyObject_cbb90(void*** a);  // 1412cbb90
extern "C" void bnet_Mods_BaseUpdatePreferenceInfo_ctor(void* p);  // 14133dc80
extern "C" void bnet_Mods_StartUpdateContentPreference(void* out, void* a, void* b, void*** c);  // 1412e8b90

extern "C" char DAT_141adfc10[];
extern "C" char DAT_141ae0160[];
extern "C" char DAT_141ad4928[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412c4a90(Struct_1412c4a90_a1* self /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, Struct_1412c4a90_a3* src /* src: GUESS (medium) */) {
    long long result = -1;
    void* preferenceInfo[5];
    long long request[2];
    void* callbackHolder[3];
    void** callbackVtable;
    void** callbackPtr;
    void (*function)(void*);
    void* callbackStorage[18];

    if (BSPlatform_BSBethesdaPlatform_IsAvailable(self->platform)) {
        bnet_Mods_BaseUpdatePreferenceInfo_ctor(preferenceInfo);
        preferenceInfo[0] = bnet_Mods_UpdateContentPreferenceInfo_vftable;
        preferenceInfo[4] = 0;
        preferenceInfo[4] = BSPlatform_ContentId_GetText(object);
        preferenceInfo[3] = (void*)4;
        callbackStorage[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn_13;
        callbackPtr = callbackStorage;
        function = (void (*)(void*))DestroyObject_cbb90;
        callbackStorage[12] = (void*)-1;
        callbackStorage[14] = 0;
        callbackStorage[15] = (void*)-1;
        callbackStorage[17] = 0;
        ((Struct_1412c4a90_v21*)callbackStorage)->unk20 = 0;
        ((Struct_1412c4a90_v21*)callbackStorage)->unk00 = callbackStorage[0];
        callbackVtable = (void**)bnet_Callback_bnet_std_void_t_bnet_HttpResponseInfo_vftable;
        callbackVtable = (void**)bnet_Callback_bnet_std_void_t_bnet_HttpResponseInfo_vftable;

        void** globalContext = (void**)((void* (*)())sub_1412b71c0)();
        bnet_Mods_StartUpdateContentPreference(request, *globalContext, preferenceInfo, &callbackVtable);
        if (function)
            function(callbackPtr);
        callbackPtr = 0;
        result = request[1];
        if (request[1] != -1) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* memory = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, 0);
            void** asyncRequest;
            if (memory)
                asyncRequest = BSPlatform_BSAsyncRequest_ctor_99a70((void**)memory, request, (void**)src);
            else
                asyncRequest = 0;
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)asyncRequest);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::UpdateContentPreference", 0, 0);
        }
        std_shared_ptr_dtor_84e80(callbackHolder);
    }
    BSPlatform_ContentId_dtor(object);
    void* unk38 = src->callback;
    if (unk38) {
        (*(void (**)(void*, bool))(*(char**)unk38 + 0x20))(unk38, unk38 != (void*)src);
        src->callback = 0;
    }
    return result;
}
