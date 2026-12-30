// name: hkpRagdollLimitsData::hkpRagdollLimitsData  // src: GUESS (confidence: medium) (constructor-shaped: writes the vtable, then optionally enables cone limit stabilization)
// sub_140b50cc0: sets the vtable of a ragdoll limits object and, when the caller asks and the object's flag byte is set, turns on cone limit stabilization.

#include <cstddef>

namespace {
// Struct_140b50cc0_limits: the fields this function uses of a ragdoll limits object (unk<offset>), size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_140b50cc0_limits {
    void* vtbl;  // 00  // src: SHAPE (vtable pointer)
    unsigned char _pad_8[0xA2];
    unsigned char needsStabilization;  // AA  // src: GUESS (medium) (nonzero: stabilization is on); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b50cc0_limits) == 0xB0, "Struct_140b50cc0_limits layout");
static_assert(offsetof(Struct_140b50cc0_limits, needsStabilization) == 0xAA, "unkAA offset");
}

extern "C" void* vtbl_1419f3a38;  // hkpRagdollLimitsData vtable  // src: GUESS (confidence: high) (the vftable the code stores)
extern "C" void hkpRagdollLimitsData_setConeLimitStabilization(void* self /* src: GUESS (high) */, bool flag /* src: GUESS (high) */);  // 140b77b20

extern "C" void sub_140b50cc0(Struct_140b50cc0_limits* self /* src: GUESS (high) */, int enableStabilization /* src: GUESS (high) */) {
    if (!self)
        return;
    self->vtbl = &vtbl_1419f3a38;
    if (enableStabilization && self->needsStabilization)
        hkpRagdollLimitsData_setConeLimitStabilization(self, true);
}
