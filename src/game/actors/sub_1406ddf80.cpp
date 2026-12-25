// name: Actor::ProcessInventoryItemChange  // src: GUESS (confidence: medium) (Ends by calling SendInventoryUpdateMessage; branches on item type tag 0x17 and state link cleanup)
// Guarded two-stage dispatch on a4 state: optional cleanup, type-tag check, then sub_1406d6d40/sub_14098dea0.
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/BGSEquipSlot.h"
#include "types/TESForm.h"
struct Actor;
struct BGSEquipSlot;
struct TESBoundObject;
struct TESObjectREFR;

namespace {
// Struct_1406ddf80_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ddf80_unk00 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1406ddf80_unk00) == 0x10, "Struct_1406ddf80_unk00 layout");
}

namespace {
// Struct_1406ddf80_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406ddf80_state {
    Struct_1406ddf80_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20;  // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1406ddf80_state) == 0x28, "Struct_1406ddf80_state layout");
}
extern "C" char BGSEquipSlot_CheckForSlotConflict(BGSEquipSlot* self, BGSEquipSlot* x);  // 14038f910
extern "C" void* BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void* BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" void Actor_QueueEquipObject(Actor* self, TESBoundObject* node, void* p3);  // 14069dce0
extern "C" void SendUIMessage_SendInventoryUpdateMessage(TESObjectREFR* a, const TESBoundObject* b);  // 14098dea0

extern "C" void sub_1406ddf80(char* ctx /* src: GUESS (low) */, Actor* self /* src: GUESS (medium) */, TESForm* item /* src: GUESS (medium) */, Struct_1406ddf80_state* state /* src: GUESS (medium) */) {
    (void)ctx;
    if (self) {
        // Drop a stale link when the state's head node has no successor.
        if (state->unk00 && !state->unk00->unk08)
            state->unk00 = 0;
        if (state->unk20)
            Actor_QueueEquipObject(self, (TESBoundObject*)item, state);
        else
            self->EquipObject(item, (Struct_1406de920*)state);
        if (item->formType != 0x17 || !state->unk10)
            goto L15;
        {
            BGSEquipSlot* typeTagA = (BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot();  // src: GUESS (low)
            int stage;  // src: GUESS (medium)
            if (BGSEquipSlot_CheckForSlotConflict((BGSEquipSlot*)state->unk10, typeTagA)) {
                stage = 0;
            } else {
                BGSEquipSlot* typeTagB = (BGSEquipSlot*)BGSEquipSlot_GetRightHandSlot();  // src: GUESS (low)
                if (!BGSEquipSlot_CheckForSlotConflict((BGSEquipSlot*)state->unk10, typeTagB))
                    goto L15;
                stage = 1;
            }
            self->SetSelectedSpell(stage, (SpellItem*)item);
        }
    L15:
        SendUIMessage_SendInventoryUpdateMessage(self, (const TESBoundObject*)item);
        return;
    }
}
