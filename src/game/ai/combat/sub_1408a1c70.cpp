// name: Combat_IsRecordUsableForCombat  // src: GUESS (confidence: low) (gates on sub_1408ee630, then tests entry flag bit 9 and owner flag bit 4 for a bool result)
// sub_1408a1c70: gated flag-bit test on a2 record (bit 9 of entry flags) and a1->+0x10->+0x168->+0xd0 bit 4

namespace {
struct Struct_1408a1c70_owner;
}

namespace {
// Struct_1408a1c70_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a1c70_ctx {
    unsigned char _pad_0[0x10];
    Struct_1408a1c70_owner* actor;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1408a1c70_ctx) == 0x18, "Struct_1408a1c70_ctx layout");
}

namespace {
// Struct_1408a1c70_form: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a1c70_form {
    unsigned char _pad_0[0x28];
    void* formTable;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1408a1c70_form) == 0x30, "Struct_1408a1c70_form layout");
}

namespace {
// Struct_1408a1c70_owner_unk168: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408a1c70_owner::unk168; class not known)
struct Struct_1408a1c70_owner_unk168 {
    unsigned char _pad_0[0xD0];
    unsigned int unkD0;  // D0
};
static_assert(sizeof(Struct_1408a1c70_owner_unk168) == 0xD4, "Struct_1408a1c70_owner_unk168 layout");
}

namespace {
// Struct_1408a1c70_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a1c70_owner {
    unsigned char _pad_0[0x168];
    Struct_1408a1c70_owner_unk168* actorData;  // 168  src: GUESS (low)
};
static_assert(sizeof(Struct_1408a1c70_owner) == 0x170, "Struct_1408a1c70_owner layout");
}
extern "C" bool CombatPathingGoalPolicyRetreat_IsGoal(const void* self, const void* candidate);  // 1408ee630

extern "C" bool sub_1408a1c70(Struct_1408a1c70_ctx* ctx /* src: GUESS (low) */, unsigned short* record /* src: GUESS (low) */) {
    bool usable = false;  // src: GUESS (medium)
    if (CombatPathingGoalPolicyRetreat_IsGoal(ctx, record)) {
        Struct_1408a1c70_form* form = (Struct_1408a1c70_form*)*(char**)record;  // src: GUESS (medium)
        char* formTable = (char*)form->formTable;  // src: GUESS (medium)
        unsigned entryFlags = *(unsigned*)(formTable + (size_t)record[4] * 0x10 + 0xc);  // src: GUESS (medium)
        usable = true;
        // bit 9 set: also require bit 4 clear in the owner's flags
        if (entryFlags & 0x200) {
            Struct_1408a1c70_owner* owner = ctx->actor;  // src: GUESS (low)
            unsigned ownerFlags = owner->actorData->unkD0;  // src: GUESS (low)
            usable = (ownerFlags & 0x10) == 0;
        }
    }
    return usable;  // src: GUESS (low)
}
