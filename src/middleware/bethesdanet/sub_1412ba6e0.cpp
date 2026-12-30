// name: BSPlatform::Mods_Telemetry_SendMenuNavEvent  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::Telemetry::SendMenuNavEvent" to the log for the service call it makes)
// locals: src: GUESS (confidence: medium) (named from their use)
// Telemetry menu-nav event: builds a callback, dispatches it via sub_14132a7c0, then sends the event.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412ba6e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ba6e0_a2 {
    unsigned char _pad_0[0x38];
    long long callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ba6e0_a2) == 0x40, "Struct_1412ba6e0_a2 layout");
}

extern "C" void* DAT_1431e0138;
extern "C" char DAT_141addef8[];
extern "C" char DAT_141addbf8[];
extern "C" char DAT_141addc20[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(long long);

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** BSPlatform_BSAsyncRequest_ctor_99a70(void** self, void* unused, void** src);  // 141299a70
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void** sub_1412b71c0();
extern "C" void DestroyObject_bd5c0(void*** a);  // 1412bd5c0
extern "C" void bnet_Telemetry_SendMenuNavEvent(void* out, void* a, void* b, void* c, unsigned long long d);  // 14132a7c0

namespace {
struct Frame {
    long long out[2];
    long long v13[3];
    void** v14;
    void*** v15;
    void (*v16)(void***);
    void* v17[13];
    long long v18[2];
    long long v19[2];
    char v20;
    char p1[0x2C0 - 0xC9];
    volatile long long v21;
    volatile unsigned long long v22;
    char p2[8];
    volatile long long v23;
    volatile char v24;
    char p3[0x3E8 - 0x2E1];
    volatile long long v25;
    volatile char v26;
    char p4[0x5F0 - 0x3F1];
    volatile long long v27;
    volatile char v28;
    char p5[0x748 - 0x5F9];
    long long v29;
    long long* v30;
};

struct Ret13 {
    long long* p;
    ~Ret13() { std_shared_ptr_dtor_84e80((void**)p); }
};
}

extern "C" long long sub_1412ba6e0(long long* menu /* src: GUESS (low) */, Struct_1412ba6e0_a2* object /* src: GUESS (low) */) {
    long long result = -1;
    if (BSPlatform_BSBethesdaPlatform_IsAvailable((char*)g_pBSPlatform_BSBethesdaPlatform)) {
        Frame f;
        Ret13 guard = {f.v13};
        f.v29 = *menu;
        f.v17[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_Telemetry_Eve;
        f.v15 = (void***)f.v17;
        f.v16 = DestroyObject_bd5c0;
        f.v17[12] = (void*)-1LL;
        f.v18[0] = 0;
        f.v18[1] = 0;
        f.v19[0] = 0;
        f.v19[1] = 0;
        f.v20 = 0;
        f.v21 = 0;
        f.v22 = 0xFFFFFFFFFFFFFFFFULL;
        f.v23 = 0;
        f.v24 = 0;
        f.v25 = 0;
        f.v26 = 0;
        f.v27 = 0;
        f.v28 = 0;
        f.v14 = (void**)bnet_Callback_bnet_Telemetry_EventResponse_bnet_HttpResponseInfo_vftable;
        void** cb = sub_1412b71c0();
        bnet_Telemetry_SendMenuNavEvent(f.out, *cb, &f.v29, &f.v14, 0xFFFFFFFFFFFFFFFEULL);
        if (f.v18[0]) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(f.v18[0]);
            f.v18[0] = 0;
            f.v19[0] = 0;
        }
        if (f.v16) f.v16(f.v15);
        f.v15 = nullptr;
        result = f.out[1];
        if (result != -1LL) {
            if (MemoryManager_Instance_uiinitFence != 2) ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* r = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
            f.v30 = (long long*)r;
            void** asyncRequest;
            if (r)
                asyncRequest = BSPlatform_BSAsyncRequest_ctor_99a70((void**)r, &f.out[0], (void**)object);
            else
                asyncRequest = nullptr;
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)asyncRequest);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::Telemetry::SendMenuNavEvent", 0, 0);
        }
    }
    long long unk38 = object->callable;
    if (unk38) {
        (*(void (**)(void*, bool))(*(char**)unk38 + 0x20))((void*)unk38, unk38 != (long long)object);
        object->callable = 0;
    }
    return result;
}
