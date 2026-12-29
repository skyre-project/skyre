// name: SkyrimScript::BindBGSKeywordToScript  // src: LE_MAP (?BindBGSKeywordToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "SendStoryEventAndWait")
// sub_140a16150: register the papyrus Keyword natives "SendStoryEvent" (NativeFunction5, void) and
// "SendStoryEventAndWait" (NativeLatentFunction5, bool) with the VM (a1 -> VM): each is a 0x58-byte function
// object (MemoryManager, tag 0x19 around the allocation, 0x14 while the type slots are filled) registered
// through VM vfunc +0xC0.  Parameter slots 1..3 are resolved from the VM's type table, slots 4/5 are uint (3).
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSKeyword.h"
#include "types/BGSLocation.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"

namespace {
// Struct_NFBase_unk30_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_NFBase_unk30_2 {
    unsigned char _pad_0[0x38];
    unsigned long long unk38;  // 38
    unsigned char _pad_40[0x8];
    unsigned long long unk48;  // 48
};
}

namespace {
// Struct_NFBase_unk30: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_NFBase_unk30 {
    unsigned char _pad_0[0x38];
    unsigned long long unk38;  // 38
    unsigned char _pad_40[0x8];
    unsigned long long unk48;  // 48
};
}

namespace {
// Struct_140a16150_StoryEventAndWait_d: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_140a16150_StoryEventAndWait_d {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;           // 28
    char* unk30;                        // 30
    unsigned char _pad_38[0xA];
    unsigned char unk42;  // 42
    unsigned char _pad_43[0xD];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_140a16150_StoryEventAndWait_d) == 0x58, "Struct_140a16150_StoryEventAndWait_d layout");
}

namespace {
// Struct_140a16150_StoryEvent_d: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140a16150_StoryEvent_d {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;           // 28
    char* unk30;                        // 30
    unsigned char _pad_38[0x18];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_140a16150_StoryEvent_d) == 0x58, "Struct_140a16150_StoryEvent_d layout");
}

namespace {
// Struct_140a16150_StoryEventAndWait_v13: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140a16150_StoryEventAndWait_v13 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140a16150_StoryEventAndWait_v13) == 0x10, "Struct_140a16150_StoryEventAndWait_v13 layout");
}

namespace {
// Struct_140a16150_StoryEventAndWait_v14: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140a16150_StoryEventAndWait_v14 {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140a16150_StoryEventAndWait_v14) == 0x20, "Struct_140a16150_StoryEventAndWait_v14 layout");
}

namespace {
// Struct_140a16150_StoryEventAndWait_v15: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140a16150_StoryEventAndWait_v15 {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140a16150_StoryEventAndWait_v15) == 0x30, "Struct_140a16150_StoryEventAndWait_v15 layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_14199a4a0[];  // NativeFunction5<BGSKeyword,void,BGSLocation*,TESObjectREFR*,TESObjectREFR*,uint,uint>
extern "C" char vtbl_14199a560[];  // NativeFunction5<BGSKeyword,bool,...> (base, replaced below)
extern "C" char vtbl_14199a620[];  // NativeLatentFunction5<BGSKeyword,bool,...>
extern "C" char str_1418457a8[];
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct MemoryManager;
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(void* self);  // 1414aa340: function-object base dtor
extern "C" long long* BSScript_TypeTraits_BGSLocation_QTypeInfo(void* out, void* vmType);  // 140a16b70
extern "C" long long* BSScript_TypeTraits_TESObjectREFR_QTypeInfo(void* out, BSScript__IVirtualMachine* vmType);  // 1409fece0
extern "C" unsigned DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" long long Papyrus_Keyword_SendStoryEvent(BSScript__Internal__VirtualMachine* self, unsigned a2, BGSKeyword* a3, BGSLocation* a4, TESObjectREFR* a5, TESObjectREFR* a6, int a7, int a8);  // 140a15f70
extern "C" void Papyrus_Keyword_SendStoryEventAndWait();  // 140a16010

namespace {
struct TagScope {
    unsigned old;
    ~TagScope() { core1_tlsAllocTag = old; }
};

__forceinline unsigned long long Var(unsigned ty) {
    volatile unsigned long long t = 0;
    *(volatile unsigned*)&t = ty;
    return t;
}

struct NFBase {
    char d[0x58];
    static void* operator new(size_t) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);
    }
    static void operator delete(void* p, size_t) noexcept { operator_delete_sized(p, 0x58); }
    NFBase(const char* name, unsigned np) { BSScript_NF_util_NativeFunctionBase_ctor(this, name, str_Keyword, 0, np); }
    ~NFBase() { BSScript_NF_util_NativeFunctionBase_dtor(this); }
};

