// name: BSPlatform::Mods_Telemetry_SendCollectionEnableEvent  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::Telemetry::SendCollectionEnableEvent" to the log for the service call it makes)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a bnet Mods::Telemetry collection-enable callback, dispatches it, and releases the optional at a2+0x38.
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ba360_cbuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412ba360_cbuf {
    void* unk00;  // 00
    unsigned char _pad_8[0x58];
    long long unk60;  // 60
    unsigned char _pad_68[0x8];
    long long unk70;                    // 70
    long long unk78;                    // 78
    unsigned char _pad_80[0x8];
    long long unk88;                    // 88
    char unk90;                         // 90
    unsigned char _pad_91[0x207];
    long long unk298;                   // 298
    char unk2A0;                        // 2A0
    unsigned char _pad_2A1[0x1FF];
    long long unk4A0;                   // 4A0
    char unk4A8;                        // 4A8
    unsigned char _pad_4A9[0x7];
};
static_assert(sizeof(Struct_1412ba360_cbuf) == 0x4B0, "Struct_1412ba360_cbuf layout");
}

namespace {
// Struct_1412ba360_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ba360_a2 {
    unsigned char _pad_0[0x38];
    void* impl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ba360_a2) == 0x40, "Struct_1412ba360_a2 layout");
}

extern "C" char DAT_1431e0138[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_141adde58[];
extern "C" char DAT_141ad4928[];
extern "C" char DAT_141addb28[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** BSPlatform_BSAsyncRequest_ctor_99a70(void** self, void* unused, void** src);  // 141299a70
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void sub_1412b71c0();
extern "C" void DestroyObject_bd550(void*** a);  // 1412bd550
extern "C" void bnet_Telemetry_SendCollectionEnabled(void* out, void* a, void* args, void* cbp);  // 141329900

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412ba360(unsigned long long* inputs /* src: GUESS (medium) */, Struct_1412ba360_a2* object /* src: GUESS (low) */) {
    long long result = -1;
    unsigned long long args[3];
    unsigned long long res[3];
    unsigned long long callbackHolder[3];
    char cbuf[0x4b0];
    void** callbackVtable;
    void** curCbuf;
    void (*function)(void***);

    if (BSPlatform_BSBethesdaPlatform_IsAvailable((*(char**)g_pBSPlatform_BSBethesdaPlatform))) {
        args[0] = 0;
        args[1] = inputs[0];
        args[2] = inputs[1];
        ((Struct_1412ba360_cbuf*)cbuf)->unk00 = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn_9;
        curCbuf = (void**)cbuf;
        function = DestroyObject_bd550;
        ((Struct_1412ba360_cbuf*)cbuf)->unk60 = -1;
        ((Struct_1412ba360_cbuf*)cbuf)->unk70 = 0;
        ((Struct_1412ba360_cbuf*)cbuf)->unk78 = -1;
        ((Struct_1412ba360_cbuf*)cbuf)->unk88 = 0;
        ((Struct_1412ba360_cbuf*)cbuf)->unk90 = 0;
        ((Struct_1412ba360_cbuf*)cbuf)->unk298 = 0;
        ((Struct_1412ba360_cbuf*)cbuf)->unk2A0 = 0;
        ((Struct_1412ba360_cbuf*)cbuf)->unk4A0 = 0;
        ((Struct_1412ba360_cbuf*)cbuf)->unk4A8 = 0;
        callbackVtable = (void**)bnet_Callback_bnet_std_void_t_bnet_HttpResponseInfo_vftable;
        long long* globalContext = ((long long* (*)())sub_1412b71c0)();
        bnet_Telemetry_SendCollectionEnabled(res, (void*)*globalContext, args, &callbackVtable);
        if (function)
            function((void***)curCbuf);
        curCbuf = nullptr;
        result = res[1];
        if (result != -1) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* p = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, 0);
            void** r;
            if (p)
                r = BSPlatform_BSAsyncRequest_ctor_99a70((void**)p, res, (void**)object);
            else
                r = nullptr;
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)r);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::Telemetry::SendCollectionEnableEvent", 0, 0);
        }
        std_shared_ptr_dtor_84e80((void**)callbackHolder);
    }
    {
        void* obj = object->impl;
        if (obj) {
            void* sel = (void*)(obj != (void*)object);
            (*(void (**)(void*, void*))(*(char**)obj + 0x20))(obj, sel);
            object->impl = 0;
        }
    }
    return result;
}
