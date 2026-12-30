// name: SkyrimScript::BindTESEffectShaderToScript  // src: LE_MAP (BindTESEffectShaderToScript@SkyrimScript, matched by hand, confidence: high: the natives of that script class; follows its ...TypeToScript in the exe)
// sub_140a34130: builds Play/Stop EffectShader NativeFunction objects and dispatches them via vslot 0xC0 on *a1.
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESEffectShader.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"

namespace {
// Struct_140a34130_playParams: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a34130_playParams {
    unsigned char _pad_0[0x8];
    void* paramType;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a34130_playParams) == 0x10, "Struct_140a34130_playParams layout");
}

namespace {
// Struct_140a34130_stopNative_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140a34130_stopNative::unk30; class not known)
struct Struct_140a34130_stopNative_unk30 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140a34130_stopNative_unk30) == 0x20, "Struct_140a34130_stopNative_unk30 layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct MemoryManager;
namespace {
// Struct_140a34130_stopNative: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a34130_stopNative {
    void* _refCount;  // 00  src: GUESS (low) (field of BSScript__NF_util__NativeFunctionBase)
    unsigned char _pad_8[0x20];
    void* returnType;                               // 28  src: GUESS (medium)
    Struct_140a34130_stopNative_unk30* paramTable;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    void* callback;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a34130_stopNative) == 0x58, "Struct_140a34130_stopNative layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
extern "C" long long* BSScript_TypeTraits_TESObjectREFR_QTypeInfo(void* a1, BSScript__IVirtualMachine* a2);  // 1409fece0
extern "C" void Papyrus_EffectShader_Play(BSScript__Internal__VirtualMachine* a1, unsigned a2, TESEffectShader* a3, TESObjectREFR* ref, float dur);  // 140a33fa0
extern "C" void Papyrus_EffectShader_Stop();  // 140a340d0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned long DAT_14369a278;
extern "C" char DAT_1419a3a60[];
extern "C" char DAT_1419a3b20[];
extern "C" char DAT_14199c790[];
extern "C" char DAT_14199c798[];
extern "C" char DAT_141810868[];

namespace {
struct TagScope {
    volatile int* p;
    int old;
    TagScope(volatile int* q) : p(q), old(*q) { *q = 0x19; }
    ~TagScope() { *p = old; }
};
}

extern "C" long long sub_140a34130(void** argsObj /* src: GUESS (low) */) {
    TagScope tagGuard((volatile int*)((*((char**)__readgsqword(0x58) + g_tls_index)) + 0x768));  // src: GUESS (medium)
    volatile int* tagSlot = tagGuard.p;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a34130_stopNative* playNative = (Struct_140a34130_stopNative*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (medium)
    if (playNative) {
        BSScript_NF_util_NativeFunctionBase_ctor(playNative, str_Play, str_EffectShader, 0, 2);
        playNative->_refCount = BSScript_NativeFunction2_TESEffectShader_void_TESObjectREFR_Ptr_float_vftable;
        playNative->callback = (void*)Papyrus_EffectShader_Play;
        int savedTag = *tagSlot;  // src: GUESS (medium)
        *tagSlot = 0x14;
        playNative->returnType = 0;
        Struct_140a34130_playParams* playParams = (Struct_140a34130_playParams*)playNative->paramTable;  // src: GUESS (medium)
        s64 tmpSlot;  // src: GUESS (low)
        playParams->paramType = *(void**)BSScript_TypeTraits_TESObjectREFR_QTypeInfo(&tmpSlot, (BSScript__IVirtualMachine*)*argsObj);
        playNative->paramTable->unk18 = (void*)4;
        *tagSlot = savedTag;
    } else {
        playNative = nullptr;
    }
    ((BSScript__IVirtualMachine*)(*argsObj))->BindNativeMethod(playNative);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a34130_stopNative* stopNative = (Struct_140a34130_stopNative*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (medium)
    if (stopNative) {
        BSScript_NF_util_NativeFunctionBase_ctor(stopNative, str_Stop, str_EffectShader, 0, 1);
        stopNative->_refCount = BSScript_NativeFunction1_TESEffectShader_void_TESObjectREFR_Ptr_vftable;
        stopNative->callback = (void*)Papyrus_EffectShader_Stop;
        int savedTag2 = *tagSlot;  // src: GUESS (medium)
        *tagSlot = 0x14;
        stopNative->returnType = 0;
        Struct_140a34130_playParams* stopParams = (Struct_140a34130_playParams*)stopNative->paramTable;  // src: GUESS (medium)
        s64 tmpSlot2;  // src: GUESS (low)
        stopParams->paramType = *(void**)BSScript_TypeTraits_TESObjectREFR_QTypeInfo(&tmpSlot2, (BSScript__IVirtualMachine*)*argsObj);
        *tagSlot = savedTag2;
    } else {
        stopNative = nullptr;
    }
    long long dispatchResult = ((long long (*)(void*, void*))(*(const BSScript__IVirtualMachine_vtbl**)(*argsObj))->BindNativeMethod)(*argsObj, stopNative);  // src: GUESS (medium)
    return dispatchResult;  // src: GUESS (low)
}