struct StoryEvent : NFBase {
    __forceinline StoryEvent(unsigned long long* vm /* src: GUESS (medium) */,
                             long long* outA /* src: GUESS (low) */,
                             long long* outB /* src: GUESS (low) */) : NFBase("SendStoryEvent", 5) {
        long long slot1Tmp;  // src: GUESS (low)
        *(const void**)d = vtbl_14199a4a0;
        ((Struct_140a16150_StoryEvent_d*)d)->unk50 = (void*)Papyrus_Keyword_SendStoryEvent;
        TagScope inner;
        inner.old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x14;
        ((Struct_140a16150_StoryEvent_d*)d)->unk28 = 0;
        Struct_140a16150_StoryEventAndWait_v13* v7 = (Struct_140a16150_StoryEventAndWait_v13*)((Struct_140a16150_StoryEvent_d*)d)->unk30;
        v7->unk08 = *BSScript_TypeTraits_BGSLocation_QTypeInfo(&slot1Tmp, (void*)*vm);
        Struct_140a16150_StoryEventAndWait_v14* v8 = (Struct_140a16150_StoryEventAndWait_v14*)((Struct_140a16150_StoryEvent_d*)d)->unk30;
        v8->unk18 = *BSScript_TypeTraits_TESObjectREFR_QTypeInfo(outA, (BSScript__IVirtualMachine*)*vm);
        Struct_140a16150_StoryEventAndWait_v15* v9 = (Struct_140a16150_StoryEventAndWait_v15*)((Struct_140a16150_StoryEvent_d*)d)->unk30;
        v9->unk28 = *BSScript_TypeTraits_TESObjectREFR_QTypeInfo(outB, (BSScript__IVirtualMachine*)*vm);
        ((Struct_NFBase_unk30_2*)(((Struct_140a16150_StoryEvent_d*)d)->unk30))->unk38 = Var(3);
        ((Struct_NFBase_unk30_2*)(((Struct_140a16150_StoryEvent_d*)d)->unk30))->unk48 = Var(3);
    }
};

struct StoryEventAndWait : NFBase {
    __forceinline StoryEventAndWait(unsigned long long* vm /* src: GUESS (medium) */,
                                    long long* outA /* src: GUESS (low) */,
                                    long long* outB /* src: GUESS (low) */) : NFBase("SendStoryEventAndWait", 5) {
        long long slot1Tmp;  // src: GUESS (low)
        *(const void**)d = vtbl_14199a560;
        ((Struct_140a16150_StoryEventAndWait_d*)d)->unk50 = (void*)Papyrus_Keyword_SendStoryEventAndWait;
        {
            TagScope inner;
            inner.old = core1_tlsAllocTag;
            core1_tlsAllocTag = 0x14;
            ((Struct_140a16150_StoryEventAndWait_d*)d)->unk28 = Var(5);
            Struct_140a16150_StoryEventAndWait_v13* v13 = (Struct_140a16150_StoryEventAndWait_v13*)((Struct_140a16150_StoryEventAndWait_d*)d)->unk30;
            v13->unk08 = *BSScript_TypeTraits_BGSLocation_QTypeInfo(&slot1Tmp, (void*)*vm);
            Struct_140a16150_StoryEventAndWait_v14* v14 = (Struct_140a16150_StoryEventAndWait_v14*)((Struct_140a16150_StoryEventAndWait_d*)d)->unk30;
            v14->unk18 = *BSScript_TypeTraits_TESObjectREFR_QTypeInfo(outB, (BSScript__IVirtualMachine*)*vm);
            Struct_140a16150_StoryEventAndWait_v15* v15 = (Struct_140a16150_StoryEventAndWait_v15*)((Struct_140a16150_StoryEventAndWait_d*)d)->unk30;
            v15->unk28 = *BSScript_TypeTraits_TESObjectREFR_QTypeInfo(outA, (BSScript__IVirtualMachine*)*vm);
            ((Struct_NFBase_unk30*)(((Struct_140a16150_StoryEventAndWait_d*)d)->unk30))->unk38 = Var(3);
            ((Struct_NFBase_unk30*)(((Struct_140a16150_StoryEventAndWait_d*)d)->unk30))->unk48 = Var(3);
        }
        *(const void**)d = vtbl_14199a620;
        ((Struct_140a16150_StoryEventAndWait_d*)d)->unk28 = Var(5);
        ((Struct_140a16150_StoryEventAndWait_d*)d)->unk42 = 1;
    }
};
}

typedef void (*RegFn)(void*, void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140a16150(void** vm /* src: GUESS (medium) */) {
    s64 outA;  // src: GUESS (low)
    long long outB[3];  // src: GUESS (low)
    TagScope outer;
    outer.old = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x19;
    StoryEvent* storyEventFunc = new StoryEvent(((unsigned long long*)vm), &outA, outB);
    ((BSScript__IVirtualMachine*)(*vm))->BindNativeMethod((void*)storyEventFunc);
    StoryEventAndWait* storyEventWaitFunc = new StoryEventAndWait(((unsigned long long*)vm), &outA, outB);
    ((BSScript__IVirtualMachine*)(*vm))->BindNativeMethod((void*)storyEventWaitFunc);
}
