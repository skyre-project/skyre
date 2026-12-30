// name: Journal_SystemTab::Accept_Settings  // src: LE_MAP (?Accept_Settings@Journal_SystemTab@@QAEXPAVCallbackProcessor@FxDelegateHandler@@@Z, matched by unique string "RequestGameplayOptions")
#include "types/GMemoryHeap.h"
#include "types/FxDelegateHandler__CallbackProcessor.h"
#include "types/Journal_SystemTab.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409a8dd0_xFFFFFFFFFFFFFFFCULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409a8dd0_xFFFFFFFFFFFFFFFCULL {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1409a8dd0_xFFFFFFFFFFFFFFFCULL_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409a8dd0_xFFFFFFFFFFFFFFFCULL_b {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1409a8dd0_xFFFFFFFFFFFFFFFCULL_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409a8dd0_xFFFFFFFFFFFFFFFCULL_c {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1409a8dd0_xFFFFFFFFFFFFFFFCULL_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409a8dd0_xFFFFFFFFFFFFFFFCULL_d {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
// Fetch four refcounted handles via sub_140cfc860, visit each through a2's vtable, release them; returns last visit result.
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" char DAT_141989938[];
extern "C" char DAT_141989950[];
extern "C" char DAT_141989968[];
extern "C" char DAT_141989980[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void Journal_Settings_FillGameplayOptions();  // 1409a8f30
extern "C" void JournalSettings_SendGameplayOptions();  // 1409aa0f0
extern "C" void Journal_Settings_FillAudioOptions();  // 1409aaf70
extern "C" void UIMessageQueue_SettingChangeCallback();  // 1409ab260

extern "C" long long sub_1409a8dd0(Journal_SystemTab* self, FxDelegateHandler__CallbackProcessor* processor /* src: GUESS (medium) */) {
    unsigned long long h1, h2, h3, h4;
    long long result;
    (void)((void*)self);
    GString_ctor_fc860((void**)&h1, str_RequestGameplayOptions);
    processor->Process(&h1, (void*)Journal_Settings_FillGameplayOptions);
    if (_InterlockedExchangeAdd((long*)&((Struct_1409a8dd0_xFFFFFFFFFFFFFFFCULL*)(h1 & 0xFFFFFFFFFFFFFFFCULL))->refCount[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(h1 & 0xFFFFFFFFFFFFFFFCULL));
    GString_ctor_fc860((void**)&h2, str_RequestDisplayOptions);
    processor->Process(&h2, (void*)JournalSettings_SendGameplayOptions);
    if (_InterlockedExchangeAdd((long*)&((Struct_1409a8dd0_xFFFFFFFFFFFFFFFCULL_b*)(h2 & 0xFFFFFFFFFFFFFFFCULL))->refCount[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(h2 & 0xFFFFFFFFFFFFFFFCULL));
    GString_ctor_fc860((void**)&h3, str_RequestAudioOptions);
    processor->Process(&h3, (void*)Journal_Settings_FillAudioOptions);
    if (_InterlockedExchangeAdd((long*)&((Struct_1409a8dd0_xFFFFFFFFFFFFFFFCULL_c*)(h3 & 0xFFFFFFFFFFFFFFFCULL))->refCount[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(h3 & 0xFFFFFFFFFFFFFFFCULL));
    GString_ctor_fc860((void**)&h4, str_OptionChange);
    result = ((long long (*)(void*, void*, void*))(*(FxDelegateHandler__CallbackProcessor_vtbl**)(processor))->Process)(processor, &h4, (void*)UIMessageQueue_SettingChangeCallback);
    if (_InterlockedExchangeAdd((long*)&((Struct_1409a8dd0_xFFFFFFFFFFFFFFFCULL_d*)(h4 & 0xFFFFFFFFFFFFFFFCULL))->refCount[0], -1) == 1)
        return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)(h4 & 0xFFFFFFFFFFFFFFFCULL));
    return result;
}
