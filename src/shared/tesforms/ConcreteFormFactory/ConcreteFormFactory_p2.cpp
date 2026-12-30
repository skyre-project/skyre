// ConcreteFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteFormFactory.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ConcreteFormFactory.cpp.
#include "types/SpellItem.h"
#include "types/BGSColorForm.h"
#include "types/TESLandTexture.h"
#include "types/TopicInfoListNode.h"
#include "types/BGSEquipType.h"
#include "types/TESTopicInfo.h"
#include "types/TESIdleForm.h"
#include "types/ConcreteFormFactory.h"
#include "types/TESDescription.h"
#include "types/TESForm.h"
#include <stddef.h>
#include <stdint.h>
#include "mem_scrap_buffer_field.h"
#include <intrin.h>
#include <new>
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
#include "types/BGSStoryManagerNodeBase.h"

namespace {
// Struct_a4_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_a4_this {
    unsigned char _pad_0[0x1A];
    signed char unk1A;  // 1A
};
}

namespace {
// Struct_BranchNode_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BranchNode_this {
    unsigned char _pad_0[0x1A];
    signed char unk1A;  // 1A
};
}

namespace {
// Struct_QuestNode0_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_QuestNode0_this {
    unsigned char _pad_0[0x1A];
    signed char unk1A;  // 1A
};
}
extern "C" void BGSEquipType_SetEquipSlot(char* a, unsigned long long b);  // 140146a50
extern "C" char* MagicItem_ctor(char* self);  // 14014fff0
extern "C" void MagicItem_InitializeData();  // 1401500b0
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" char* BGSEquipType_ctor(char* a);  // 1401d7200
extern "C" char* BGSMenuDisplayObject_ctor(char* a);  // 1401d8f40
extern "C" TESDescription* TESDescription_ctor(char* self);  // 1401e1200
extern "C" void dtor_1401d7220(void*);
extern "C" void dtor_1401d8f60(void*);
extern "C" void dtor_1401e1220(void*);
extern "C" char DAT_1417e5a08[];
extern "C" char DAT_1417e5d98[];
extern "C" char DAT_1417e5dd0[];
extern "C" char DAT_1417e5e08[];
extern "C" char DAT_1417e5e40[];
extern "C" char DAT_1417e5e70[];
namespace {

struct B_14014fff0 {
    char pad[0x90];
    __forceinline B_14014fff0() { MagicItem_ctor((char*)this); }
    __forceinline ~B_14014fff0() { BGSEquipType_SetEquipSlot((char*)this, 0); }
};

struct B_1401d7200 {
    void* vtbl;
    void* pad;
    __forceinline B_1401d7200() { BGSEquipType_ctor((char*)this); }
    __forceinline ~B_1401d7200() { dtor_1401d7220(this); }
};

struct B_1401d8f40 {
    char pad[0x10];
    __forceinline B_1401d8f40() { BGSMenuDisplayObject_ctor((char*)this); }
    __forceinline ~B_1401d8f40() { dtor_1401d8f60(this); }
};

struct B_1401e1200 {
    char pad[0x10];
    __forceinline B_1401e1200() { TESDescription_ctor((char*)this); }
    __forceinline ~B_1401e1200() { dtor_1401e1220(this); }
};

struct SpellData {
    int costOverride;
    unsigned flags;
    unsigned type;
    float chargeTime;
    unsigned castingType;
    unsigned delivery;
    float castDuration;
    float range;
    void* castingPerk;
    __forceinline SpellData() : costOverride(-1) {}
    __forceinline void Reset() {
        costOverride = -1;
        flags = 0;
        type = 0;
        *(unsigned*)&chargeTime = 0;
        castingType = 3;
        delivery = 5;
        *(unsigned*)&castDuration = 0;
        *(unsigned*)&range = 0;
        castingPerk = 0;
    }
};

struct SpellItemBases : B_14014fff0, B_1401d7200, B_1401d8f40, B_1401e1200 {
    __forceinline SpellItemBases() {
        char* p = (char*)this;  // src: GUESS (medium) (base-subobject pointer)
        *(void**)(p + 0x00) = SpellItem_vftable;
        *(void**)(p + 0x30) = SpellItem_vftable_TESFullName;
        *(void**)(p + 0x40) = SpellItem_vftable_BGSKeywordForm;
        *(void**)(p + 0x90) = SpellItem_vftable_BGSEquipType;
        *(void**)(p + 0xa0) = SpellItem_vftable_BGSMenuDisplayObject;
        *(void**)(p + 0xb0) = SpellItem_vftable_TESDescription;
    }
};

struct SpellItemT : SpellItemBases {
    SpellData data;

