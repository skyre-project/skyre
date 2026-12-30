// name: SkyrimScript::BindTESSoundToScript  // src: LE_MAP (?BindTESSoundToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "SetInstanceVolume")
// sub_140a62a00: Sound script natives registrar (Play, PlayAndWait, StopInstance, SetInstanceVolume)
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESSound.h"
#include "types/TESObjectREFR.h"
#include "types/BSScript__ObjectTypeInfo.h"

namespace {
// Struct_140a62a00_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a62a00_unk30 {
    unsigned char _pad_0[0x8];
    long long paramType;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long nextParamType;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140a62a00_unk30) == 0x20, "Struct_140a62a00_unk30 layout");
}

namespace {
// Struct_140a62a00_nativeFn: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a62a00_nativeFn {
    unsigned char _pad_0[0x28];
    unsigned long long typeId;           // 28  src: GUESS (low)
    char* paramTable;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0xA];
    unsigned char _isLatent;  // 42  src: GUESS (low) (field of BSScript__NF_util__NativeFunctionBase)
    unsigned char _pad_43[0xD];
    void* callback;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a62a00_nativeFn) == 0x58, "Struct_140a62a00_nativeFn layout");
}
// Opaque_140a62980_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a62980_ctx;

#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct MemoryManager;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* p);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long long DAT_143259130;
extern "C" long long SkyrimScript_SoundCallbackMgr_ctor(void* p);  // 1409cd2c0
extern "C" char DAT_14325a3e0[];
extern "C" long long* BSScript_TypeTraits_TESObjectREFR_QTypeInfo(void* a1, BSScript__IVirtualMachine* a2);  // 1409fece0
extern "C" char DAT_14199c790[];
extern "C" char str_141845468[];
extern "C" char str_1419b17b8[];
extern "C" char str_1419b17c8[];
extern "C" char str_1419b17d8[];
extern "C" char vtbl_1419b14c0[];
extern "C" char vtbl_1419b1580[];
extern "C" char vtbl_1419b1640[];
extern "C" char vtbl_1419a1058[];
extern "C" char vtbl_1419b1700[];
extern "C" unsigned int Papyrus_Sound_Play(BSScript__Internal__VirtualMachine* a1, unsigned int msgId, TESSound* form, TESObjectREFR* ref);  // 140a62690
extern "C" void Papyrus_Sound_PlayAndWait();  // 140a627b0
extern "C" void Papyrus_Sound_StopInstance(BSScript__Internal__VirtualMachine* apVM, unsigned int auiStackID, long long a3, int handleId);  // 140a62930
extern "C" void Papyrus_Sound_SetInstanceVolume(BSScript__Internal__VirtualMachine* self, unsigned int a2, Opaque_140a62980_ctx* a3, int instanceId, float volume);

extern "C" long long sub_140a62a00(void** registrar /* src: GUESS (medium) (vtable call at +0xC0 registers natives) */) {
    // Save the TLS tag and set our own for the duration of the registration.
    unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned savedTag = *tlsTag;  // src: GUESS (medium)
    *tlsTag = 0x19;
    if (!GameScript_SoundCallbackMgr_pInstance)
        GameScript_SoundCallbackMgr_pInstance = SkyrimScript_SoundCallbackMgr_ctor(g_SkyrimScript_SoundCallbackMgr);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    {
        Struct_140a62a00_nativeFn* nativeFn = (Struct_140a62a00_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, str_Play, str_Sound_copy2, 0, 1);
            *(void**)nativeFn = vtbl_1419b14c0;
            nativeFn->callback = (void*)Papyrus_Sound_Play;
            unsigned prevTag = *tlsTag;  // src: GUESS (low)
            *tlsTag = 0x14;
            unsigned long long typeId = 0;  // src: GUESS (low)
            *(unsigned*)&typeId = 3;
            nativeFn->typeId = typeId;
            ((Struct_140a62a00_unk30*)nativeFn->paramTable)->paramType = *BSScript_TypeTraits_TESObjectREFR_QTypeInfo(&typeId, (BSScript__IVirtualMachine*)*registrar);
            *tlsTag = prevTag;
        } else {
            nativeFn = 0;
        }
        ((BSScript__IVirtualMachine*)(*registrar))->BindNativeMethod(nativeFn);
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    {
        Struct_140a62a00_nativeFn* nativeFn = (Struct_140a62a00_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, str_PlayAndWait, str_Sound_copy2, 0, 1);
            *(void**)nativeFn = vtbl_1419b1580;
            nativeFn->callback = (void*)Papyrus_Sound_PlayAndWait;
            unsigned prevTag = *tlsTag;  // src: GUESS (low)
            *tlsTag = 0x14;
            unsigned long long typeId = 0;  // src: GUESS (low)
            *(unsigned*)&typeId = 5;
            nativeFn->typeId = typeId;
            ((Struct_140a62a00_unk30*)nativeFn->paramTable)->paramType = *BSScript_TypeTraits_TESObjectREFR_QTypeInfo(&typeId, (BSScript__IVirtualMachine*)*registrar);
            *tlsTag = prevTag;
            *(void**)nativeFn = vtbl_1419b1640;
            {
                unsigned long long typeId2 = 0;
                *(unsigned*)&typeId2 = 5;
                nativeFn->typeId = typeId2;
            }  // src: GUESS (low)
            nativeFn->_isLatent = 1;
        } else {
            nativeFn = 0;
        }
        ((BSScript__IVirtualMachine*)(*registrar))->BindNativeMethod(nativeFn);
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    {
        Struct_140a62a00_nativeFn* nativeFn = (Struct_140a62a00_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, str_StopInstance, str_Sound_copy2, 1, 1);
            *(void**)nativeFn = vtbl_1419a1058;
            nativeFn->callback = (void*)Papyrus_Sound_StopInstance;
            unsigned prevTag = *tlsTag;  // src: GUESS (low)
            *tlsTag = 0x14;
            nativeFn->typeId = 0;
            {
                unsigned long long typeId = 0;
                *(unsigned*)&typeId = 3;
                ((Struct_140a62a00_unk30*)nativeFn->paramTable)->paramType = typeId;
            }  // src: GUESS (low)
            *tlsTag = prevTag;
        } else {
            nativeFn = 0;
        }
        ((BSScript__IVirtualMachine*)(*registrar))->BindNativeMethod(nativeFn);
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    {
        Struct_140a62a00_nativeFn* nativeFn = (Struct_140a62a00_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, str_SetInstanceVolume, str_Sound_copy2, 1, 2);
            *(void**)nativeFn = vtbl_1419b1700;
            nativeFn->callback = (void*)Papyrus_Sound_SetInstanceVolume;
            unsigned prevTag = *tlsTag;  // src: GUESS (low)
            *tlsTag = 0x14;
            nativeFn->typeId = 0;
            {
                unsigned long long typeId = 0;
                *(unsigned*)&typeId = 3;
                ((Struct_140a62a00_unk30*)nativeFn->paramTable)->paramType = typeId;
            }  // src: GUESS (low)
            {
                unsigned long long typeId2 = 0;
                *(unsigned*)&typeId2 = 4;
                ((Struct_140a62a00_unk30*)nativeFn->paramTable)->nextParamType = typeId2;
            }  // src: GUESS (low)
            *tlsTag = prevTag;
        } else {
            nativeFn = 0;
        }
        long long result = ((long long (*)(void*, void*))(*(const BSScript__IVirtualMachine_vtbl**)(*registrar))->BindNativeMethod)(*registrar, nativeFn);  // src: GUESS (medium)
        *tlsTag = savedTag;
        return result;
    }
}
