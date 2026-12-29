// TESActionData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESActionData.h
#include "types/TESActionData.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stdint.h>
#include <new>
#include "types/BGSActionData.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "types/_enums.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

// Opaque_14080e020_ctorArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14080e020_ctorArg3;

// Opaque_14080e0f0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14080e0f0_arg3;
struct ActionInput;
struct BSStringPool__Entry;
struct BGSKeyword;
extern "C" char DAT_1418058c0[];
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* ActionInput_ctor(ActionInput* self, int value, Actor* refA, BGSKeyword* extra, char* refB);  // 1401f3a20
extern "C" void* BSFixedString_ctor_f3330(void* out);  // 1401f3330
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void dtor_14080df60(void* p);
extern "C" char vtbl_1418058f8[];
extern "C" int DAT_1420b96b8[];
namespace {
struct Base {
    char pad[0x28];
    __forceinline Base(void* arg /* src: GUESS (low) */) {
        ActionInput_ctor((ActionInput*)this, 2, (Actor*)arg, nullptr, nullptr);
    }
    __forceinline ~Base() {
        dtor_14080df60(this);
    }
};

struct SubStr {
    char pad[8];
    __forceinline SubStr() {
        BSFixedString_ctor_f3330(this);
    }
    __forceinline ~SubStr() {
        dtor_14080df60(this);
    }
};

struct Block28 {
    SubStr s1;
    SubStr s2;
    uint32_t f10;
    uint64_t f18;
    uint64_t f20;
    uint32_t f28;
    __forceinline Block28() : s1(), s2(), f10(0), f18(0), f20(0), f28(0) {}
    __forceinline ~Block28() {
        dtor_14080df60(this);
    }
};

struct Mid : Base {
    Block28 b28;
    uint32_t f58;
    __forceinline Mid(void* arg /* src: GUESS (low) */) : Base(arg), b28(), f58(0) {
        *(void**)this = vtbl_1418058f8;
    }
};

struct Sub78 {
    alignas(8) char pad[8];  // 8-aligned: sits at +0x78 (retail: add rcx,0x18 from +0x60), not +0x74
    __forceinline Sub78() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~Sub78() {
        dtor_14080df60(this);
    }
};

struct Block60 {
    uint64_t f0;
    uint64_t f8;
    uint32_t f10;
    Sub78 s78;
    __forceinline Block60() : f0(0), f8(0), f10(0), s78() {}
    __forceinline ~Block60() {
        dtor_14080df60(this);
    }
};

struct TESActionDataObj : Mid {
    Block60 b60;
    uint32_t f80;
    __forceinline TESActionDataObj(void* arg /* src: GUESS (low) */, int index /* src: GUESS (medium) */) : Mid(arg), b60(), f80(0) {
        *(void**)&((TESActionData*)this)->action = BGSDefaultObjectManager_GetDefaultObject(pCombatAnimationActionArray[index]);
    }
};
}
extern "C" void dtor_14080e020(void* p);
namespace {
struct Base_14080e020 {
    char pad[0x28];
    __forceinline Base_14080e020(void* ctorArg2 /* src: GUESS (low) */, void* ctorArg3 /* src: GUESS (low) */) {
        ActionInput_ctor((ActionInput*)this, 2, (Actor*)ctorArg2, nullptr, (char*)ctorArg3);
    }
    __forceinline ~Base_14080e020() {
        dtor_14080e020(this);
    }
};

struct SubStr_14080e020 {
    char pad[8];
    __forceinline SubStr_14080e020() {
        BSFixedString_ctor_f3330(this);
    }
    __forceinline ~SubStr_14080e020() {
        dtor_14080e020(this);
    }
};

struct Block28_14080e020 {
    SubStr_14080e020 s1;
    SubStr_14080e020 s2;
    uint32_t f10;
    uint64_t f18;
    uint64_t f20;
    uint32_t f28;
    __forceinline Block28_14080e020() : s1(), s2(), f10(0), f18(0), f20(0), f28(0) {}
    __forceinline ~Block28_14080e020() {
        dtor_14080e020(this);
    }
};

struct Mid_14080e020 : Base_14080e020 {
    Block28_14080e020 b28;
    uint32_t f58;
    __forceinline Mid_14080e020(void* ctorArg2 /* src: GUESS (low) */, void* ctorArg3 /* src: GUESS (low) */) : Base_14080e020(ctorArg2, ctorArg3), b28(), f58(0) {
        *(void**)this = vtbl_1418058f8;
    }
};

struct Sub78_14080e020 {
    alignas(8) char pad[8];  // 8-aligned: sits at +0x78 (retail: add rcx,0x18 from +0x60), not +0x74
    __forceinline Sub78_14080e020() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~Sub78_14080e020() {
        dtor_14080e020(this);
    }
};

struct Block60_14080e020 {
    uint64_t f0;
    uint64_t f8;
    uint32_t f10;
    Sub78_14080e020 s78;
    __forceinline Block60_14080e020() : f0(0), f8(0), f10(0), s78() {}
    __forceinline ~Block60_14080e020() {
        dtor_14080e020(this);
    }
};

struct TESActionDataObj_14080e020 : Mid_14080e020 {
    Block60_14080e020 b60;
    uint32_t f80;
    __forceinline TESActionDataObj_14080e020(void* ctorArg2 /* src: GUESS (low) */, void* ctorArg3 /* src: GUESS (low) */, int actionIndex /* src: GUESS (medium) */) : Mid_14080e020(ctorArg2, ctorArg3), b60(), f80(0) {
        // action lives at TESActionData+0x18; store the looked-up default object there
        ((TESActionData*)this)->action = (BGSAction*)BGSDefaultObjectManager_GetDefaultObject(pCombatAnimationActionArray[actionIndex]);
    }
};
}
extern "C" void dtor_14080e0f0(void* p);
namespace {
struct Base_14080e0f0 {
    char pad[0x28];
    __forceinline Base_14080e0f0(void* a2, void* a3) {
        ActionInput_ctor((ActionInput*)this, 2, (Actor*)a2, (BGSKeyword*)a3, nullptr);
    }
    __forceinline ~Base_14080e0f0() {
        dtor_14080e0f0(this);
    }
};

struct SubStr_14080e0f0 {
    char pad[8];
    __forceinline SubStr_14080e0f0() {
        BSFixedString_ctor_f3330(this);
    }
    __forceinline ~SubStr_14080e0f0() {
        dtor_14080e0f0(this);
    }
};

struct Block28_14080e0f0 {
    SubStr_14080e0f0 s1;
    SubStr_14080e0f0 s2;
    uint32_t f10;
    uint64_t f18;
    uint64_t f20;
    uint32_t f28;
    __forceinline Block28_14080e0f0() : s1(), s2(), f10(0), f18(0), f20(0), f28(0) {}
    __forceinline ~Block28_14080e0f0() {
        dtor_14080e0f0(this);
    }
};

struct Mid_14080e0f0 : Base_14080e0f0 {
    Block28_14080e0f0 b28;
    uint32_t f58;
    __forceinline Mid_14080e0f0(void* a2, void* a3) : Base_14080e0f0(a2, a3), b28(), f58(0) {
        *(void**)this = vtbl_1418058f8;
    }
};

struct Block60_14080e0f0 {
    uint64_t f0;
    uint64_t f8;
    uint32_t f10;
    alignas(8) char s78[8];  // +0x18 of the block = +0x78 (retail), not +0x14
    __forceinline Block60_14080e0f0() : f0(0), f8(0), f10(0) {
        BSTArrayBase_ctor(s78);
    }
};

struct TESActionDataObj_14080e0f0 : Mid_14080e0f0 {
    Block60_14080e0f0 b60;
    uint32_t f80;
    __forceinline TESActionDataObj_14080e0f0(void* a2, void* a3) : Mid_14080e0f0(a2, a3), b60(), f80(0) {}
};
}
namespace {
// Struct_14078da40_clone: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14078da40_clone {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x14];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
    unsigned long long unk40;  // 40
    unsigned char _pad_48[0x8];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14078da40_clone) == 0x58, "Struct_14078da40_clone layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void TESActionData_Ctor(void* self);  // 14078db90