    // MemoryManager allocation of the SpellItem object
    static __forceinline void* operator new(size_t n) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static __forceinline void operator delete(void*) {}

    __forceinline SpellItemT() {
        ((SpellItem*)this)->formType = 0x16;
        data.Reset();
        ((void (*)(void*))MagicItem_InitializeData)(this);
        B_1401d7200* equip = this;  // src: GUESS (medium) (vtable-bearing base used for slot call)
        void** vt = (void**)equip->vtbl;  // src: GUESS (medium) (vtable of equip base)
        void* slot = BGSDefaultObjectManager_GetDefaultObject(0x15);  // src: GUESS (low) (object fetched by index 0x15)
        ((void (*)(B_1401d7200*, void*))((const BGSEquipType_vtbl*)vt)->SetEquipSlot)(equip, slot);  // class: GUESS (confidence: medium) (read, not recorded)
    }
};

}
extern "C" void BGSKeyword_ctor(void*) throw(...);  // 140391f50
extern "C" char vtbl_14181d4e0[];
struct BGSStoryManagerNodeBase;
namespace {
struct LCRT : MMObj {
    void* vt;
    char d[0x20];
    LCRT() {
        BGSKeyword_ctor(this);
        vt = vtbl_14181d4e0;
        d[0x1a - 8] = 5;
    }
};
}
extern "C" long long* TESForm_ctor(TESForm* self);  // 1401e3020
extern "C" void TESForm_SetInitialized(void*, bool);  // 1401e60b0
extern "C" char vtbl_1418211b0[];
namespace {
struct LTEX : MMObj {
    void* vt;
    char d[0x48];
    LTEX() {
        TESForm_ctor((TESForm*)this);
        vt = vtbl_1418211b0;
        TESLandTexture* const texture = (TESLandTexture*)this;
        texture->textureGrassList.item = nullptr;
        texture->textureGrassList.next = nullptr;
        texture->formType = 0x14;
        TESForm_SetInitialized(this, true);
        texture->textureSet = nullptr;
        *(unsigned short*)&texture->havokData = 0x1e1e;
        texture->materialType = nullptr;
        texture->specularExponent = 0x1e;
        texture->shaderTextureIndex = 0;
    }
};
}
extern "C" char* TESCondition_ctor(char* a);  // 1404a67f0
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* self);  // 140ce0cb0
extern "C" char vtbl_1418592f8[];
namespace {

// unwind actions (retail EH map): base dtor, array-allocator dtor, member-array dtors, sized delete
extern "C" void TESForm_dtor_e3350(void*);  // 1401e3350: ~BaseForm
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30: ~ArrA (partially built member)
extern "C" void sub_1403aa380(void*);  // ~member +0x20
extern "C" void BSTArray_dtor_0aa40(void*);  // 14020aa40: ~member +0x38/+0x50/+0x68
extern "C" void sub_1403aa320(void*);  // ~member +0x80
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c: sized operator delete

struct BaseForm {
    char pad[0x20];
    __forceinline BaseForm() { TESForm_ctor((TESForm*)this); }
    __forceinline ~BaseForm() { TESForm_dtor_e3350(this); }
};

struct MidScene : BaseForm {
    __forceinline MidScene() { *(void**)this = vtbl_1418592f8; }
};

struct ArrA {
    char pad[0x10];
    __forceinline ArrA() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrA() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrB {
    char pad[0x08];
    __forceinline ArrB() { BSTArrayBase_ctor((char*)this); }
};

template <void (*Dtor)(void*)>
struct ArrPair : ArrA {
    ArrB b;
    __forceinline ArrPair() : ArrA(), b() {}
    __forceinline ~ArrPair() { Dtor(this); }
};

struct BGSSceneObj : MidScene {
    ArrPair<sub_1403aa380> a0;
    ArrPair<BSTArray_dtor_0aa40> a1;
    ArrPair<BSTArray_dtor_0aa40> a2;
    ArrPair<BSTArray_dtor_0aa40> a3;
    ArrPair<sub_1403aa320> a4;
    uint64_t f98;
    uint32_t fa0;
    uint32_t fa4;
    char fa8[0x08];
    uint64_t fb0;
    uint8_t fb8;
    uint8_t fb9[3];
    uint32_t fbc;
    uint32_t fc0;
    uint32_t fc4;

