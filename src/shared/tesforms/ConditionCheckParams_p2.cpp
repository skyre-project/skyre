// ConditionCheckParams: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConditionCheckParams.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ConditionCheckParams.cpp.
#include "placeholder_slots.h"
#include "types/BGSStoryEvent.h"
#include "types/ConditionCheckParams.h"
#include "types/TESQuest.h"
#include "types/TESCustomPackageData.h"
#include "types/Actor.h"
#include "types/TESPackage.h"
#include "mem_tag_field_vcall.h"
namespace {
// Struct_Actor_boolBits: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Actor_boolBits {
    unsigned char _pad_0[0x40];
    char* unk40;  // 40
};
}

// sub_1404a6630  name: ConditionCheckParams::ConditionCheckParams  // src: FO4_PDB (ConditionCheckParams::ConditionCheckParams; confidence: high; stands at the same place in 4 paired functions; size 0.59)
char* ConditionCheckParams::Construct_1404a6630() {
    SKD_FN(1404a6630);
    char* a = (char*)this;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned char*)(a + 0x28) = (unsigned char)(0);
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    return a;
}

// sub_1404a6660  name: ConditionCheckParams::ConditionCheckParams  // src: LE_MAP (matched by hand, confidence: medium: body, callers; ConditionCheckParams::ConditionCheckParams: stands before ConditionCheckParams::InitFromForm in the exe as in the .obj; stores the two references and the package or quest that conditions are checked with)
// sub_1404a6660 -- ctor {a,b,...,obj}: [0]=a [8]=b, zero [0x10..0x30]; switch on obj->+0x1a type ('L','M','O','z'):
// resolve the owner (+0x10) (and for 'O' also +0x30 = sub_140499c10(obj)+8); +0x18 = owner ? owner->+0x240 : 0.
ConditionCheckParams* ConditionCheckParams::Construct_1404a6660(Actor* first /* src: GUESS (low) */, Actor* second /* src: GUESS (low) */, TESPackage* package /* src: GUESS (medium) */) {
    SKD_FN(1404a6660);
    ConditionCheckParams* self = (ConditionCheckParams*)this;
    (*(Actor**)&self->actionRef) = first;
    (*(void**)&(*(uint64_t*)&self->targetRef)) = second;
    (*(void**)&(*(uint64_t*)&self->scopeQuest)) = 0;
    self->scopeEvent = 0;
    self->scopeActor = 0;
    (*(uint8_t*)&self->displayFailure) = 0;
    (*(void**)&(*(uint64_t*)&self->runningPackageData)) = 0;
    if (package == nullptr) return self;
    TESQuest* owner = (TESQuest*)package;  // src: GUESS (low)
    switch (package->formType) {
    case 'L':
        owner = (TESQuest*)((Struct_Actor_boolBits*)(*(char**)&package->packData.packFlags))->unk40;
        (*(void**)&(*(uint64_t*)&self->scopeQuest)) = owner;
        break;
    case 'M':
        (*(void**)&(*(uint64_t*)&self->scopeQuest)) = owner;
        break;
    case 'O': {
        TESCustomPackageData* base = package->GetCustomPackageData();  // src: GUESS (low)
        owner = (package->ownerQuest);
        (*(void**)&(*(uint64_t*)&self->scopeQuest)) = owner;
        if (base) (*(void**)&(*(uint64_t*)&self->runningPackageData)) = &base->data;
        break;
    }
    case 'z':
        owner = (TESQuest*)((char*)package->onEnd.idle);
        (*(void**)&(*(uint64_t*)&self->scopeQuest)) = owner;
        break;
    default:
        return self;
    }
    BGSStoryEvent* ownerField = 0;  // src: GUESS (low)
    if (owner) ownerField = (owner->startEventData);
    self->scopeEvent = ownerField;
    return self;
}
