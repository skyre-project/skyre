// name: bnet::Legal::ListUnacceptedLegalDocuments  // src: EXE ('bnet::Legal::ListUnacceptedLegalDocuments')
// locals: src: GUESS (confidence: medium) (named from their use)
// bnet::Legal::ListUnacceptedLegalDocuments: dispatch request via callback, then release captured callable state.
#include "types/MemoryManager.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412a5760_F: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412a5760_F {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412a5760_F) == 0x68, "Struct_1412a5760_F layout");
}

namespace {
// Struct_1412a5760_rbp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a5760_rbp {
    unsigned char _pad_0[0x18];
    long long unk18;                    // 18
    void* callable;                        // 20  src: GUESS (medium)
    void* destroyFn;                        // 28  src: GUESS (medium)
    long long unk30;                    // 30
    long long unk38;                    // 38
    unsigned char _pad_40[0x8];
    long long unk48;                    // 48
    unsigned char unk50;                // 50
    unsigned char _pad_51[0x207];
    long long unk258;                   // 258
    unsigned char unk260;               // 260
    unsigned char _pad_261[0x1FF];
    long long unk460;                   // 460
    unsigned char unk468;               // 468
    unsigned char _pad_469[0x7];
};
static_assert(sizeof(Struct_1412a5760_rbp) == 0x470, "Struct_1412a5760_rbp layout");
}

namespace {
// Struct_1412a5760_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a5760_v2 {
    unsigned char _pad_0[0x38];
    char* impl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a5760_v2) == 0x40, "Struct_1412a5760_v2 layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void DestroyObject_b11d0(void*** a);  // 1412b11d0
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" unsigned char bnet_Account_IsLoggedIn(void* p);  // 1412904a0
extern "C" void bnet_Legal_MakeFormatName(void* p, int n);  // 1412abdc0
extern "C" void sub_141319f60(void* out, void* mgr, void* obj, bool flag, void* cb);
extern "C" long long BSPlatform_BSAsyncRequest_ctor_ab5f0(void* a, void* b, void* c);  // 1412ab5f0

extern "C" char DAT_141ad8ae0[];
extern "C" char DAT_141ad8118[];
extern "C" char DAT_141ad8180[];
extern "C" void* DAT_1433516e0;
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];

extern "C" unsigned long long sub_1412a5760(char* owner /* src: GUESS (medium) */, Struct_1412a5760_v2* object) {
    unsigned char F[0x4d0];
    Struct_1412a5760_rbp* rbp = (Struct_1412a5760_rbp*)((Struct_1412a5760_F*)F)->unk60;
    unsigned long long result = ~0ULL;
    unsigned long long destination[8];
    unsigned long long o[3];

    if (*(char**)owner && (*(char**)owner)[0xa] && bnet_Account_IsLoggedIn(g_BSPlatform_BNetUser)) {
        *(char**)((char*)rbp - 0x40) = owner;
        *(void**)((char*)rbp - 0x48) = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_35;
        *(void**)((char*)rbp - 0x58) = (char*)rbp - 0x48;
        *(void**)((char*)rbp - 0x50) = (void*)DestroyObject_b11d0;
        rbp->unk18 = -1;
        rbp->callable = 0;
        rbp->destroyFn = 0;
        rbp->unk30 = 0;
        rbp->unk38 = -1;
        rbp->unk48 = 0;
        rbp->unk50 = 0;
        rbp->unk258 = 0;
        rbp->unk260 = 0;
        rbp->unk460 = 0;
        rbp->unk468 = 0;
        *(void**)((char*)rbp - 0x60) = bnet_Callback_bnet_UniquePtr_bnet_impl_FixedVector_bnet_Legal_Document_5_1_1_bnet_impl_StdAllocator_bnet_Legal;

        bnet_Legal_MakeFormatName(destination, 1);
        sub_141319f60(o, g_BSPlatform_BNetUser, destination, true, (char*)rbp - 0x60);

        if (destination[0]) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)destination[0]);
            memset(destination, 0, 0x18);
        }
        if (rbp->destroyFn)
            ((void (*)(void*))rbp->destroyFn)(rbp->callable);
        rbp->callable = 0;
        if (*(void**)((char*)rbp - 0x50))
            ((void (*)(void*)) * (void**)((char*)rbp - 0x50))(*(void**)((char*)rbp - 0x58));
        *(void**)((char*)rbp - 0x58) = 0;

        result = o[1];
        if (result != ~0ULL) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* memory = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, 0);
            long long asyncRequest;
            if (memory)
                asyncRequest = BSPlatform_BSAsyncRequest_ctor_ab5f0(memory, o, object);
            else
                asyncRequest = 0;
            BSPlatform_BSAsyncRequestMap_Add(result, asyncRequest);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, str_bnetLegalListUnacceptedLegalDocuments, 0, 0);
        }
        std_shared_ptr_dtor_84e80((void**)&o[2]);
    }

    char* unk38 = object->impl;
    if (unk38) {
        (*(void (**)(void*, bool))(*(char**)unk38 + 0x20))(unk38, unk38 != (char*)object);
        object->impl = 0;
    }
    return result;
}
