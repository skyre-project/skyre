// name: SkyrimScript::BindTESImageSpaceModifierToScript  // src: LE_MAP (?BindTESImageSpaceModifierToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "ImageSpaceModifier")
// flags: -EHs
// sub_140a3a5b0: registers the ImageSpaceModifier script natives (Apply, ApplyCrossFade, PopTo, Remove,
// RemoveCrossFade) through the owner vtable hook at +0xC0 under a TLS alloc-tag scope (0x19; 0x14 around each
// function's default-slot init). Returns the saved tag value.
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ImageSpaceModifierInstanceForm.h"
#include "types/TESImageSpaceModifier.h"

namespace {
// Struct_140a3a5b0_removeFn: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a3a5b0_removeFn {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    void* unk28;  // 28
    unsigned char _pad_30[0x20];
    void* callback;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a3a5b0_removeFn) == 0x58, "Struct_140a3a5b0_removeFn layout");
}

namespace {
// Struct_140a3a5b0_applyFn_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140a3a5b0_applyFn::unk30; class not known)
struct Struct_140a3a5b0_applyFn_unk30 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140a3a5b0_applyFn_unk30) == 0x20, "Struct_140a3a5b0_applyFn_unk30 layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_140a3a5b0_applyFn: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a3a5b0_applyFn {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    void* unk28;                            // 28
    Struct_140a3a5b0_applyFn_unk30* paramTypes;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    void* callback;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a3a5b0_applyFn) == 0x58, "Struct_140a3a5b0_applyFn layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void Papyrus_ImageSpaceModifier_Apply();  // 140a3a510
extern "C" void Papyrus_ImageSpaceModifier_ApplyCrossFade();  // 140a3a530
extern "C" long long* Papyrus_ImageSpaceModifier_PopTo(BSScript__Internal__VirtualMachine* a1, long long a2, ImageSpaceModifierInstanceForm* stopForm, TESImageSpaceModifier* triggerForm, float a5);  // 140a3a550
extern "C" void sub_140a3a580(char* a, char* b, char* c);
extern "C" void Papyrus_ImageSpaceModifier_RemoveCrossFade();  // 140a3abe0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_1419a5b18[];
extern "C" void* vtbl_1419a5bd8[];
extern "C" void* vtbl_1419a5c98[];
extern "C" void* vtbl_1419a0c98[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned v) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
    ~TagScope() { *slot = old; }
};
struct Slot {
    unsigned long long q;
};
__forceinline void SetType(Slot& s, unsigned t) {
    s.q = 0;
    *(volatile unsigned*)&s = t;
}
#define HOOK(v) ((BSScript__IVirtualMachine*)(*owner))->BindNativeMethod((v))
}