    // allocates from the scene memory pool, initialising the pool on first use
    static void* operator new(size_t sz /* src: GUESS (high) */) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p /* src: GUESS (high) */, size_t sz /* src: GUESS (high) */) noexcept { operator_delete_sized(p, sz); }

    __forceinline BGSSceneObj()
        : MidScene(), a0(), a1(), a2(), a3(), a4() {
        f98 = 0;
        TESCondition_ctor(fa8);
        volatile unsigned* slot = &core1_tlsAllocTag;  // src: GUESS (medium)
        unsigned old = *slot;  // src: GUESS (medium)
        ((Struct_a4_this*)this)->unk1A = 0x7a;
        fa0 = 0;
        fb0 = 0;
        fbc = 0xffffffffu;
        fc0 = 0x7f7fffffu;
        fb8 = 0;
        *slot = old;
    }
};

}
extern "C" char DAT_14185c410[];
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
struct BSStringPool__Entry;
struct MemoryManager;
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" char DAT_1418639f0[];
extern "C" char* DAT_14209ded0;
extern "C" int DAT_14209deb4;
extern "C" int DAT_14209deb8;
extern "C" char* DAT_14209dec0;
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void TESTopicInfo_SetSpeaker(char* self, int flag);  // 1403f5a10
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void BGSStoryManagerNodeBase_InitializeData(BGSStoryManagerNodeBase* self);  // 1405360f0
extern "C" char vtbl_1417f5fb0[];
extern "C" char vtbl_1417f61b0[];
namespace {

struct Sub40 {
    char pad[0x8];
    __forceinline Sub40() { TESCondition_ctor((char*)this); }
    __forceinline ~Sub40() {}
};

struct Sub48A {
    char pad[0x10];
    __forceinline Sub48A() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~Sub48A() {}
};

struct Sub48B {
    char pad[0x8];
    __forceinline Sub48B() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~Sub48B() {}
};

struct Pair48 {
    Sub48A a;
    Sub48B b;
    __forceinline Pair48() : a(), b() {}
    __forceinline ~Pair48() {}
};

struct NodeForm {
    void* vptr;
    char pad08[0x18];
    uint32_t f20;
    char pad24[0x1C];

    __forceinline NodeForm() {
        TESForm_ctor((TESForm*)this);
        f20 = 0;
        vptr = vtbl_1417f5fb0;
    }
    __forceinline ~NodeForm() {}
};

struct NodeBase0 : NodeForm {
    Sub40 s40;

