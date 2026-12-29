// name: SkyrimScript::BindTESFactionToScript  // src: LE_MAP (?BindTESFactionToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "GetStolenItemValueNoCrime")
// flags: -Os (retail keeps the TLS block base and 0x768 in registers across the whole body)
// sub_140a34ef0: registers the Faction script natives through the owner vtable hook at +0xC0 under a TLS alloc-tag scope (0x19; 0x14 around default-slot init).
#include "types/NativeFunction3.h"
#include "types/MemoryManager.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESFaction.h"
// Opaque_140a34990_unused2: an object the code only passes on; src: SHAPE (class not known)
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a34ef0__descTable: the fields this code uses; src: SHAPE (10 accesses, class not known)
struct Struct_140a34ef0__descTable {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x8];
    long long unk18;  // 18
};
}

namespace {
// Struct_140a34ef0_slots: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140a34ef0_slots {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140a34ef0_slots) == 0x10, "Struct_140a34ef0_slots layout");
}

namespace {
// Struct_140a34ef0_nativeFn: the part of an object this function uses; src: SHAPE (a view, passed to methods of NativeFunction2, field names from there)
struct Struct_140a34ef0_nativeFn {
    unsigned char _pad_0[0x42];
    unsigned char _isLatent;  // 42
    unsigned char _pad_43[0xD];
    void* stub;  // 50
};
static_assert(sizeof(Struct_140a34ef0_nativeFn) == 0x58, "Struct_140a34ef0_nativeFn layout");
}
struct Opaque_140a34990_unused2;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, bool isStatic, int np);  // 1414aa0f0
extern "C" long long* BSScript_TypeTraits_TESFaction_QTypeInfo(void** out, void* owner);  // 140a13080
extern "C" bool Papyrus_Faction_CanPayCrimeGold(BSScript__Internal__VirtualMachine* a1, Opaque_140a34990_unused2* a2, TESFaction* a3);
extern "C" void sub_140a349d0(char* a, char* b, char* c);
extern "C" void sub_140a349f0(char* a, char* b, char* c);
extern "C" void sub_140a34a10(char* a, char* b, char* c);
extern "C" void PlayerCharacter_GetTotalAccumulatedCrimeGold_On(char* a, char* b, char* c);  // 140a34a30
extern "C" void PlayerCharacter_GetNonViolentAccumulatedCrimeGoldValue_On(char* a, char* b, char* c);  // 140a34a50
extern "C" void PlayerCharacter_GetViolentAccumulatedCrimeGoldValue_On(char* a, char* b, char* c);  // 140a34a70
extern "C" void PlayerCharacter_GetStolenItemValueCrime_On(char* a, char* b, char* c);  // 140a34a90
extern "C" void PlayerCharacter_GetStolenItemValueNoCrime_On(char* a, char* b, char* c);  // 140a34ab0
extern "C" void sub_140a34ad0(char* a, char* b, char* c, char* d, unsigned char e);
extern "C" void sub_140a34b30(char* a, char* b, char* c, char* d, unsigned char e);
extern "C" unsigned long long Papyrus_Faction_SendAssaultAlarm(BSScript__Internal__VirtualMachine* a1, unsigned a2, TESFaction* a3);  // 140a34b50
extern "C" bool Papyrus_Faction_SendPlayerToJail(BSScript__Internal__VirtualMachine* a1, int a2, TESFaction* a3, bool a4, bool a5);  // 140a34c40
extern "C" void sub_140a34dd0(char* a, char* b, char* c);
extern "C" void Papyrus_Faction_SetCrimeGoldViolent();  // 140a34df0
extern "C" void sub_140a366c0(char* a, char* b, char* c, char* d);
extern "C" void sub_140a366d0(char* a, char* b, char* c, char* d);
extern "C" unsigned char sub_140a366e0(char* a, char* b, char* c);
extern "C" void sub_140a366f0(char* a, char* b, char* c, char* d);
extern "C" void sub_140a36700();
extern "C" void* BSScript_NF_util_NativeFunction2_ctor_36090(void* a1, const char* a2, const char* a3, void* a4, void* a5);  // 140a36090
extern "C" void* NativeFunction3_TESFaction_void_TESFaction_bool_bool_ctor(void* a1, const char* a2, const char* a3, void* a4, void* a5);  // 140a36160
extern "C" long long Papyrus_Faction_ModReaction(BSScript__Internal__VirtualMachine* a1, unsigned int a2, TESFaction* a3, TESFaction* a4, int a5);  // 140a34af0
extern "C" long long Papyrus_Faction_SetReaction(BSScript__Internal__VirtualMachine* a1, unsigned int a2, TESFaction* a3, TESFaction* a4, int a5);  // 140a34e90
extern "C" long long Papyrus_Faction_SetAlly(BSScript__Internal__VirtualMachine* a1, unsigned int a2, TESFaction* a3, TESFaction* a4, unsigned char a5, unsigned char a6);  // 140a34d50
extern "C" long long Papyrus_Faction_SetEnemy(BSScript__Internal__VirtualMachine* a1, unsigned int a2, TESFaction* a3, TESFaction* a4, unsigned char a5, unsigned char a6);  // 140a34e10
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_1419a4170[];
extern "C" void* vtbl_1419a4230[];
extern "C" void* vtbl_1419a42f0[];
extern "C" void* vtbl_1419a43b0[];
extern "C" void* vtbl_1419a4470[];
extern "C" void* vtbl_1419a45f0[];
extern "C" void* vtbl_1419a46b0[];
extern "C" void* vtbl_1419a4770[];
extern "C" void* vtbl_1419a4830[];
extern "C" void* vtbl_1419a49b0[];
extern "C" void* vtbl_1419a4a70[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned v) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
    ~TagScope() { *slot = old; }
};
// calls the owner's vtable slot +0xC0 with the native object (v)
#define HOOK(v) ((long long (*)(void*, void*))(*(const BSScript__IVirtualMachine_vtbl**)*owner)->BindNativeMethod)(*owner, (v))  // class: RECORDED (receiver seen in the original game)
}

