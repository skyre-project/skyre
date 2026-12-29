// name: SkyrimScript::BindBGSLocAliasToScript  // src: LE_MAP (?BindBGSLocAliasToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "ForceLocationTo")
// flags: -EHs
// sub_140a16d00: registers the LocationAlias script natives (Clear, GetLocation, ForceLocationTo) through the owner
// vtable hooks (+0xC0 register, +0xD0 flag as callable-while-latent) under a TLS alloc-tag scope (0x19).
#include "types/MemoryManager.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSLocAlias.h"

// Opaque_140a16d00_resultBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a16d00_resultBuf;

namespace {
// Struct_140a16d00_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a16d00_inner {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140a16d00_inner) == 0x10, "Struct_140a16d00_inner layout");
}

namespace {
// Struct_140a16d00_clearAlias: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a16d00_clearAlias {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    void* unk28;  // 28
    unsigned char _pad_30[0x20];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_140a16d00_clearAlias) == 0x58, "Struct_140a16d00_clearAlias layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_140a16d00_forceAlias: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a16d00_forceAlias {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    void* unk28;                        // 28
    void* unk30;                        // 30
    unsigned char _pad_38[0x18];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_140a16d00_forceAlias) == 0x58, "Struct_140a16d00_forceAlias layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
extern "C" void** BSScript_TypeTraits_BGSLocation_QTypeInfo(void** out, void* owner);  // 140a16b70
extern "C" void Papyrus_LocationAlias_Clear(BSScript__Internal__VirtualMachine* a1, unsigned int a2, BGSLocAlias* alias);  // 140a16c30
extern "C" void Papyrus_LocationAlias_GetLocation();  // 140a16c80
extern "C" void LocationAlias_ForceLocationTo();  // 140a16ca0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_14199a8e0[];
extern "C" void* vtbl_14199a9a0[];
extern "C" void* vtbl_14199aa60[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned v) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
    ~TagScope() { *slot = old; }
};
#define HOOK(v) ((void (*)(void*, void*))(*(const BSScript__IVirtualMachine_vtbl**)*owner)->BindNativeMethod)(*owner, (v))  // class: RECORDED (receiver seen in the original game)
#define FLAG(cls, fn) ((void (*)(void*, const char*, const char*, bool))(*(const BSScript__IVirtualMachine_vtbl**)*owner)->SetCallableFromTasklets2)(*owner, cls, fn, true)  // class: RECORDED (receiver seen in the original game)
}

extern "C" void sub_140a16d00(void** owner /* src: GUESS (medium) */) {
    TagScope scope(0x19);
    Opaque_140a16d00_resultBuf* resultBuf;  // src: GUESS (medium) out-param for sub_140a16b70

    // Lazily one-time-initialise the allocator; state 2 means already done.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a16d00_clearAlias* clearAlias = (Struct_140a16d00_clearAlias*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (clearAlias) {
        BSScript_NF_util_NativeFunctionBase_ctor(clearAlias, "Clear", "LocationAlias", false, 0);
        clearAlias->unk00 = vtbl_14199a8e0;
        clearAlias->unk50 = (void*)Papyrus_LocationAlias_Clear;
        unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (low)
        clearAlias->unk28 = 0;
        core1_tlsAllocTag = savedTag;
    } else {
        clearAlias = 0;
    }
    HOOK(clearAlias);
    FLAG("LocationAlias", "Clear");

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a16d00_clearAlias* getAlias = (Struct_140a16d00_clearAlias*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (getAlias) {
        BSScript_NF_util_NativeFunctionBase_ctor(getAlias, "GetLocation", "LocationAlias", false, 0);
        getAlias->unk00 = vtbl_14199a9a0;
        getAlias->unk50 = (void*)Papyrus_LocationAlias_GetLocation;
        unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (low)
        core1_tlsAllocTag = 0x14;
        getAlias->unk28 = *BSScript_TypeTraits_BGSLocation_QTypeInfo((void**)&resultBuf, *owner);
        core1_tlsAllocTag = savedTag;
    } else {
        getAlias = 0;
    }
    HOOK(getAlias);
    FLAG("LocationAlias", "GetLocation");

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a16d00_forceAlias* forceAlias = (Struct_140a16d00_forceAlias*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (forceAlias) {
        BSScript_NF_util_NativeFunctionBase_ctor(forceAlias, "ForceLocationTo", "LocationAlias", false, 1);
        forceAlias->unk00 = vtbl_14199aa60;
        forceAlias->unk50 = (void*)LocationAlias_ForceLocationTo;
        unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (low)
        core1_tlsAllocTag = 0x14;
        forceAlias->unk28 = 0;
        Struct_140a16d00_inner* inner = (Struct_140a16d00_inner*)forceAlias->unk30;  // src: GUESS (low)
        inner->unk08 = *BSScript_TypeTraits_BGSLocation_QTypeInfo((void**)&resultBuf, *owner);
        core1_tlsAllocTag = savedTag;
    } else {
        forceAlias = 0;
    }
    HOOK(forceAlias);
    FLAG("LocationAlias", "ForceLocationTo");
}