    __forceinline NodeBase0() {}
    __forceinline ~NodeBase0() {}
};

struct NodeBase : NodeBase0 {
    __forceinline NodeBase() : NodeBase0() {
        BGSStoryManagerNodeBase_InitializeData((BGSStoryManagerNodeBase*)this);
    }
    __forceinline ~NodeBase() {}
};

// apart from BranchNode so that the vtable is there before its arrays are built, as in the original
struct BranchBase : NodeBase {
    __forceinline BranchBase() { vptr = vtbl_1417f61b0; }
    __forceinline ~BranchBase() {}
};

struct BranchNode : BranchBase {
    Pair48 p48;

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BranchNode() {}
};

struct BranchNodeFinal : BranchNode {
    __forceinline BranchNodeFinal() : BranchNode() {
        ((Struct_BranchNode_this*)this)->unk1A = 0x70;
    }
};

}
extern "C" char vtbl_1418e79c8[];
namespace {

struct Sub40_140535df0 {
    char pad[0x8];
    __forceinline Sub40_140535df0() { TESCondition_ctor((char*)this); }
    __forceinline ~Sub40_140535df0() {}
};

struct Sub48A_140535df0 {
    char pad[0x10];
    __forceinline Sub48A_140535df0() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~Sub48A_140535df0() {}
};

struct Sub48B_140535df0 {
    char pad[0x8];
    __forceinline Sub48B_140535df0() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~Sub48B_140535df0() {}
};

struct Pair48_140535df0 {
    Sub48A_140535df0 a;
    Sub48B_140535df0 b;
    __forceinline Pair48_140535df0() : a(), b() {}
    __forceinline ~Pair48_140535df0() {}
};

struct NodeForm_140535df0 {
    void* vptr;
    char pad08[0x18];
    uint32_t f20;
    char pad24[0x1C];

    __forceinline NodeForm_140535df0() {
        TESForm_ctor((TESForm*)this);
        f20 = 0;
        vptr = vtbl_1417f5fb0;
    }
    __forceinline ~NodeForm_140535df0() {}
};

struct NodeBase0_140535df0 : NodeForm_140535df0 {
    Sub40_140535df0 s40;

    __forceinline NodeBase0_140535df0() {}
    __forceinline ~NodeBase0_140535df0() {}
};

struct NodeBase_140535df0 : NodeBase0_140535df0 {
    __forceinline NodeBase_140535df0() : NodeBase0_140535df0() {
        BGSStoryManagerNodeBase_InitializeData((BGSStoryManagerNodeBase*)this);
    }
    __forceinline ~NodeBase_140535df0() {}
};

// apart from BranchNode so that the vtable is there before its arrays are built, as in the original
struct BranchBase_140535df0 : NodeBase_140535df0 {
    __forceinline BranchBase_140535df0() { vptr = vtbl_1417f61b0; }
    __forceinline ~BranchBase_140535df0() {}
};

struct BranchNode_140535df0 : BranchBase_140535df0 {
    Pair48_140535df0 p48;

    __forceinline BranchNode_140535df0() {}
    __forceinline ~BranchNode_140535df0() {}
};

struct EventNode : BranchNode_140535df0 {
    uint64_t f60;

    // Allocates from the global memory manager heap; initialises the once-guard on first use.
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline EventNode() : BranchNode_140535df0() {
        vptr = vtbl_1418e79c8;
        ((BGSStoryManagerNodeBase*)this)->formType = 0x72;  // node type/flag byte
        BGSStoryManagerNodeBase_InitializeData((BGSStoryManagerNodeBase*)this);
        f60 = 0;
    }
};

}
extern "C" char vtbl_1418e7f08[];
extern "C" char DAT_1420b3b68[];
extern "C" char DAT_1420b3b6c[];
namespace {

struct Sub40_140537d50 {
    char pad[0x8];
    __forceinline Sub40_140537d50() { ((char* (*)(char* obj /* src: GUESS (low) */))TESCondition_ctor)((char*)this); }
    __forceinline ~Sub40_140537d50() {}
};

struct SubA {
    char pad[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~SubA() {}
};

struct SubB {
    char pad[0x8];
    __forceinline SubB() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~SubB() {}
};

struct PairSub {
    SubA a;
    SubB b;
    __forceinline PairSub() : a(), b() {}
    __forceinline ~PairSub() {}
};

struct Map60 {
    char pad00[0xC];
    uint32_t f0C;
    uint32_t f10;
    uint32_t f14;
    void* f18;
    uint64_t f20;
    uint64_t f28;
    __forceinline Map60() {
        *(uint64_t*)&f0C = 0;
        f14 = 0;
        f18 = g_ConcreteFormFactory_BGSStoryManagerQuestNode_113_CreateImpl_data_2;
        f28 = 0;
    }
    __forceinline ~Map60() {}
};

struct Map90 {
    char pad00[0xC];
    uint32_t f0C;
    uint32_t f10;
    uint32_t f14;
    void* f18;
    uint64_t f20;
    uint64_t f28;
    __forceinline Map90() {
        *(uint64_t*)&f0C = 0;
        f14 = 0;
        f18 = g_ConcreteFormFactory_BGSStoryManagerQuestNode_113_CreateImpl_data;
        f28 = 0;
    }
    __forceinline ~Map90() {}
};

struct NodeBase0_140537d50 {
    void* vptr;
    char pad08[0x18];
    uint32_t f20;
    char pad24[0x1C];
    Sub40_140537d50 s40;

