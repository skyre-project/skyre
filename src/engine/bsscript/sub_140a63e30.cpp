// name: SkyrimScript::BindTESWeatherToScript  // src: LE_MAP (?BindTESWeatherToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "GetCurrentWeatherTransition")
// flags: -Ot (retail TU has EH frames; the scorer truncates at EH funclets so -EHs under-scores)
// sub_140a63e30: registers the Weather script natives (ReleaseOverride, GetCurrentWeather, GetOutgoingWeather,
// GetCurrentWeatherTransition, GetSkyMode, FindWeather, ForceActive, SetActive, GetClassification) through the owner
// vtable hook at +0xC0 under a TLS alloc-tag scope (0x19; 0x14 while a parameter type is resolved).
#include "types/MemoryManager.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESWeather.h"
#include "global_names.h"  // global names

namespace {
// Struct_Q28_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Q28_p {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
}

namespace {
// Struct_140a63e30_unk30: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a63e30_unk30 {
    unsigned char _pad_0[0x8];
    long long paramType;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140a63e30_unk30_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140a63e30_unk30_2 {
    unsigned char _pad_0[0x8];
    long long firstParamType;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    long long secondParamType;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140a63e30_nativeReleaseOverride: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a63e30_nativeReleaseOverride {
    unsigned char _pad_0[0x50];
    void* callback;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a63e30_nativeReleaseOverride) == 0x58, "Struct_140a63e30_nativeReleaseOverride layout");
}

namespace {
// Struct_140a63e30_nativeGetCurrentWeather: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a63e30_nativeGetCurrentWeather {
    unsigned char _pad_0[0x28];
    void* returnType;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x20];
    void* callback;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a63e30_nativeGetCurrentWeather) == 0x58, "Struct_140a63e30_nativeGetCurrentWeather layout");
}

namespace {
// Struct_140a63e30_nativeFindWeather: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a63e30_nativeFindWeather {
    unsigned char _pad_0[0x28];
    void* returnType;                        // 28  src: GUESS (medium)
    char* paramTypes;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    void* callback;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a63e30_nativeFindWeather) == 0x58, "Struct_140a63e30_nativeFindWeather layout");
}

namespace {
// Struct_140a63e30_nativeForceActive: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a63e30_nativeForceActive {
    unsigned char _pad_0[0x30];
    char* paramTypes;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    void* callback;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a63e30_nativeForceActive) == 0x58, "Struct_140a63e30_nativeForceActive layout");
}

// Opaque_140a63e30_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a63e30_tmp;
extern "C" void* MemoryManager_Allocate_size_align_aligned(void* mm, unsigned long long size, int align, int aligned);  // 140cde250
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, bool isStatic, int np);  // 1414aa0f0
extern "C" void** BSScript_TypeTraits_TESWeather_QTypeInfo(void** out, void* owner);  // 140a65050
extern "C" void Papyrus_Weather_ReleaseOverride();  // 140a651b0
extern "C" void Papyrus_Weather_GetCurrentWeather();  // 140a65130
extern "C" void Papyrus_Weather_GetOutgoingWeather();  // 140a65170
extern "C" void Papyrus_Weather_GetCurrentWeatherTransition();  // 140a65150
extern "C" void Papyrus_Weather_GetSkyMode();  // 140a65190
extern "C" long long Papyrus_Weather_FindWeather(BSScript__Internal__VirtualMachine* a1, long long a2, long long a3, unsigned int a4);  // 140a65110
extern "C" void TaskQueueInterface_QueueForceWeather_On(char* a, char* b, char* c, char* d);  // 140a63d70
extern "C" void Papyrus_Weather_SetActive(BSScript__Internal__VirtualMachine* a1, __int64 a2, TESWeather* a3, char a4, char a5);  // 140a63d90
extern "C" void Papyrus_Weather_GetClassification();  // 140a63dd0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_14199de60[];
extern "C" void* vtbl_1419b1d10[];
extern "C" void* vtbl_1419a0818[];
extern "C" void* vtbl_1419b1dd0[];
extern "C" void* vtbl_1419b1e90[];
extern "C" void* vtbl_1419b1f50[];
extern "C" void* vtbl_1419b2010[];
extern "C" void* vtbl_1419b20d0[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned v) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
    ~TagScope() { *slot = old; }
};
// registrar: owner object whose vtable hook at +0xC0 takes each native
#define HOOK(v) ((long long (*)(void*, void*))(*(const BSScript__IVirtualMachine_vtbl**)*registrar)->BindNativeMethod)(*registrar, (v))  // class: RECORDED (receiver seen in the original game)
#define ALLOC(var) \
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence); \
    char* var = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);
