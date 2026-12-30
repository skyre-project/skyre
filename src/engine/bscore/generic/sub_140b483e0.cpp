// name: `anonymous namespace'::NearestHitCollector::addRayHit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkpRayHitCollector; the LE vtable of the class has the same number of slots and this function there; 3 of 7 other sourced functions in this slot have the name; CommonLib: AddRayHit)
// sub_140b483e0: keep the best (lowest-distance) candidate: copy the 0x18-byte record at a3 into the slot at
// this+0x18 and mark the slot's index table entry.

namespace {
// Struct_140b483e0_slotAgain_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b483e0_slotAgain_h {
    unsigned char _pad_0[0x20];
    unsigned char indexTable[0x8];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140b483e0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b483e0_unk18 {
    unsigned char _pad_0[0x10];
    unsigned int hitDistance;                 // 10  src: GUESS (low)
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_140b483e0_unk18) == 0x18, "Struct_140b483e0_unk18 layout");
}

namespace {
// Struct_140b483e0_slotAgain_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b483e0_slotAgain_2 {
    unsigned char _pad_0[0x40];
    int currentIndex;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140b483e0_slotAgain_2) == 0x44, "Struct_140b483e0_slotAgain_2 layout");
}

namespace {
// Struct_140b483e0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b483e0_record {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // +08
    float distance;                        // 10  src: GUESS (low)
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_140b483e0_record) == 0x18, "Struct_140b483e0_record layout");
}

namespace {
struct Struct_140b483e0_slotAgain;
}

namespace {
// Struct_140b483e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b483e0_self {
    unsigned char _pad_0[0x8];
    float distance;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    char hasHit;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
    Struct_140b483e0_slotAgain* slotAgain;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140b483e0_self) == 0x20, "Struct_140b483e0_self layout");
}

// Opaque_140b483e0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b483e0_ctx;

namespace {
// Struct_140b483e0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b483e0_slot {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x30];
    int currentIndex;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140b483e0_slot) == 0x48, "Struct_140b483e0_slot layout");
}
extern "C" void sub_140b483e0(Struct_140b483e0_self* self /* src: GUESS (medium) */, Opaque_140b483e0_ctx* ctx /* src: GUESS (low) */,
                              Struct_140b483e0_record* record /* src: GUESS (medium) */) {
    float distance = record->distance;  // src: GUESS (medium)
    if (!(distance >= self->distance)) {
        Struct_140b483e0_slot* slot = (Struct_140b483e0_slot*)self->slotAgain;  // src: GUESS (medium)
        self->distance = distance;
        ((unsigned long long*)slot)[0] = ((unsigned long long*)record)[0];
        slot->unk08 = record->unk08;
        ((Struct_140b483e0_unk18*)self->slotAgain)->hitDistance = *(unsigned int*)&record->distance;
        ((Struct_140b483e0_unk18*)self->slotAgain)->unk14 = record->unk14;
        // Re-read the slot pointer and mark its index table entry as -1 (unused).
        Struct_140b483e0_slotAgain_2* slotAgain = (Struct_140b483e0_slotAgain_2*)self->slotAgain;  // src: GUESS (low)
        ((int*)((Struct_140b483e0_slotAgain_h*)slotAgain)->indexTable)[(long long)slotAgain->currentIndex] = -1;
        self->hasHit = 1;
    }
}
