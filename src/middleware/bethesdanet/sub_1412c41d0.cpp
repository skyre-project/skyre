// name: BSPlatform::Mods_UpdateContentPreference_1412c41d0  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::UpdateContentPreference" to the log for the service call it makes)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412c41d0: bnet::Mods::UpdateContentPreference request dispatch (callback build + enqueue)
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412c41d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c41d0_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c41d0_a1) == 0x10, "Struct_1412c41d0_a1 layout");
}

namespace {
// Struct_1412c41d0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c41d0_a3 {
    unsigned char _pad_0[0x38];
    char* impl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c41d0_a3) == 0x40, "Struct_1412c41d0_a3 layout");
}

namespace {
// Struct_1412c41d0_bp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c41d0_bp {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x207];
    unsigned long long unk228;          // 228
    unsigned char unk230;               // 230
    unsigned char _pad_231[0x1FF];
    unsigned long long unk430;          // 430
    unsigned char unk438;               // 438
    unsigned char _pad_439[0x37];
    void* allocation;  // 470  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c41d0_bp) == 0x478, "Struct_1412c41d0_bp layout");
}
extern "C" char DAT_141adfc10[];
extern "C" char DAT_141ae0200[];
extern "C" char DAT_141ad4928[];
extern "C" char DAT_141adfc28[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];

extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void* bnet_Mods_BaseUpdatePreferenceInfo_ctor(void* p);  // 14133dc80
extern "C" char* BSPlatform_ContentId_GetText(char* a);  // 14125b070
extern "C" void sub_1412b71c0();
extern "C" void bnet_Mods_StartUpdateContentPreference(void* a, void* b, void* c, void* d);  // 1412e8b90
extern "C" void DestroyObject_cbb10(void*** a);  // 1412cbb10
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void** BSPlatform_BSAsyncRequest_ctor_99a70(void** self, void* unused, void** src);  // 141299a70
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10

extern "C" long long sub_1412c41d0(Struct_1412c41d0_a1* self /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, Struct_1412c41d0_a3* src /* src: GUESS (medium) */) {
    unsigned long long result = 0xFFFFFFFFFFFFFFFFull;
    void* preferenceInfo[4];
    void* res[2];
    void* callbackHolder[3];
    void** callbackPtr;
    unsigned char fr[0x500];
    Struct_1412c41d0_bp* bp = (Struct_1412c41d0_bp*)(fr + 0x80);
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(self->platform)) {
        bnet_Mods_BaseUpdatePreferenceInfo_ctor(preferenceInfo);
        preferenceInfo[0] = bnet_Mods_UpdateContentPreferenceInfo_vftable;
        preferenceInfo[2] = nullptr;
        preferenceInfo[2] = BSPlatform_ContentId_GetText(object);
        preferenceInfo[3] = (void*)2;
        *(void**)((unsigned char*)bp - 0x70) = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn_15;
        *(void***)((unsigned char*)bp - 0x80) = (void**)((unsigned char*)bp - 0x70);
        *(void (**)(void***))((unsigned char*)bp - 0x78) = DestroyObject_cbb10;
        *(unsigned long long*)((unsigned char*)bp - 0x10) = 0xFFFFFFFFFFFFFFFFull;
        bp->unk00 = 0;
        bp->unk08 = 0xFFFFFFFFFFFFFFFFull;
        bp->unk18 = 0;
        bp->unk20 = 0;
        bp->unk228 = 0;
        bp->unk230 = 0;
        bp->unk430 = 0;
        bp->unk438 = 0;
        callbackPtr = (void**)bnet_Callback_bnet_std_void_t_bnet_HttpResponseInfo_vftable;
        void** globalContext = (void**)((void* (*)())sub_1412b71c0)();
        bnet_Mods_StartUpdateContentPreference(res, *globalContext, preferenceInfo, &callbackPtr);
        void (*function)(void***) = *(void (**)(void***))((unsigned char*)bp - 0x78);
        if (function)
            function(*(void****)((unsigned char*)bp - 0x80));
        *(void***)((unsigned char*)bp - 0x80) = nullptr;
        result = (unsigned long long)res[1];
        if (result != 0xFFFFFFFFFFFFFFFFull) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* unk470 = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, 0);
            bp->allocation = unk470;
            void** asyncRequest = nullptr;
            if (unk470)
                asyncRequest = BSPlatform_BSAsyncRequest_ctor_99a70((void**)unk470, res, (void**)src);
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)asyncRequest);
            ((void (*)(void*, const char*))BSPlatform_BSAsyncRequestMap_SetRequestName)((void*)result, str_bnetModsUpdateContentPreference);
        }
        std_shared_ptr_dtor_84e80(callbackHolder);
    }
    BSPlatform_ContentId_dtor(object);
    char* unk38 = src->impl;
    if (unk38) {
        bool isHeapFunction = unk38 != (char*)src;
        (*(void (**)(void*, bool))(*(char**)unk38 + 0x20))(unk38, isHeapFunction);
        src->impl = nullptr;
    }
    return result;
}