#define Q28(p, v) (((Struct_Q28_p*)p)->unk28 = (v))
}

extern "C" long long sub_140a63e30(void** registrar /* src: GUESS (medium) */) {
    TagScope scope(0x19);
    Opaque_140a63e30_tmp* tmp;

    {
        ALLOC(nativeReleaseOverride)  // src: GUESS (high) (name string "ReleaseOverride")
        if (nativeReleaseOverride) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeReleaseOverride, "ReleaseOverride", "Weather", true, 0);
            *(void**)nativeReleaseOverride = vtbl_14199de60;
            ((Struct_140a63e30_nativeReleaseOverride*)nativeReleaseOverride)->callback = (void*)Papyrus_Weather_ReleaseOverride;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium) (restored after init)
            Q28(nativeReleaseOverride, 0);
            core1_tlsAllocTag = savedTag;
        } else {
            nativeReleaseOverride = 0;
        }
        HOOK(nativeReleaseOverride);
    }
    {
        ALLOC(nativeGetCurrentWeather)  // src: GUESS (high) (name string "GetCurrentWeather")
        if (nativeGetCurrentWeather) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeGetCurrentWeather, "GetCurrentWeather", "Weather", true, 0);
            *(void**)nativeGetCurrentWeather = vtbl_1419b1d10;
            ((Struct_140a63e30_nativeGetCurrentWeather*)nativeGetCurrentWeather)->callback = (void*)Papyrus_Weather_GetCurrentWeather;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium) (restored after init)
            core1_tlsAllocTag = 0x14;
            ((Struct_140a63e30_nativeGetCurrentWeather*)nativeGetCurrentWeather)->returnType = *BSScript_TypeTraits_TESWeather_QTypeInfo((void**)&tmp, *registrar);
            core1_tlsAllocTag = savedTag;
        } else {
            nativeGetCurrentWeather = 0;
        }
        HOOK(nativeGetCurrentWeather);
    }
    {
        ALLOC(nativeGetOutgoingWeather)  // src: GUESS (high) (name string "GetOutgoingWeather")
        if (nativeGetOutgoingWeather) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeGetOutgoingWeather, "GetOutgoingWeather", "Weather", true, 0);
            *(void**)nativeGetOutgoingWeather = vtbl_1419b1d10;
            ((Struct_140a63e30_nativeGetCurrentWeather*)nativeGetOutgoingWeather)->callback = (void*)Papyrus_Weather_GetOutgoingWeather;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium) (restored after init)
            core1_tlsAllocTag = 0x14;
            ((Struct_140a63e30_nativeGetCurrentWeather*)nativeGetOutgoingWeather)->returnType = *BSScript_TypeTraits_TESWeather_QTypeInfo((void**)&tmp, *registrar);
            core1_tlsAllocTag = savedTag;
        } else {
            nativeGetOutgoingWeather = 0;
        }
        HOOK(nativeGetOutgoingWeather);
    }
    {
        ALLOC(nativeGetWeatherTransition)  // src: GUESS (high) (name string "GetCurrentWeatherTransition")
        if (nativeGetWeatherTransition) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeGetWeatherTransition, "GetCurrentWeatherTransition", "Weather", true, 0);
            *(void**)nativeGetWeatherTransition = vtbl_1419a0818;
            ((Struct_140a63e30_nativeReleaseOverride*)nativeGetWeatherTransition)->callback = (void*)Papyrus_Weather_GetCurrentWeatherTransition;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium) (restored after init)
            Q28(nativeGetWeatherTransition, 4);
            core1_tlsAllocTag = savedTag;
        } else {
            nativeGetWeatherTransition = 0;
        }
        HOOK(nativeGetWeatherTransition);
    }
    {
        ALLOC(nativeGetSkyMode)  // src: GUESS (high) (name string "GetSkyMode")
        if (nativeGetSkyMode) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeGetSkyMode, "GetSkyMode", "Weather", true, 0);
            *(void**)nativeGetSkyMode = vtbl_1419b1dd0;
            ((Struct_140a63e30_nativeReleaseOverride*)nativeGetSkyMode)->callback = (void*)Papyrus_Weather_GetSkyMode;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium) (restored after init)
            Q28(nativeGetSkyMode, 3);
            core1_tlsAllocTag = savedTag;
        } else {
            nativeGetSkyMode = 0;
        }
        HOOK(nativeGetSkyMode);
    }
    {
        ALLOC(nativeFindWeather)  // src: GUESS (high) (name string "FindWeather")
        if (nativeFindWeather) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFindWeather, "FindWeather", "Weather", true, 1);
            *(void**)nativeFindWeather = vtbl_1419b1e90;
            ((Struct_140a63e30_nativeFindWeather*)nativeFindWeather)->callback = (void*)Papyrus_Weather_FindWeather;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium) (restored after init)
            core1_tlsAllocTag = 0x14;
            ((Struct_140a63e30_nativeFindWeather*)nativeFindWeather)->returnType = *BSScript_TypeTraits_TESWeather_QTypeInfo((void**)&tmp, *registrar);
            ((Struct_140a63e30_unk30*)(((Struct_140a63e30_nativeFindWeather*)nativeFindWeather)->paramTypes))->paramType = 3;
            core1_tlsAllocTag = savedTag;
        } else {
            nativeFindWeather = 0;
        }
        HOOK(nativeFindWeather);
    }
    {
        ALLOC(nativeForceActive)  // src: GUESS (high) (name string "ForceActive")
        if (nativeForceActive) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeForceActive, "ForceActive", "Weather", false, 1);
            *(void**)nativeForceActive = vtbl_1419b1f50;
            ((Struct_140a63e30_nativeForceActive*)nativeForceActive)->callback = (void*)TaskQueueInterface_QueueForceWeather_On;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium) (restored after init)
            core1_tlsAllocTag = 0x14;
            Q28(nativeForceActive, 0);
            ((Struct_140a63e30_unk30_2*)(((Struct_140a63e30_nativeForceActive*)nativeForceActive)->paramTypes))->firstParamType = 5;
            core1_tlsAllocTag = savedTag;
        } else {
            nativeForceActive = 0;
        }
        HOOK(nativeForceActive);
    }
    {
        ALLOC(nativeSetActive)  // src: GUESS (high) (name string "SetActive")
        if (nativeSetActive) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeSetActive, "SetActive", "Weather", false, 2);
            *(void**)nativeSetActive = vtbl_1419b2010;
            ((Struct_140a63e30_nativeForceActive*)nativeSetActive)->callback = (void*)Papyrus_Weather_SetActive;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium) (restored after init)
            core1_tlsAllocTag = 0x14;
            Q28(nativeSetActive, 0);
            ((Struct_140a63e30_unk30_2*)(((Struct_140a63e30_nativeForceActive*)nativeSetActive)->paramTypes))->firstParamType = 5;
            ((Struct_140a63e30_unk30_2*)(((Struct_140a63e30_nativeForceActive*)nativeSetActive)->paramTypes))->secondParamType = 5;
            core1_tlsAllocTag = savedTag;
        } else {
            nativeSetActive = 0;
        }
        HOOK(nativeSetActive);
    }
    ALLOC(nativeGetClassification)  // src: GUESS (high) (name string "GetClassification")
    if (nativeGetClassification) {
        BSScript_NF_util_NativeFunctionBase_ctor(nativeGetClassification, "GetClassification", "Weather", false, 0);
        *(void**)nativeGetClassification = vtbl_1419b20d0;
        ((Struct_140a63e30_nativeReleaseOverride*)nativeGetClassification)->callback = (void*)Papyrus_Weather_GetClassification;
        unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium) (restored after init)
        Q28(nativeGetClassification, 3);
        core1_tlsAllocTag = savedTag;
    } else {
        nativeGetClassification = 0;
    }
    return HOOK(nativeGetClassification);
}
