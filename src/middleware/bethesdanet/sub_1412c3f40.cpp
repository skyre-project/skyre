// name: BSPlatform::Mods_UpdateContentPreference_1412c3f40  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::UpdateContentPreference" to the log for the service call it makes)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412c3f40: Mods::UpdateContentPreference request setup; dispatches callback and releases a3's held object.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412c3f40_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412c3f40_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x58];
    long long unk60;  // 60
    unsigned char _pad_68[0x8];
    unsigned long long unk70;           // 70
    long long unk78;                    // 78
    unsigned char _pad_80[0x8];
    unsigned long long unk88;  // 88
    unsigned char _pad_90[0x208];
    unsigned long long unk298;  // 298
    unsigned char _pad_2A0[0x200];
    unsigned long long unk4A0;  // 4A0
};
static_assert(sizeof(Struct_1412c3f40_obj) == 0x4A8, "Struct_1412c3f40_obj layout");
}

namespace {
// Struct_1412c3f40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c3f40_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c3f40_a1) == 0x10, "Struct_1412c3f40_a1 layout");
}

namespace {
// Struct_1412c3f40_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c3f40_a3 {
    unsigned char _pad_0[0x38];
    char* impl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c3f40_a3) == 0x40, "Struct_1412c3f40_a3 layout");
}
extern "C" char DAT_141adfc10[];
extern "C" char DAT_141ae00c0[];
extern "C" char DAT_141ad4928[];
extern "C" char DAT_141adfc28[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" void bnet_Mods_BaseUpdatePreferenceInfo_ctor(void* self);  // 14133dc80
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" char* BSPlatform_ContentId_GetText(char* a);  // 14125b070
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** BSPlatform_BSAsyncRequest_ctor_99a70(void** self, void* unused, void** src);  // 141299a70
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void sub_1412b71c0();
extern "C" void DestroyObject_cbbb0(void*** a);  // 1412cbbb0
extern "C" void bnet_Mods_StartUpdateContentPreference(void* out, unsigned long long a, void* b, void* c);  // 1412e8b90

extern "C" long long sub_1412c3f40(Struct_1412c3f40_a1* self /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, Struct_1412c3f40_a3* src /* src: GUESS (medium) */) {
    long long result = -1;
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(self->platform)) {
        unsigned long long preferenceInfo[5];
        unsigned long long out[2];
        unsigned long long callbackHolder[3];
        void** callbackPtr;
        unsigned char obj[0x4E8];
        unsigned long long* curObj;
        void (*volatile function)(void*);
        void** globalContext;
        bnet_Mods_BaseUpdatePreferenceInfo_ctor(preferenceInfo);
        preferenceInfo[0] = (unsigned long long)bnet_Mods_UpdateContentPreferenceInfo_vftable;
        preferenceInfo[4] = (unsigned long long)BSPlatform_ContentId_GetText(object);
        preferenceInfo[3] = 1;
        ((Struct_1412c3f40_obj*)obj)->unk00 = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn_11;
        curObj = (unsigned long long*)obj;
        function = (void (*)(void*))DestroyObject_cbbb0;
        ((Struct_1412c3f40_obj*)obj)->unk60 = -1;
        ((Struct_1412c3f40_obj*)obj)->unk70 = 0;
        ((Struct_1412c3f40_obj*)obj)->unk78 = -1;
        ((Struct_1412c3f40_obj*)obj)->unk88 = 0;
        obj[0x90] = 0;
        ((Struct_1412c3f40_obj*)obj)->unk298 = 0;
        obj[0x2A0] = 0;
        ((Struct_1412c3f40_obj*)obj)->unk4A0 = 0;
        obj[0x4A8] = 0;
        callbackPtr = (void**)bnet_Callback_bnet_std_void_t_bnet_HttpResponseInfo_vftable;
        globalContext = (void**)((void* (*)())sub_1412b71c0)();
        bnet_Mods_StartUpdateContentPreference(out, (unsigned long long)*globalContext, preferenceInfo, &callbackPtr);
        if (function)
            function(curObj);
        curObj = nullptr;
        result = out[1];
        if (result != -1) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void** memory = (void**)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
            void** asyncRequest;
            if (memory)
                asyncRequest = BSPlatform_BSAsyncRequest_ctor_99a70(memory, out, (void**)src);
            else
                asyncRequest = nullptr;
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)asyncRequest);
            ((void (*)(void*, const char*))BSPlatform_BSAsyncRequestMap_SetRequestName)((void*)result, "bnet::Mods::UpdateContentPreference");
        }
        std_shared_ptr_dtor_84e80((void**)callbackHolder);
    }
    BSPlatform_ContentId_dtor(object);
    char* unk38 = src->impl;
    if (unk38) {
        (*(void (**)(char*, bool))(*(char**)unk38 + 0x20))(unk38, unk38 != (char*)src);
        src->impl = 0;
    }
    return result;
}
