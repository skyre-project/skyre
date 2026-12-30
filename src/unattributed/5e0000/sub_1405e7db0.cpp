// name: IsObjectMissingTypeId0x24  // src: GUESS (confidence: low) (null-checks the slot, then returns whether sub_1405d2da0obj, 0x24, true yields null)
// sub_1405e7db0: returns true if *a1 is non-null and sub_1405d2da0(*a1, 0x24, true) returns null

namespace {
// Struct_1405e7db0_objSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e7db0_objSlot {
    void* magicTarget;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e7db0_objSlot) == 0x8, "Struct_1405e7db0_objSlot layout");
}

extern "C" void* MagicTarget_FindEffect_d2da0(void* p, unsigned int n, bool f);  // 1405d2da0

extern "C" bool sub_1405e7db0(Struct_1405e7db0_objSlot* objSlot /* src: GUESS (low) */) {
    void* obj = objSlot->magicTarget;  // src: GUESS (low)
    if (!obj)
        return false;
    return MagicTarget_FindEffect_d2da0(obj, 0x24u, true) == 0;
}
