// name: BSPlatform::Mods_DeleteReleaseNote  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::DeleteReleaseNote" to the log for the service call it makes)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a copyable HttpResponseInfo callback, runs sub_1412e0960 on it, and dispatches DeleteReleaseNote on success; returns the result token (or -1).
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141297710_blob: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141297710_blob {
    unsigned char _pad_0[0x90];
    unsigned char unk90;  // 90
    unsigned char _pad_91[0x207];
    unsigned long long unk298;          // 298
    unsigned char unk2A0;               // 2A0
    unsigned char _pad_2A1[0x1FF];
    unsigned long long unk4A0;          // 4A0
    unsigned char unk4A8;               // 4A8
    unsigned char _pad_4A9[0x7];
};
static_assert(sizeof(Struct_141297710_blob) == 0x4B0, "Struct_141297710_blob layout");
}

namespace {
// Struct_141297710_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141297710_a1 {
    unsigned char _pad_0[0x98];
    char* text;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_141297710_a1) == 0xA0, "Struct_141297710_a1 layout");
}

namespace {
// Struct_141297710_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141297710_a2 {
    unsigned char _pad_0[0x38];
    char* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141297710_a2) == 0x40, "Struct_141297710_a2 layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" char* BSPlatform_ContentId_GetText(char* a);  // 14125b070
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** BSPlatform_BSAsyncRequest_ctor_99a70(void** self, void* unused, void** src);  // 141299a70
extern "C" void DestroyObject_9b310(void*** a);  // 14129b310
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void sub_1412b71c0();
extern "C" void bnet_Mods_DeleteReleaseNotes(void* out, void* a, unsigned long long b, const char* c, void* d);  // 1412e0960
extern "C" char* DAT_1431e0138;
extern "C" void* DAT_141ad4ad8[];
extern "C" void* DAT_141ad4928[];
extern "C" void* DAT_141ad4950[];
extern "C" char DAT_141b58020[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned long long sub_141297710(Struct_141297710_a1* self /* src: GUESS (medium) */, Struct_141297710_a2* object /* src: GUESS (low) */) {
    unsigned long long result = 0xFFFFFFFFFFFFFFFFull;
    unsigned long long requestSlot[2];
    void* callbackHolder[3];
    void** callbackVtable;
    void** callbackPtr;
    void (*function)();
    unsigned char blob[0x4B0];
    void** savedBlob = (void**)blob;
    requestSlot[1] = 0;
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(g_pBSPlatform_BSBethesdaPlatform) && self) {
        savedBlob[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn;
        callbackPtr = savedBlob;
        function = (void (*)())DestroyObject_9b310;
        savedBlob[0xC] = (void*)0xFFFFFFFFFFFFFFFFull;
        savedBlob[0xE] = 0;
        savedBlob[0xF] = (void*)0xFFFFFFFFFFFFFFFFull;
        savedBlob[0x11] = 0;
        ((Struct_141297710_blob*)blob)->unk90 = 0;
        ((Struct_141297710_blob*)blob)->unk298 = 0;
        ((Struct_141297710_blob*)blob)->unk2A0 = 0;
        ((Struct_141297710_blob*)blob)->unk4A0 = 0;
        ((Struct_141297710_blob*)blob)->unk4A8 = 0;
        callbackVtable = bnet_Callback_bnet_std_void_t_bnet_HttpResponseInfo_vftable;
        const char* unk98 = str_Empty_19;
        if (self->text)
            unk98 = self->text;
        char** globalContext = (char**)((void* (*)(char*))sub_1412b71c0)((char*)self);
        unsigned long long releaseNoteId = (unsigned long long)BSPlatform_ContentId_GetText((char*)self);
        bnet_Mods_DeleteReleaseNotes(requestSlot, *globalContext, releaseNoteId, unk98, &callbackVtable);
        if (function)
            ((void (*)(void*))function)(callbackPtr);
        callbackPtr = nullptr;
        result = requestSlot[1];
        if (result != 0xFFFFFFFFFFFFFFFFull) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* p = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, 0);
            void** r;
            if (p)
                r = BSPlatform_BSAsyncRequest_ctor_99a70((void**)p, requestSlot, (void**)object);
            else
                r = nullptr;
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)r);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::DeleteReleaseNote", 0, 0);
        }
        std_shared_ptr_dtor_84e80(callbackHolder);
    }
    char* unk38 = object->callback;
    if (unk38) {
        (*(void (**)(char*, char))(*(char**)unk38 + 0x20))(unk38, unk38 != (char*)object);
        object->callback = nullptr;
    }
    return result;
}
