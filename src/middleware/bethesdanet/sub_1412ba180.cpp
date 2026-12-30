// name: BSPlatform::Mods_Telemetry_SendBinaryDownloadEndEvent  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::Telemetry::SendBinaryDownloadEndEvent" to the log for the service call it makes)
// sub_1412ba180: if the bnet session is ready, build a Callback+lambda, dispatch it, and send the SendBinaryDownloadEndEvent telemetry; then release the a2+0x38 handler.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412ba180_fr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412ba180_fr {
    unsigned char _pad_0[0x8];
    void* callable;                        // 08  src: GUESS (medium)
    void* destroyFn;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ba180_fr) == 0x18, "Struct_1412ba180_fr layout");
}

namespace {
// Struct_1412ba180_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ba180_a2 {
    unsigned char _pad_0[0x38];
    long long callbackPtr;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412ba180_a2) == 0x40, "Struct_1412ba180_a2 layout");
}

namespace {
// Struct_1412ba180_lam: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ba180_lam {
    void* unk00;  // 00
    unsigned char _pad_8[0x58];
    long long unk60;  // 60
    unsigned char _pad_68[0x8];
    long long unk70;                    // 70
    long long unk78;                    // 78
    unsigned char _pad_80[0x8];
    long long unk88;                    // 88
    unsigned char unk90;                // 90
    unsigned char _pad_91[0x207];
    long long unk298;                   // 298
    unsigned char unk2A0;               // 2A0
    unsigned char _pad_2A1[0x1F7];
    long long unk498;                   // 498
    unsigned char unk4A0;               // 4A0
    unsigned char _pad_4A1[0x3F];
    void* allocation;  // 4E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ba180_lam) == 0x4E8, "Struct_1412ba180_lam layout");
}
extern "C" void* DAT_1431e0138;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" char DAT_141adde08[];
extern "C" char DAT_141ad4928[];
extern "C" char DAT_141adda78[];
extern "C" char DAT_141addaf0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** BSPlatform_BSAsyncRequest_ctor_99a70(void** self, void* unused, void** src);  // 141299a70
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void sub_1412b71c0();
extern "C" void DestroyObject_bd590(void*** a);  // 1412bd590
extern "C" unsigned int sub_1412e28b0();
extern "C" void bnet_Mods_StartStatsRequest_290e0();  // 1413290e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412ba180(unsigned long long* inputs /* src: GUESS (low) */, Struct_1412ba180_a2* src /* src: GUESS (medium) */) {
    long long resultId = -1;
    if (BSPlatform_BSBethesdaPlatform_IsAvailable((char*)g_pBSPlatform_BSBethesdaPlatform)) {
        // splitlocal_fix: retail stack record rsp+0x28..0x60 {requestTexts +0x0, requestCount +0x30} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v12[0x8 + 0x40];
        using slf_v12_t0 = unsigned long long[6];
        slf_v12_t0& requestTexts = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x8 + 0x0);
        static_assert(sizeof(slf_v12_t0) <= 0x30, "splitlocal_fix: requestTexts overruns its retail slot");
        using slf_v12_t1 = long long;
        slf_v12_t1& requestCount = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x8 + 0x30);
        static_assert(sizeof(slf_v12_t1) <= 0x8, "splitlocal_fix: requestCount overruns its retail slot");
        unsigned long long out[2];
        void* sharedHolder[3];
        unsigned char fr[0x500];
        Struct_1412ba180_lam* lam = (Struct_1412ba180_lam*)(fr + 0x18);

        requestTexts[0] = 0;
        requestCount = 0;
        requestTexts[1] = inputs[0];
        requestTexts[2] = (unsigned long long)str_STANDARD;
        requestTexts[3] = inputs[1];
        requestTexts[4] = inputs[2];
        requestTexts[5] = 1;
        requestCount = sub_1412e28b0();

        lam->unk00 = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn_8;
        ((Struct_1412ba180_fr*)fr)->callable = lam;
        ((Struct_1412ba180_fr*)fr)->destroyFn = (void*)DestroyObject_bd590;
        lam->unk60 = -1;
        lam->unk70 = 0;
        lam->unk78 = -1;
        lam->unk88 = 0;
        lam->unk90 = 0;
        lam->unk298 = 0;
        lam->unk2A0 = 0;
        lam->unk498 = 0;
        lam->unk4A0 = 0;
        *(void**)fr = bnet_Callback_bnet_std_void_t_bnet_HttpResponseInfo_vftable;

        void** ctxSlot = ((void** (*)())sub_1412b71c0)();
        ((void (*)(void*, void*, void*, void*))bnet_Mods_StartStatsRequest_290e0)(out, *ctxSlot, requestTexts, fr);

        if (((Struct_1412ba180_fr*)fr)->destroyFn)
            ((void (*)(void*))((Struct_1412ba180_fr*)fr)->destroyFn)(((Struct_1412ba180_fr*)fr)->callable);
        ((Struct_1412ba180_fr*)fr)->callable = nullptr;

        long long rbx = out[1];
        resultId = rbx;
        if (rbx != -1) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* p = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, 0);
            lam->allocation = p;
            void** r9;
            if (p)
                r9 = BSPlatform_BSAsyncRequest_ctor_99a70((void**)p, out, (void**)src);
            else
                r9 = nullptr;
            BSPlatform_BSAsyncRequestMap_Add(rbx, (unsigned long long)r9);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)rbx, str_bnetModsTelemetry_2, 0, 0);
        }
        std_shared_ptr_dtor_84e80(sharedHolder);
    }

    long long callbackPtr = src->callbackPtr;
    if (callbackPtr) {
        unsigned char dl = (callbackPtr != (long long)src);
        (*(void (**)(void*, unsigned char))(*(char**)callbackPtr + 0x20))((void*)callbackPtr, dl);
        src->callbackPtr = 0;
    }
    return resultId;
}