extern "C" unsigned sub_140a3a5b0(void** owner /* src: GUESS (medium) */) {
    TagScope scope(0x19);  // src: GUESS (medium)
    Slot s;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a3a5b0_applyFn* applyFn = (Struct_140a3a5b0_applyFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (applyFn) {
        BSScript_NF_util_NativeFunctionBase_ctor(applyFn, "Apply", "ImageSpaceModifier", false, 1);
        applyFn->vtbl = vtbl_1419a5b18;
        applyFn->callback = (void*)Papyrus_ImageSpaceModifier_Apply;
        unsigned savedTagApply = core1_tlsAllocTag;  // src: GUESS (high)
        core1_tlsAllocTag = 0x14;
        applyFn->unk28 = 0;
        SetType(s, 4);
        applyFn->paramTypes->unk08 = s.q;
        core1_tlsAllocTag = savedTagApply;
    } else {
        applyFn = 0;
    }
    HOOK(applyFn);

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a3a5b0_applyFn* applyCrossFadeFn = (Struct_140a3a5b0_applyFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (applyCrossFadeFn) {
        BSScript_NF_util_NativeFunctionBase_ctor(applyCrossFadeFn, "ApplyCrossFade", "ImageSpaceModifier", false, 1);
        applyCrossFadeFn->vtbl = vtbl_1419a5b18;
        applyCrossFadeFn->callback = (void*)Papyrus_ImageSpaceModifier_ApplyCrossFade;
        unsigned savedTagCrossFade = core1_tlsAllocTag;  // src: GUESS (high)
        core1_tlsAllocTag = 0x14;
        applyCrossFadeFn->unk28 = 0;
        SetType(s, 4);
        applyCrossFadeFn->paramTypes->unk08 = s.q;
        core1_tlsAllocTag = savedTagCrossFade;
    } else {
        applyCrossFadeFn = 0;
    }
    HOOK(applyCrossFadeFn);

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a3a5b0_applyFn* popToFn = (Struct_140a3a5b0_applyFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (popToFn) {
        BSScript_NF_util_NativeFunctionBase_ctor(popToFn, "PopTo", "ImageSpaceModifier", false, 2);
        popToFn->vtbl = vtbl_1419a5bd8;
        popToFn->callback = (void*)Papyrus_ImageSpaceModifier_PopTo;
        unsigned savedTagPopTo = core1_tlsAllocTag;  // src: GUESS (high)
        core1_tlsAllocTag = 0x14;
        popToFn->unk28 = 0;
        BSScript__IVirtualMachine* obj = (BSScript__IVirtualMachine*)(*owner);
        BSScript__ObjectTypeInfo* out = 0;
        char ok = (obj)->GetScriptObjectType2(0x5A, &out);
        BSScript__ObjectTypeInfo* held = out;
        Slot r;
        if (ok) {
            r.q = 0;
            if (held)
                r.q = (unsigned long long)held;
            else
                *(unsigned*)&r = 1;
        } else {
            SetType(r, 1);
        }
        if (held && _InterlockedExchangeAdd((volatile long*)held, -1) == 1) {
            held->Destruct_141491e00();
            operator_delete_sized(held, 0x38);
        }
        popToFn->paramTypes->unk08 = r.q;
        SetType(s, 4);
        popToFn->paramTypes->unk18 = s.q;
        core1_tlsAllocTag = savedTagPopTo;
    } else {
        popToFn = 0;
    }
    HOOK(popToFn);

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a3a5b0_removeFn* removeFn = (Struct_140a3a5b0_removeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (removeFn) {
        BSScript_NF_util_NativeFunctionBase_ctor(removeFn, "Remove", "ImageSpaceModifier", false, 0);
        removeFn->vtbl = vtbl_1419a5c98;
        removeFn->callback = (void*)sub_140a3a580;
        unsigned savedTagRemove = core1_tlsAllocTag;  // src: GUESS (high)
        removeFn->unk28 = 0;
        core1_tlsAllocTag = savedTagRemove;
    } else {
        removeFn = 0;
    }
    HOOK(removeFn);

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a3a5b0_applyFn* removeCrossFadeFn = (Struct_140a3a5b0_applyFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (removeCrossFadeFn) {
        BSScript_NF_util_NativeFunctionBase_ctor(removeCrossFadeFn, "RemoveCrossFade", "ImageSpaceModifier", true, 1);
        removeCrossFadeFn->vtbl = vtbl_1419a0c98;
        removeCrossFadeFn->callback = (void*)Papyrus_ImageSpaceModifier_RemoveCrossFade;
        unsigned savedTagRemoveCrossFade = core1_tlsAllocTag;  // src: GUESS (high)
        core1_tlsAllocTag = 0x14;
        removeCrossFadeFn->unk28 = 0;
        SetType(s, 4);
        removeCrossFadeFn->paramTypes->unk08 = s.q;
        core1_tlsAllocTag = savedTagRemoveCrossFade;
    } else {
        removeCrossFadeFn = 0;
    }
    HOOK(removeCrossFadeFn);
    return scope.old;
}
