// name: BSPlatform::Mods_Telemetry_SendBinaryDownloadBeginEvent  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::Telemetry::SendBinaryDownloadBeginEvent" to the log for the service call it makes)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412b9fa0: builds and dispatches a bnet telemetry binary-download callback, then clears a2+0x38 (returns ret).
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412b9fa0_F: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412b9fa0_F {
    unsigned char _pad_0[0x50];
    long long unk50;  // 50
    unsigned char _pad_58[0x10];
    long long requestId;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b9fa0_F) == 0x70, "Struct_1412b9fa0_F layout");
}

namespace {
// Struct_1412b9fa0_B: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b9fa0_B {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
    unsigned char _pad_30[0x208];
    long long unk238;  // 238
    unsigned char _pad_240[0x200];
    long long unk440;  // 440
    unsigned char _pad_448[0x38];
    void* allocation;  // 480  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b9fa0_B) == 0x488, "Struct_1412b9fa0_B layout");
}

namespace {
// Struct_1412b9fa0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b9fa0_a2 {
    unsigned char _pad_0[0x38];
    char* impl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b9fa0_a2) == 0x40, "Struct_1412b9fa0_a2 layout");
}
extern "C" char* DAT_1431e0138;
extern "C" char DAT_141adda78[];
extern "C" char DAT_141adddb8[];
extern "C" char DAT_141ad4928[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" const char DAT_141addab8[];

extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** BSPlatform_BSAsyncRequest_ctor_99a70(void** self, void* unused, void** src);  // 141299a70
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void sub_1412b71c0();
extern "C" void DestroyObject_bd570(void*** a);  // 1412bd570
extern "C" unsigned int sub_1412e28b0();
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void Ugc_SendDownloadStartEvent(void* out, void* a, void* b, void* c);  // 141328c10

extern "C" long long sub_1412b9fa0(void** owner /* src: GUESS (medium) */, Struct_1412b9fa0_a2* object /* src: GUESS (low) */) {
    char F[0x550];
    Struct_1412b9fa0_B* B = (Struct_1412b9fa0_B*)(F + 0x100);
    long long ret = -1;
    void** rec = (void**)(F + 0x20);
    try {
        if (BSPlatform_BSBethesdaPlatform_IsAvailable(g_pBSPlatform_BSBethesdaPlatform)) {
            rec[0] = 0;
            ((Struct_1412b9fa0_F*)F)->unk50 = 0;
            rec[1] = owner[0];
            rec[2] = str_STANDARD;
            rec[3] = owner[1];
            rec[4] = owner[2];
            rec[5] = (void*)1;
            ((Struct_1412b9fa0_F*)F)->unk50 = sub_1412e28b0();
            *(void**)((char*)B - 0x60) = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn_7;
            *(void**)((char*)B - 0x70) = (char*)B - 0x60;
            *(void**)((char*)B - 0x68) = (void*)&DestroyObject_bd570;
            B->unk00 = -1;
            B->unk10 = 0;
            B->unk18 = -1;
            B->unk28 = 0;
            ((char*)B)[0x30] = 0;
            B->unk238 = 0;
            ((char*)B)[0x240] = 0;
            B->unk440 = 0;
            ((char*)B)[0x448] = 0;
            *(void**)((char*)B - 0x78) = bnet_Callback_bnet_std_void_t_bnet_HttpResponseInfo_vftable;
            void** globalContext = ((void** (*)())sub_1412b71c0)();
            Ugc_SendDownloadStartEvent(F + 0x60, *globalContext, rec, (char*)B - 0x78);
            void* fn = *(void**)((char*)B - 0x68);
            if (fn)
                ((void (*)(void*))fn)(*(void**)((char*)B - 0x70));
            *(void**)((char*)B - 0x70) = nullptr;
            ret = ((Struct_1412b9fa0_F*)F)->requestId;
            if (ret != -1) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                void* unk480 = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
                B->allocation = unk480;
                void** asyncRequest;
                if (unk480)
                    asyncRequest = BSPlatform_BSAsyncRequest_ctor_99a70((void**)unk480, F + 0x60, (void**)object);
                else
                    asyncRequest = nullptr;
                BSPlatform_BSAsyncRequestMap_Add(ret, (unsigned long long)asyncRequest);
                BSPlatform_BSAsyncRequestMap_SetRequestName((void*)ret, str_bnetModsTelemetry, 0, 0);
            }
            std_shared_ptr_dtor_84e80((void**)(F + 0x70));
        }
        char* unk38 = object->impl;
        if (unk38) {
            (*(void (**)(void*, bool))(*(char**)unk38 + 0x20))(unk38, unk38 != (char*)object);
            object->impl = nullptr;
        }
    } catch (...) {
        throw;
    }
    return ret;
}
