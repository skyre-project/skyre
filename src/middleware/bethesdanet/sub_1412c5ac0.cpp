// name: BSPlatform::Mods_DeleteContent  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::DeleteContent" to the log for the service call it makes)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412c5ac0: builds a bnet callback, dispatches the Mods::DeleteContent request, then releases the held callable.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412c5ac0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c5ac0_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c5ac0_a1) == 0x10, "Struct_1412c5ac0_a1 layout");
}

namespace {
// Struct_1412c5ac0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c5ac0_a3 {
    unsigned char _pad_0[0x38];
    char* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c5ac0_a3) == 0x40, "Struct_1412c5ac0_a3 layout");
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
extern "C" void DestroyObject_cbb00(void*** a);  // 1412cbb00
extern "C" void* bnet_Mods_DeleteContent(void* out, void* a, char* b, void* cb);  // 1412e0670
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_141ae0430[];
extern "C" char DAT_141ad4928[];
extern "C" char DAT_141adfe30[];

namespace {
struct Obj15 {
    void* p[3];
    ~Obj15() { std_shared_ptr_dtor_84e80(p); }
};
}

extern "C" long long sub_1412c5ac0(Struct_1412c5ac0_a1* self /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, Struct_1412c5ac0_a3* src /* src: GUESS (medium) */) {
    long long result = -1;
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(self->platform)) {
        Obj15 callbackHolder;
        long long buf[2];
        // splitlocal_fix: retail stack record rsp+0x68..0xf9 {v19 +0x0, v20 +0x90} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v19[0x8 + 0xa0];
        using slf_v19_t0 = void* [18];
        slf_v19_t0& callbackStorage = *reinterpret_cast<slf_v19_t0*>(slf_v19 + 0x8 + 0x0);
        static_assert(sizeof(slf_v19_t0) <= 0x90, "splitlocal_fix: v19 overruns its retail slot");
        using slf_v19_t1 = char;
        slf_v19_t1& hasStatus = *reinterpret_cast<slf_v19_t1*>(slf_v19 + 0x8 + 0x90);
        static_assert(sizeof(slf_v19_t1) <= 0x1, "splitlocal_fix: v20 overruns its retail slot");
        void*** callbackPtr;
        void (*function)(void***);
        void** callbackVtable;
        long long statusValue;
        char hasDetail;
        long long detailValue;
        char hasText;
        result = -1;
        callbackStorage[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn_18;
        callbackPtr = (void***)callbackStorage;
        function = DestroyObject_cbb00;
        callbackStorage[0xC] = (void*)-1;
        callbackStorage[0xE] = 0;
        callbackStorage[0xF] = (void*)-1;
        callbackStorage[0x11] = 0;
        hasStatus = 0;
        statusValue = 0;
        hasDetail = 0;
        detailValue = 0;
        hasText = 0;
        callbackVtable = (void**)bnet_Callback_bnet_std_void_t_bnet_HttpResponseInfo_vftable;
        char** globalContext = reinterpret_cast<char** (*)()>(sub_1412b71c0)();
        char* contentId = BSPlatform_ContentId_GetText(object);
        bnet_Mods_DeleteContent(buf, *globalContext, contentId, &callbackVtable);
        if (function)
            function(callbackPtr);
        callbackPtr = nullptr;
        result = buf[1];
        if (result != -1) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* memory = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
            void** asyncRequest;
            if (memory)
                asyncRequest = BSPlatform_BSAsyncRequest_ctor_99a70((void**)memory, buf, (void**)src);
            else
                asyncRequest = nullptr;
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)asyncRequest);
            reinterpret_cast<void (*)(void*, const char*)>(BSPlatform_BSAsyncRequestMap_SetRequestName)((void*)result, str_bnetModsDeleteContent);
        }
    }
    BSPlatform_ContentId_dtor(object);
    char* unk38 = src->callbackImpl;
    if (unk38) {
        bool nz = unk38 != (char*)src;
        (*(void (**)(char*, bool))(*(char**)unk38 + 0x20))(unk38, nz);
        src->callbackImpl = nullptr;
    }
    return result;
}
