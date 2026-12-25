// name: QueueHandleCallback  // src: GUESS (confidence: low) (Resolves a target via vtable slot 0x28, checks its flags and cooldown float, then addrefs the handle)
#include "types/NiObject.h"
#include <intrin.h>
#include "types/TESObjectCELL.h"
#include "types/TESFullName.h"
#include "global_names.h"  // global names
// Opaque_140ebb070_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebb070_first;

// Opaque_14066c370_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14066c370_owner;

namespace {
// Struct_14066cbc0_slot_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14066cbc0_slot::unk00; class not known)
struct Struct_14066cbc0_slot_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14066cbc0_slot_unk00) == 0x10, "Struct_14066cbc0_slot_unk00 layout");
}

namespace {
// Struct_14066cbc0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14066cbc0_slot {
    Struct_14066cbc0_slot_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_14066cbc0_slot) == 0x8, "Struct_14066cbc0_slot layout");
}

namespace {
// Struct_14066cbc0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14066cbc0_target {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
    unsigned char _pad_F8[0x11];
    char unk109;  // 109
    unsigned char _pad_10A[0x26];
    float unk130;  // 130
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_14066cbc0_target) == 0x138, "Struct_14066cbc0_target layout");
}
// Conditionally bumps the refcount of *a2 and forwards to sub_140ebb070 (else returns the float result).
extern "C" void sub_14066c180();
extern "C" void BSJobs_JobList_AddJob(void*, void*, void*, int);
extern "C" char DAT_1420d663c[];

extern "C" float sub_14066cbc0(Opaque_14066c370_owner* owner /* src: GUESS (low) */, Struct_14066cbc0_slot* slot /* src: GUESS (medium) */) {
    float value;  // src: GUESS (medium)
    if (slot->unk00) {
        Struct_14066cbc0_target* target = (Struct_14066cbc0_target*)(char*)((NiObject*)slot->unk00)->AsFadeNode();  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
        // Queue only when the target is not flagged, the global gate is set, and no cooldown is active.
        if (!target || ((target->unkF4 >> 15) & 1) || !BSFadeNode_bFadeEnabled[0] || (value = 0.0f, target->unk130 > 0.0f) || (target->unk109 & 4)) {
            // Take a reference on the handle before handing it off.
            _InterlockedIncrement((volatile long*)&slot->unk00->unk08);
            return ((float (*)(char**, void*, char*, int))BSJobs_JobList_AddJob)((char**)owner, (void*)sub_14066c180, (char*)slot->unk00, 0);
        }
    }
    return value;  // src: GUESS (low)
}