    __forceinline NodeBase0_140537d50() {
        TESForm_ctor((TESForm*)this);
        f20 = 0;
        vptr = vtbl_1417f5fb0;
    }
    __forceinline ~NodeBase0_140537d50() {}
};

struct NodeBase_140537d50 : NodeBase0_140537d50 {
    __forceinline NodeBase_140537d50() : NodeBase0_140537d50() {
        BGSStoryManagerNodeBase_InitializeData((BGSStoryManagerNodeBase*)this);
    }
    __forceinline ~NodeBase_140537d50() {}
};

struct QuestNode0 : NodeBase_140537d50 {
    PairSub p48;
    Map60 m60;
    Map90 m90;
    uint32_t fC0;
    uint32_t fC4;
    PairSub pC8;

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline QuestNode0() : NodeBase_140537d50() {
        vptr = vtbl_1418e7f08;
    }
};

struct QuestNode : QuestNode0 {
    __forceinline QuestNode() : QuestNode0() {
        ((Struct_QuestNode0_this*)this)->unk1A = 0x71;
        fC0 = 1;
    }
};

}
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_14182dcf0[];
extern "C" char vtbl_14182ded0[];
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
namespace {
struct Base0 {
    char pad[0x20];
    __forceinline Base0() { ((long long* (*)(long long* self))TESForm_ctor)((long long*)this); }
    __forceinline ~Base0() {}
};
struct Str08 {
    char pad[0x08];
    __forceinline Str08() { BGSLocalizedString_ctor(this); }
    __forceinline ~Str08() {}
};
struct Base20 {
    void* vptr;
    Str08 s;
    __forceinline Base20() : vptr(vtbl_1417e1430), s() {}
    __forceinline ~Base20() {}
};

struct BGSColorForm_local : Base0, Base20 {
    uint64_t f30;