extern "C" void ActionInput_SetRef(BGSActionData* self, void* arg);  // 1401f3980
extern "C" void ActionInput_Set(void* self, void* arg);  // 1401f39d0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct TESActionData_14078da40 {
    void* vtbl;
    char pad[0x58];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline TESActionData_14078da40() {
        TESActionData_Ctor(this);
        vtbl = vtbl_1418058f8;
    }
};
}

// sub_140240770  name: TESActionData::~TESActionData  // src: COMMONLIB (vtable slot 0x0: virtual ~TESActionData() override)
TESActionData* TESActionData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140240770);
    (*(const TESActionData_vtbl**)(this)) = (const TESActionData_vtbl*)BGSActionData_vftable;
    BSFixedString_Release(&this->targetAnimEvent);
    BSFixedString_Release(&this->animEvent);
    ActionInput_dtor_f3900(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_14080df60  name: CombatAnimation::Ctor0  // src: COMMONLIB (CommonLibSSE-po3)
// TESActionData constructor initializing action from index in DAT_1420b96b8.
void* TESActionData::Ctor0(Actor* arg /* src: GUESS (low) */, int index /* src: GUESS (medium) */) {
    SKD_FN(14080df60);
    __assume(this != nullptr);
    return new ((void*)this) TESActionDataObj((void*)arg, index);
}

// sub_14080e020  name: CombatAnimation::CombatAnimation  // src: FO4_PDB (??0CombatAnimation@@QEAA@PEAVActor@@PEAVTESObjectREFR@@W4ANIM@0@UData@ActionInput@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: CombatAnimation::Ctor1)
// TESActionData constructor forwarding a3 to base constructor and looking up action index a4.
void* TESActionData::Ctor1(void* ctorArg2 /* src: GUESS (low) */, Opaque_14080e020_ctorArg3* ctorArg3 /* src: GUESS (low) */, int actionIndex /* src: GUESS (medium) */) {
    SKD_FN(14080e020);
    __assume(this != nullptr);
    return new ((void*)this) TESActionDataObj_14080e020(ctorArg2, (void*)ctorArg3, actionIndex);
}

// sub_14080e0f0  name: CombatAnimation::Ctor2  // src: COMMONLIB (CommonLibSSE-po3)
// TESActionData constructor forwarding a2 and a3 to base constructor.
void* TESActionData::Ctor2(void* arg2 /* src: GUESS (low) */, Opaque_14080e0f0_arg3* arg3 /* src: GUESS (low) */) {
    SKD_FN(14080e0f0);
    __assume(this != nullptr);
    return new ((void*)this) TESActionDataObj_14080e0f0(arg2, (void*)arg3);
}

// sub_14078da40  name: TESActionData::Clone  // src: COMMONLIB (vtable slot 0x4: BGSActionData* Clone() const override)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clones a TESActionData instance onto the MemoryManager heap.
BGSActionData* TESActionData::Clone_14078da40() {
    SKD_FN(14078da40);
    BGSActionData* src /* src: GUESS (high) */ = this;
    BGSActionData* clone = (BGSActionData*)(new TESActionData_14078da40());  // src: GUESS (medium)
    ActionInput_SetRef(clone, src->source);  // src: GUESS (low)
    ActionInput_Set(clone, src->target);  // src: GUESS (low)
    clone->action = src->action;
    clone->priority = src->priority;
    BSFixedString_assign_b11e0((char**)&clone->animEvent, (char**)&src->animEvent);  // src: GUESS (low)
    clone->result = (uint32_t)src->result;
    uint32_t savedSequenceIndex = src->sequenceIndex;  // src: GUESS (low)
    clone->sequence = src->sequence;
    clone->sequenceIndex = savedSequenceIndex;
    return clone;  // src: GUESS (low)
}

// sub_14078db20  name: TESActionData::GetSourceActorState  // src: COMMONLIB (TESActionData::GetSourceActorState, vtable slot 1)
// sub_14078db20: the ActorState of the action's source when the source is an actor, else null.
// Virtual (slot 1 of TESActionData, vtable 1418058f8); runs whenever the game performs an action (attack, draw, sneak ...) through BGSAction / TESActionData.
ActorState* TESActionData::GetSourceActorState_14078db20() {
    SKD_FN(14078db20);
    TESObjectREFR* source = this->source;
    Actor* actor = nullptr;
    if (source != nullptr && source->formType == FormType::kActorCharacter)
        actor = static_cast<Actor*>(source);
    return actor;
}

// sub_14078db60  name: TESActionData::GetSourceSequencer  // src: COMMONLIB (vtable slot 0x3: BGSAnimationSequencer* GetSourceSequencer() const override)
// sub_14078db60: delegates to virtual method +0x228 of child object at +0x8 if present
uint64_t TESActionData::GetSourceSequencer_14078db60() {
    SKD_FN(14078db60);
    TESObjectREFR* child = this->source;
    if (child) {
        return (uint64_t)child->GetSequencer();
    }
    return 0;
}