extern "C" long long sub_140a34ef0(void** owner /* src: GUESS (medium) */) {
    TagScope scope(0x19);
    void* argSlot;  // src: GUESS (low)
    (void)argSlot;
    {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a34ef0_nativeFn* nativeFn = (Struct_140a34ef0_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, "CanPayCrimeGold", "Faction", false, 0);
            *(void**)nativeFn = vtbl_1419a4170;
            nativeFn->stub = (void*)Papyrus_Faction_CanPayCrimeGold;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
            *(long long*)((NativeFunction3*)nativeFn)->_retType = 5;
            core1_tlsAllocTag = savedTag;
        } else {
            nativeFn = 0;
        }
        HOOK(nativeFn);
    }
    {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a34ef0_nativeFn* nativeFn = (Struct_140a34ef0_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, "GetCrimeGold", "Faction", false, 0);
            *(void**)nativeFn = vtbl_1419a4230;
            nativeFn->stub = (void*)sub_140a349d0;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
            *(long long*)((NativeFunction3*)nativeFn)->_retType = 3;
            core1_tlsAllocTag = savedTag;
        } else {
            nativeFn = 0;
        }
        HOOK(nativeFn);
    }
    {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a34ef0_nativeFn* nativeFn = (Struct_140a34ef0_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, "GetCrimeGoldNonViolent", "Faction", false, 0);
            *(void**)nativeFn = vtbl_1419a4230;
            nativeFn->stub = (void*)sub_140a349f0;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
            *(long long*)((NativeFunction3*)nativeFn)->_retType = 3;
            core1_tlsAllocTag = savedTag;
        } else {
            nativeFn = 0;
        }
        HOOK(nativeFn);
    }
    {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a34ef0_nativeFn* nativeFn = (Struct_140a34ef0_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, "GetCrimeGoldViolent", "Faction", false, 0);
            *(void**)nativeFn = vtbl_1419a4230;
            nativeFn->stub = (void*)sub_140a34a10;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
            *(long long*)((NativeFunction3*)nativeFn)->_retType = 3;
            core1_tlsAllocTag = savedTag;
        } else {
            nativeFn = 0;
        }
        HOOK(nativeFn);
    }
    {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a34ef0_nativeFn* nativeFn = (Struct_140a34ef0_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, "GetInfamy", "Faction", false, 0);
            *(void**)nativeFn = vtbl_1419a4230;
            nativeFn->stub = (void*)PlayerCharacter_GetTotalAccumulatedCrimeGold_On;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
            *(long long*)((NativeFunction3*)nativeFn)->_retType = 3;
            core1_tlsAllocTag = savedTag;
        } else {
            nativeFn = 0;
        }
        HOOK(nativeFn);
    }
    {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a34ef0_nativeFn* nativeFn = (Struct_140a34ef0_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, "GetInfamyNonViolent", "Faction", false, 0);
            *(void**)nativeFn = vtbl_1419a4230;
            nativeFn->stub = (void*)PlayerCharacter_GetNonViolentAccumulatedCrimeGoldValue_On;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
            *(long long*)((NativeFunction3*)nativeFn)->_retType = 3;
            core1_tlsAllocTag = savedTag;
        } else {
            nativeFn = 0;
        }
        HOOK(nativeFn);
    }
    {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a34ef0_nativeFn* nativeFn = (Struct_140a34ef0_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, "GetInfamyViolent", "Faction", false, 0);
            *(void**)nativeFn = vtbl_1419a4230;
            nativeFn->stub = (void*)PlayerCharacter_GetViolentAccumulatedCrimeGoldValue_On;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
            *(long long*)((NativeFunction3*)nativeFn)->_retType = 3;
            core1_tlsAllocTag = savedTag;
        } else {
            nativeFn = 0;
        }
        HOOK(nativeFn);
    }
    {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a34ef0_nativeFn* nativeFn = (Struct_140a34ef0_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, "GetReaction", "Faction", false, 1);
            *(void**)nativeFn = vtbl_1419a42f0;
            nativeFn->stub = (void*)sub_140a366c0;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
            core1_tlsAllocTag = 0x14;
            argSlot = (void*)3;
            *(long long*)((NativeFunction3*)nativeFn)->_retType = 3;
            char* slots = (char*)*(long long*)((NativeFunction3*)nativeFn)->_descTable;  // src: GUESS (low)
            ((Struct_140a34ef0_slots*)slots)->unk08 = *BSScript_TypeTraits_TESFaction_QTypeInfo(&argSlot, *owner);
            core1_tlsAllocTag = savedTag;
        } else {
            nativeFn = 0;
        }
        HOOK(nativeFn);
    }
    {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a34ef0_nativeFn* nativeFn = (Struct_140a34ef0_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, "GetStolenItemValueCrime", "Faction", false, 0);
            *(void**)nativeFn = vtbl_1419a4230;
            nativeFn->stub = (void*)PlayerCharacter_GetStolenItemValueCrime_On;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
            *(long long*)((NativeFunction3*)nativeFn)->_retType = 3;
            core1_tlsAllocTag = savedTag;
        } else {
            nativeFn = 0;
        }
        HOOK(nativeFn);
    }
    {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a34ef0_nativeFn* nativeFn = (Struct_140a34ef0_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, "GetStolenItemValueNoCrime", "Faction", false, 0);
            *(void**)nativeFn = vtbl_1419a4230;
            nativeFn->stub = (void*)PlayerCharacter_GetStolenItemValueNoCrime_On;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
            *(long long*)((NativeFunction3*)nativeFn)->_retType = 3;
            core1_tlsAllocTag = savedTag;
        } else {
            nativeFn = 0;
        }
        HOOK(nativeFn);
    }
    {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a34ef0_nativeFn* nativeFn = (Struct_140a34ef0_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, "IsFactionInCrimeGroup", "Faction", false, 1);
            *(void**)nativeFn = vtbl_1419a43b0;
            nativeFn->stub = (void*)sub_140a366d0;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
            core1_tlsAllocTag = 0x14;
            argSlot = (void*)5;
            *(long long*)((NativeFunction3*)nativeFn)->_retType = 5;
            char* slots = (char*)*(long long*)((NativeFunction3*)nativeFn)->_descTable;  // src: GUESS (low)
            ((Struct_140a34ef0_slots*)slots)->unk08 = *BSScript_TypeTraits_TESFaction_QTypeInfo(&argSlot, *owner);
            core1_tlsAllocTag = savedTag;
        } else {
            nativeFn = 0;
        }
        HOOK(nativeFn);
    }
    {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a34ef0_nativeFn* nativeFn = (Struct_140a34ef0_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, "IsPlayerExpelled", "Faction", false, 0);
            *(void**)nativeFn = vtbl_1419a4170;
            nativeFn->stub = (void*)sub_140a366e0;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
            *(long long*)((NativeFunction3*)nativeFn)->_retType = 5;
            core1_tlsAllocTag = savedTag;
        } else {
            nativeFn = 0;
        }
        HOOK(nativeFn);
    }
    {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a34ef0_nativeFn* nativeFn = (Struct_140a34ef0_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, "ModCrimeGold", "Faction", false, 2);
            *(void**)nativeFn = vtbl_1419a4470;
            nativeFn->stub = (void*)sub_140a34ad0;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
            core1_tlsAllocTag = 0x14;
            *(long long*)((NativeFunction3*)nativeFn)->_retType = 0;
            ((Struct_140a34ef0__descTable*)(*(long long*)((NativeFunction3*)nativeFn)->_descTable))->unk08 = 3;
            ((Struct_140a34ef0__descTable*)(*(long long*)((NativeFunction3*)nativeFn)->_descTable))->unk18 = 5;
            core1_tlsAllocTag = savedTag;
        } else {
            nativeFn = 0;
        }
        HOOK(nativeFn);
    }
    {
        // retail +0x927: mov [rsp+0x20],r15; lea r9,[0x140a34af0]; lea r8,"Faction"; lea rdx,"ModReaction"; call
        // sub_140a36090 (the NativeFunction2<TESFaction, void, TESFaction*, int> constructor); +0x957 call [rax+0xc0].
        // This and the three other natives that retail builds through an out-of-line constructor (SetAlly, SetEnemy,
        // SetReaction) were missing here: the VM answered `Unbound native function "SetAlly" called` to every
        // Faction.SetAlly / SetEnemy of a script (75 calls right after a new game starts: Dawnguard / Hearthfire
        // faction set-up).
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* nativeFn = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        nativeFn = nativeFn ? BSScript_NF_util_NativeFunction2_ctor_36090(nativeFn, "ModReaction", "Faction", (void*)Papyrus_Faction_ModReaction, owner) : 0;
        HOOK(nativeFn);
    }
    {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a34ef0_nativeFn* nativeFn = (Struct_140a34ef0_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, "PlayerPayCrimeGold", "Faction", false, 2);
            *(void**)nativeFn = vtbl_1419a45f0;
            nativeFn->stub = (void*)sub_140a34b30;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
            core1_tlsAllocTag = 0x14;
            *(long long*)((NativeFunction3*)nativeFn)->_retType = 0;
            ((Struct_140a34ef0__descTable*)(*(long long*)((NativeFunction3*)nativeFn)->_descTable))->unk08 = 5;
            ((Struct_140a34ef0__descTable*)(*(long long*)((NativeFunction3*)nativeFn)->_descTable))->unk18 = 5;
            core1_tlsAllocTag = savedTag;
        } else {
            nativeFn = 0;
        }
        HOOK(nativeFn);
    }
    {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a34ef0_nativeFn* nativeFn = (Struct_140a34ef0_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, "SendAssaultAlarm", "Faction", false, 0);
            *(void**)nativeFn = vtbl_1419a46b0;
            nativeFn->stub = (void*)Papyrus_Faction_SendAssaultAlarm;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
            *(long long*)((NativeFunction3*)nativeFn)->_retType = 0;
            core1_tlsAllocTag = savedTag;
        } else {
            nativeFn = 0;
        }
        HOOK(nativeFn);
    }
    {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a34ef0_nativeFn* nativeFn = (Struct_140a34ef0_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, "SendPlayerToJail", "Faction", false, 2);
            *(void**)nativeFn = vtbl_1419a4770;
            nativeFn->stub = (void*)Papyrus_Faction_SendPlayerToJail;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
            core1_tlsAllocTag = 0x14;
            *(long long*)((NativeFunction3*)nativeFn)->_retType = 5;
            ((Struct_140a34ef0__descTable*)(*(long long*)((NativeFunction3*)nativeFn)->_descTable))->unk08 = 5;
            ((Struct_140a34ef0__descTable*)(*(long long*)((NativeFunction3*)nativeFn)->_descTable))->unk18 = 5;
            core1_tlsAllocTag = savedTag;
            *(void**)nativeFn = vtbl_1419a4830;
            *(long long*)((NativeFunction3*)nativeFn)->_retType = 0;
            nativeFn->_isLatent = 1;
        } else {
            nativeFn = 0;
        }
        HOOK(nativeFn);
    }
    {
        // retail +0xbe2: lea r9,[0x140a34d50]; lea rdx,"SetAlly"; call sub_140a36160 (NativeFunction3<TESFaction, void,
        // TESFaction*, bool, bool>); +0xc12 call [rax+0xc0]
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* nativeFn = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        nativeFn = nativeFn ? NativeFunction3_TESFaction_void_TESFaction_bool_bool_ctor(nativeFn, "SetAlly", "Faction", (void*)Papyrus_Faction_SetAlly, owner) : 0;
        HOOK(nativeFn);
    }
    {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a34ef0_nativeFn* nativeFn = (Struct_140a34ef0_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, "SetCrimeGold", "Faction", false, 1);
            *(void**)nativeFn = vtbl_1419a49b0;
            nativeFn->stub = (void*)sub_140a34dd0;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
            core1_tlsAllocTag = 0x14;
            *(long long*)((NativeFunction3*)nativeFn)->_retType = 0;
            ((Struct_140a34ef0__descTable*)(*(long long*)((NativeFunction3*)nativeFn)->_descTable))->unk08 = 3;
            core1_tlsAllocTag = savedTag;
        } else {
            nativeFn = 0;
        }
        HOOK(nativeFn);
    }
    {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a34ef0_nativeFn* nativeFn = (Struct_140a34ef0_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, "SetCrimeGoldViolent", "Faction", false, 1);
            *(void**)nativeFn = vtbl_1419a49b0;
            nativeFn->stub = (void*)Papyrus_Faction_SetCrimeGoldViolent;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
            core1_tlsAllocTag = 0x14;
            *(long long*)((NativeFunction3*)nativeFn)->_retType = 0;
            ((Struct_140a34ef0__descTable*)(*(long long*)((NativeFunction3*)nativeFn)->_descTable))->unk08 = 3;
            core1_tlsAllocTag = savedTag;
        } else {
            nativeFn = 0;
        }
        HOOK(nativeFn);
    }
    {
        // retail +0xdb2: lea r9,[0x140a34e10]; lea rdx,"SetEnemy"; call sub_140a36160; +0xde2 call [rax+0xc0]
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* nativeFn = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        nativeFn = nativeFn ? NativeFunction3_TESFaction_void_TESFaction_bool_bool_ctor(nativeFn, "SetEnemy", "Faction", (void*)Papyrus_Faction_SetEnemy, owner) : 0;
        HOOK(nativeFn);
    }
    {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a34ef0_nativeFn* nativeFn = (Struct_140a34ef0_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, "SetPlayerEnemy", "Faction", false, 1);
            *(void**)nativeFn = vtbl_1419a4a70;
            nativeFn->stub = (void*)sub_140a366f0;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
            core1_tlsAllocTag = 0x14;
            *(long long*)((NativeFunction3*)nativeFn)->_retType = 0;
            ((Struct_140a34ef0__descTable*)(*(long long*)((NativeFunction3*)nativeFn)->_descTable))->unk08 = 5;
            core1_tlsAllocTag = savedTag;
        } else {
            nativeFn = 0;
        }
        HOOK(nativeFn);
    }
    {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a34ef0_nativeFn* nativeFn = (Struct_140a34ef0_nativeFn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (nativeFn) {
            BSScript_NF_util_NativeFunctionBase_ctor(nativeFn, "SetPlayerExpelled", "Faction", false, 1);
            *(void**)nativeFn = vtbl_1419a4a70;
            nativeFn->stub = (void*)sub_140a36700;
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
            core1_tlsAllocTag = 0x14;
            *(long long*)((NativeFunction3*)nativeFn)->_retType = 0;
            ((Struct_140a34ef0__descTable*)(*(long long*)((NativeFunction3*)nativeFn)->_descTable))->unk08 = 5;
            core1_tlsAllocTag = savedTag;
        } else {
            nativeFn = 0;
        }
        HOOK(nativeFn);
    }
    {
        // retail +0xf82: lea r9,[0x140a34e90]; lea rdx,"SetReaction"; call sub_140a36090; +0xfb0 call [rax+0xc0] (the
        // result of this last registration is the function's result)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* nativeFn = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        nativeFn = nativeFn ? BSScript_NF_util_NativeFunction2_ctor_36090(nativeFn, "SetReaction", "Faction", (void*)Papyrus_Faction_SetReaction, owner) : 0;
        return HOOK(nativeFn);
    }
}
