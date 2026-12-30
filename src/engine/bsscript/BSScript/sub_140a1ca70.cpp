// name: SkyrimScript::BindBGSReferenceEffectToScript  // src: LE_MAP (BindBGSReferenceEffectToScript@SkyrimScript, matched by hand, confidence: high: the natives of that script class; follows its ...TypeToScript in the exe)
// Reconstructed: builds Play/Stop VisualEffect NativeFunction objects and dispatches them via vfunc +0xC0 under a TLS tag scope.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSReferenceEffect.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"

namespace {
// Struct_140a1ca70_stopParams: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a1ca70_stopParams {
    unsigned char _pad_0[0x8];
    long long paramType;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a1ca70_stopParams) == 0x10, "Struct_140a1ca70_stopParams layout");
}

namespace {
// Struct_140a1ca70_stopFn_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140a1ca70_stopFn::unk30; class not known)
struct Struct_140a1ca70_stopFn_unk30 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x8];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140a1ca70_stopFn_unk30) == 0x30, "Struct_140a1ca70_stopFn_unk30 layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct MemoryManager;
namespace {
// Struct_140a1ca70_stopFn: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a1ca70_stopFn {
    void* _refCount;  // 00  src: GUESS (low) (field of BSScript__NF_util__NativeFunctionBase)
    unsigned char _pad_8[0x20];
    long long returnType;                       // 28  src: GUESS (medium)
    Struct_140a1ca70_stopFn_unk30* stopParams;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x18];
    void* callback;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a1ca70_stopFn) == 0x58, "Struct_140a1ca70_stopFn layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
extern "C" long long* BSScript_TypeTraits_TESObjectREFR_QTypeInfo(void* tmp, BSScript__IVirtualMachine* v);  // 1409fece0
extern "C" void Papyrus_VisualEffect_Play(BSScript__Internal__VirtualMachine* self, unsigned a2, BGSReferenceEffect* effect, TESObjectREFR* target, float duration, TESObjectREFR* a6);  // 140a1c850
extern "C" int Papyrus_VisualEffect_Stop(BSScript__Internal__VirtualMachine* self, unsigned int a2, BGSReferenceEffect* a3, TESObjectREFR* target);  // 140a1c9d0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14199c600[];
extern "C" char DAT_14199c790[];
extern "C" char DAT_14199c798[];
extern "C" char DAT_14199c618[];
extern "C" char DAT_14199c6d8[];

namespace {
struct TagRestore {
    int* p;
    int old;
    ~TagRestore() { *p = old; }
};
}

extern "C" long long sub_140a1ca70(void** frame /* src: GUESS (low) */) {
    ModuleTlsBlock** tlsArr = (ModuleTlsBlock**)__readgsqword(0x58);
    // TLS tag slot at +0x768; saved and restored by the guard below
    int* tlsTag = (int*)&tlsArr[g_tls_index]->memContext;  // src: GUESS (medium)
    TagRestore tagGuard = {tlsTag, *tlsTag};  // src: GUESS (low)
    *tlsTag = 0x19;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a1ca70_stopFn* playFn = (Struct_140a1ca70_stopFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (medium)
    long long tmp16 = (long long)playFn;  // src: GUESS (low)
    s64 tmp14;  // src: GUESS (low)
    long long tmp15;  // src: GUESS (low)
    if (playFn) {
        BSScript_NF_util_NativeFunctionBase_ctor(playFn, str_Play, str_VisualEffect, 0, 3);
        playFn->_refCount = BSScript_float_TESObjectREFR_Ptr_vftable;
        playFn->callback = (void*)Papyrus_VisualEffect_Play;
        int savedTag = *tlsTag;  // src: GUESS (low)
        *tlsTag = 0x14;
        playFn->returnType = 0;
        playFn->stopParams->unk08 = *(long long*)BSScript_TypeTraits_TESObjectREFR_QTypeInfo(&tmp14, (BSScript__IVirtualMachine*)*frame);
        tmp15 = 0;
        *(int*)&tmp15 = 4;
        playFn->stopParams->unk18 = tmp15;
        playFn->stopParams->unk28 = *(long long*)BSScript_TypeTraits_TESObjectREFR_QTypeInfo(&tmp15, (BSScript__IVirtualMachine*)*frame);
        *tlsTag = savedTag;
    } else {
        playFn = nullptr;
    }
    BSScript__Internal__VirtualMachine* vmObj = (BSScript__Internal__VirtualMachine*)(*frame);  // src: GUESS (low) [retyped vmObj -> BSScript__Internal__VirtualMachine: GUESS (confidence: medium), read off the code]
    long long playResult = ((long long (*)(void*, void*))(*(BSScript__Internal__VirtualMachine_vtbl**)vmObj)->BindNativeMethod)(vmObj, playFn);  // src: GUESS (medium)

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a1ca70_stopFn* stopFn = (Struct_140a1ca70_stopFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (medium)
    tmp15 = (long long)stopFn;
    if (stopFn) {
        BSScript_NF_util_NativeFunctionBase_ctor(stopFn, str_Stop, str_VisualEffect, 0, 1);
        stopFn->_refCount = BSScript_NativeFunction1_BGSReferenceEffect_void_TESObjectREFR_Ptr_vftable;
        stopFn->callback = (void*)Papyrus_VisualEffect_Stop;
        int savedTag2 = *tlsTag;  // src: GUESS (low)
        *tlsTag = 0x14;
        stopFn->returnType = 0;
        Struct_140a1ca70_stopParams* stopParams = (Struct_140a1ca70_stopParams*)stopFn->stopParams;  // src: GUESS (low)
        stopParams->paramType = *(long long*)BSScript_TypeTraits_TESObjectREFR_QTypeInfo(&tmp16, (BSScript__IVirtualMachine*)*frame);
        *tlsTag = savedTag2;
    } else {
        stopFn = nullptr;
    }
    vmObj = (BSScript__Internal__VirtualMachine*)(*frame);
    long long stopResult = ((long long (*)(void*, void*))(*(BSScript__Internal__VirtualMachine_vtbl**)vmObj)->BindNativeMethod)(vmObj, stopFn);  // src: GUESS (medium)
    (void)playResult;
    return stopResult;  // src: GUESS (low)
}
