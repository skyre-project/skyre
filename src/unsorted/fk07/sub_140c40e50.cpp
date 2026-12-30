// name: hkpEaseConstraintsAction::restoreConstraints  // src: GUESS (confidence: high) (sets the duration, zeroes the elapsed time and restores the limits at once for duration zero)
// sub_140c40e50: sets float at +0x40, zeroes +0x44, and calls sub_140c41140 if the float is 0.0f.

namespace {
// Struct_140c40e50_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c40e50_a1_3 {
    unsigned char _pad_0[0x40];
    float easeAmount;                        // 40  src: GUESS (medium)
    int unk44;                          // 44
};
static_assert(sizeof(Struct_140c40e50_a1_3) == 0x48, "Struct_140c40e50_a1_3 layout");
}

namespace {
// Struct_140c40e50_a1_2: the part of an object this function uses; src: SHAPE (a view, the class is hkpEaseConstraintsAction, field names from there)
struct Struct_140c40e50_a1_2 {
    unsigned char _pad_0[0x48];
    unsigned char originalConstraints[0x10];          // 48  src: SHAPE (embedded object: address only)
    long long originalLimits;                    // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140c40e50_a1_2) == 0x60, "Struct_140c40e50_a1_2 layout");
}

namespace {
// Struct_140c40e50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c40e50_a1 {
    unsigned char _pad_0[0x40];
    float unk40;                        // 40
    int unk44;                          // 44
};
static_assert(sizeof(Struct_140c40e50_a1) == 0x48, "Struct_140c40e50_a1 layout");
}
extern "C" void hkpEaseConstraintsAction_restoreLimits(void* pairs, void* indexBuf);  // 140c41140

extern "C" void sub_140c40e50(Struct_140c40e50_a1_2* actionObj /* src: GUESS (low) */, float easeValue /* src: GUESS (low) */) {
    (((Struct_140c40e50_a1_3*)actionObj)->easeAmount) = easeValue;
    (((Struct_140c40e50_a1_3*)actionObj)->unk44) = 0;
    if (easeValue == 0.0f) {
        hkpEaseConstraintsAction_restoreLimits(actionObj->originalConstraints, &actionObj->originalLimits);
    }
}