    static void* operator new(size_t sz) {
        // Lazily initialise the memory manager on first allocation (state 2 = ready).
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BGSColorForm_local() : Base0(), Base20() {
        BGSColorForm* p = (BGSColorForm*)this;
        // Install the final vtables for both base subobjects.
        *(void**)p = vtbl_14182dcf0;
        *(void**)&static_cast<TESFullName&>(*p) = vtbl_14182ded0;
        f30 = 0;
        // Raw flag byte at +0x1A; 0x85 is the value the constructor sets.
        p->formType = 0x85;
    }
};
}

// sub_140154d60  name: ConcreteFormFactory<SpellItem,22>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140154d60 -- SpellItem factory: allocates and constructs a 0xE8-byte SpellItem via MemoryManager
TESForm* ConcreteFormFactory::CreateImpl_SpellItem() {
    SKD_FN(140154d60);
    return (TESForm*)(new SpellItemT());
}

// sub_14029e460  name: ConcreteFormFactory<BGSLocationRefType,5>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14029e460 -- LCRT (BGSLocationRefType) ConcreteFormFactory::CreateImpl_ScrollItem (factory vtbl[1]):
// allocate 0x28 bytes from the MemoryManager, run the shared ctor sub_140391f50, install the
// BGSLocationRefType vtable and set formType = 5. Returns the new form (0 if the allocation
// failed).
TESForm* ConcreteFormFactory::CreateImpl_BGSLocationRefType() {
    SKD_FN(14029e460);
    return (TESForm*)(new LCRT());
}

// sub_1402b65c0  name: ConcreteFormFactory<TESLandTexture,20>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_1402b65c0 -- LTEX (TESLandTexture) ConcreteFormFactory::CreateImpl_ScrollItem (factory vtbl[1]):
// allocate 0x50 bytes, TESForm base ctor sub_1401e3020, install the TESLandTexture vtable,
// zero +0x40/+0x48, formType = 0x14, mark flag bit 3 (sub_1401e60b0(.., 1)), then default the
// texture fields: +0x20 = 0, +0x28 = 0x1e1e (two bytes), +0x30 = 0, +0x38 = 0x1e, +0x3c = 0.
TESForm* ConcreteFormFactory::CreateImpl_TESLandTexture() {
    SKD_FN(1402b65c0);
    return (TESForm*)(new LTEX());
}

// sub_1403a5ad0  name: ConcreteFormFactory<BGSScene,122>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// BGSScene factory creator (allocates and constructs a 0xC8-byte BGSScene)
TESForm* ConcreteFormFactory::CreateImpl_BGSScene() {
    SKD_FN(1403a5ad0);
    return (TESForm*)(new BGSSceneObj());
}

// sub_1403b6750  name: ConcreteFormFactory<TESIdleForm,78>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Allocates and initialises a 0x68-byte TESIdleForm-like object; returns it or null.
TESForm* ConcreteFormFactory::CreateImpl_TESIdleForm() {
    SKD_FN(1403b6750);
    TESIdleForm* idleForm;  // src: GUESS (medium)
    char* subList;  // src: GUESS (low)
    char* tmpStr;  // src: GUESS (low)
    char** strTmp;  // src: GUESS (low)
    char** src;  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    idleForm = (TESIdleForm*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);  // src: GUESS (low)
    if (!idleForm)
        return 0;
    idleForm->TESForm::Construct();  // src: GUESS (low)
    *(void**)idleForm = TESIdleForm_vftable;
    TESCondition_ctor((char*)&idleForm->conditions);  // src: GUESS (low)
    idleForm->animFileName.data = 0;
    subList = (char*)&idleForm->animEventName;
    src = (char**)InputEvent_QUserEvent_7eed0();
    BSFixedString_ctor_b1040((void**)&idleForm->animEventName, (void* const*)src);  // src: GUESS (low)
    idleForm->formEditorID.data = 0;
    *(int*)&idleForm->formEditorID.size = 0;
    idleForm->formType = 0x4e;
    idleForm->childIdles = 0;
    *(unsigned short*)&idleForm->data.loopMin = 0;
    idleForm->data.replayDelay = 0;
    idleForm->data.flags = 0;
    idleForm->parentIdle = 0;
    idleForm->prevIdle = 0;
    strTmp = BSFixedString_ctor_b0f90(&tmpStr, 0);
    BSFixedString_MoveAssign((char*)&idleForm->animFileName, (char*)strTmp);  // src: GUESS (low)
    BSFixedString_Release((clib::BSFixedString*)&tmpStr);
    BSFixedString_ctor_b0f90(&subList, 0);
    src = (char**)InputEvent_QUserEvent_7eed0();
    BSFixedString_assign_b11e0(&subList, src);
    BSFixedString_assign_b11e0((char**)&idleForm->animEventName, &subList);  // src: GUESS (low)
    BSFixedString_Release((clib::BSFixedString*)&subList);
    return idleForm;  // src: GUESS (low)
}

// sub_1403f0c60  name: ConcreteFormFactory<TESTopicInfo,76>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Allocates a 0x50-byte TESTopicInfo, initializes it, and detaches its hash-table node before finalizing.
TESForm* ConcreteFormFactory::CreateImpl_TESTopicInfo() {
    SKD_FN(1403f0c60);
    // Lazily initialize the memory manager once.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    TESTopicInfo* topicInfo = (TESTopicInfo*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
    if (!topicInfo)
        return 0;
    // Base TESForm constructor runs first (sub_1401e3020 = TESForm::TESForm).
    topicInfo->TESForm::Construct();  // src: GUESS (low)
    *(void**)topicInfo = TESTopicInfo_vftable;
    TESCondition_ctor((char*)&topicInfo->objConditions);  // src: GUESS (low)
    *(u64*)&topicInfo->lockOwningThread = 0;  // src: GUESS (confidence: medium) (read off the code: member TESTopicInfo)
    *(unsigned long long*)&topicInfo->data.flags = 0;
    *(unsigned int*)&topicInfo->infoIndex = 0xFFFF;
    topicInfo->parentTopic = 0;
    topicInfo->dataInfo = 0;
    topicInfo->formType = 0x4C;
    unsigned hash;  // src: GUESS (low)
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)topicInfo);  // src: GUESS (low)
    // Detach the node from its hash bucket chain before finalizing.
    if (g_MenuTopic_ctor_pTopicInfoListNode) {
        unsigned long long bucket = (unsigned long long)(unsigned)hash & (unsigned long long)(unsigned)(g_MenuTopic_ctor_int - 1);  // src: GUESS (medium)
        TopicInfoListNode* node = (TopicInfoListNode*)(g_MenuTopic_ctor_pTopicInfoListNode + bucket * 0x18);  // src: GUESS (medium)
        if (node->next) {
            TopicInfoListNode* prev = 0;  // src: GUESS (medium)
            while ((char*)node->item != (char*)topicInfo) {
                prev = node;
                node = node->next;
                if ((char*)node == g_MenuTopic_ctor_ptr)
                    goto LABEL_19;
            }
            TopicInfoListNode* next = node->next;  // src: GUESS (medium)
            if ((char*)next == g_MenuTopic_ctor_ptr) {
                if (prev)
                    *(char**)&prev->next = g_MenuTopic_ctor_ptr;
                node->next = 0;
                BSFixedString_Release((clib::BSFixedString*)&node->key);
            } else {
                node->next = 0;
                BSFixedString_Release((clib::BSFixedString*)&node->key);
                if (next) {
                    _mm_storeu_si128((__m128i*)node, _mm_loadu_si128((__m128i*)next));
                    node->next = next->next;
                } else {
                    node->item = 0;
                    node->key = 0;
                    node->next = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                next->next = 0;
            }
            ++g_TESTopicInfo_count;
        }
    }
LABEL_19:
    TESTopicInfo_SetSpeaker((char*)topicInfo, 0);  // src: GUESS (low)
    topicInfo->SetWalkAwayTopic(0);  // src: GUESS (low)
    return topicInfo;  // src: GUESS (low)
}

// sub_140535910  name: ConcreteFormFactory<BGSStoryManagerBranchNode,112>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140535910: allocate and construct BGSStoryManagerBranchNode (0x60 bytes)
TESForm* ConcreteFormFactory::CreateImpl_BGSStoryManagerBranchNode() {
    SKD_FN(140535910);
    return (TESForm*)(new BranchNodeFinal());
}

// sub_140535df0  name: ConcreteFormFactory<BGSStoryManagerEventNode,114>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140535df0: allocate and construct BGSStoryManagerEventNode (0x68 bytes)
TESForm* ConcreteFormFactory::CreateImpl_BGSStoryManagerEventNode() {
    SKD_FN(140535df0);
    return (TESForm*)(new EventNode());
}

// sub_140537d50  name: ConcreteFormFactory<BGSStoryManagerQuestNode,113>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140537d50: allocate and construct BGSStoryManagerQuestNode (0xE0 bytes)
TESForm* ConcreteFormFactory::CreateImpl_BGSStoryManagerQuestNode() {
    SKD_FN(140537d50);
    return (TESForm*)(new QuestNode());
}

// sub_14031b2f0  name: ConcreteFormFactory<BGSColorForm,133>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14031b2f0: BGSColorForm_local factory (0x38 bytes)
// static
void* ConcreteFormFactory::CreateImpl_BGSColorForm() {
    SKD_FN(14031b2f0);
    return new BGSColorForm_local();
}
