// ExtraInteraction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraInteraction.h
#include "polymorphic_object.h"
#include "types/RefrInteraction.h"
#include "types/ExtraInteraction.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];
namespace {
// Struct_14018c320_owner_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14018c320_owner::unk10; used as RefrInteraction by the code it comes from or goes to, field names from there)
struct Struct_14018c320_owner_unk10 {
    unsigned char _pad_0[0x14];
    int targetRefr;  // 14
};
static_assert(sizeof(Struct_14018c320_owner_unk10) == 0x18, "Struct_14018c320_owner_unk10 layout");
}
namespace {
// Struct_14018c320_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of ExtraInteraction at the same offsets
struct Struct_14018c320_owner {
    unsigned char _pad_0[0x10];
    Struct_14018c320_owner_unk10* interaction;  // 10
};
static_assert(sizeof(Struct_14018c320_owner) == 0x18, "Struct_14018c320_owner layout");
}
extern "C" long long RefrInteraction_FinishLoadGame(void* obj /* src: GUESS (low) */);
namespace {
// Struct_14018c280_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14018c280_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14018c280_p) == 0x10, "Struct_14018c280_p layout");
}
// Opaque_14018c280_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14018c280_p;
namespace {
// Struct_14018c280_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018c280_ref {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14018c280_ref) == 0x8, "Struct_14018c280_ref layout");
}
extern "C" char vtbl_1417ed5f0[];
struct RefrInteraction;
extern "C" long long RefrInteraction_SaveGame(RefrInteraction*, void*);

// sub_14018f3e0  name: ExtraInteraction::~ExtraInteraction  // src: COMMONLIB (vtable slot 0x0: ~ExtraInteraction() override)
ExtraInteraction* ExtraInteraction::DeletingDtor(unsigned int freeSelf /* src: GUESS (high) */) {
    SKD_FN(14018f3e0);
    RefrInteraction* refObj = this->interaction;  // src: GUESS (medium)
    // Drop one reference; the last holder destroys the object.
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    *(char**)this = BSExtraData_vftable;
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_14018c2b0  name: ExtraInteraction::ShouldSave  // src: LE_MAP (?ShouldSave@ExtraInteraction@@QAE_NPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14018c2b0 -- true when p2 is non-null, p1->+0x10 is non-null and sub_1402f60c0(p2) yields an int equal to (*(p1+0x10))+0x14.
bool ExtraInteraction::ShouldSave(TESObjectREFR* other /* src: GUESS (low) */) {
    SKD_FN(14018c2b0);
    if (other != nullptr && this->interaction != nullptr) {
        int expectedId = (this->interaction->targetRefr);  // src: GUESS (medium)
        char outBuf[24];  // src: GUESS (medium) scratch out-parameter for sub_1402f60c0
        int* resolvedIdPtr = (int*)other->GetHandle((unsigned*)outBuf);  // src: GUESS (medium) pointer to the ID that sub_1402f60c0 resolves
        if (*resolvedIdPtr == expectedId) {
            return true;
        }
    }
    return false;
}

// sub_14018c320  name: ExtraInteraction::FinishLoadGame  // src: LE_MAP (?FinishLoadGame@ExtraInteraction@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14018c320 -- if p2 and p1->+0x10 are non-null and sub_140687400(p2) yields an int equal to (*(p1+0x10))+0x14, call sub_14078c850(p1->+0x10).
void ExtraInteraction::FinishLoadGame(TESObjectREFR* target /* src: GUESS (low) */) {
    SKD_FN(14018c320);
    Struct_14018c320_owner* owner /* src: GUESS (low) */ = (Struct_14018c320_owner*)this;
    if (target == nullptr) {
        return;
    }
    if (owner->interaction == nullptr) {
        return;
    }
    int innerId = owner->interaction->targetRefr;  // src: GUESS (medium) (id stored at +0x14 of the inner object)
    char outBuf[24];  // src: GUESS (low) (scratch out-buffer passed to sub_140687400)
    int* resolvedId = (int*)((Actor*)target)->GetActorHandle((unsigned*)outBuf);  // src: GUESS (low) (returned pointer to an int id)
    if (*resolvedId == innerId) {
        RefrInteraction_FinishLoadGame(owner->interaction);
    }
}

// sub_14018c280  name: ExtraInteraction::ExtraInteraction  // src: GUESS (confidence: high) (sets vtable, nulls field, copies refcounted ref with InterlockedIncrement, returns self)
// ExtraInteraction constructor
ExtraInteraction* ExtraInteraction::Construct_14018c280(void* ref__p) {
    SKD_FN(14018c280);
    Struct_14018c280_ref* ref = (Struct_14018c280_ref*)ref__p;
    this->next = nullptr;
    *(void**)this = vtbl_1417ed5f0;
    *(void**)&this->interaction = ref->unk00;
    _ReadWriteBarrier();
    Opaque_14018c280_p* p = (Opaque_14018c280_p*)ref->unk00;
    if (p) {
        _InterlockedIncrement((volatile long*)((Struct_14018c280_p*)p)->unk08);
    }
    return this;
}

// sub_14018c300  name: ExtraInteraction::CallInteraction  // src: GUESS (confidence: medium) (passes on the field at that offset; nothing else happens)
long long ExtraInteraction::CallInteraction(void* b) {
    SKD_FN(14018c300);
    return RefrInteraction_SaveGame(this->interaction, b);
}
