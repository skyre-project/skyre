// name: hkBreakableConstraintCinfo::CreateData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// Makes the Havok object that the description fills; returns its size.
#include "havok_object.h"
#include "havok_ni_stream.h"
#include "types/hkpBreakableConstraintData.h"
#include "global_names.h"
extern "C" char DAT_141a90058[];  // vtable of ahkpBreakableConstraintData
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;

namespace {
struct HavokAllocationTag {
    unsigned int previous = core1_tlsAllocTag;
    __forceinline HavokAllocationTag() { core1_tlsAllocTag = 0x32; }
    __forceinline ~HavokAllocationTag() { core1_tlsAllocTag = previous; }
};
}  // namespace

extern "C" long long sub_1410bc090(havok::ConstraintCinfo<hkpBreakableConstraintData>* self) {
    constexpr unsigned short kBridgeAtom = 1;  // hkpConstraintAtom::AtomType
    HavokAllocationTag tag;
    if (!self->data) {
        auto* data = (hkpBreakableConstraintData*)havok::ThreadRouter()->heap->blockAlloc(sizeof(hkpBreakableConstraintData));
        havok::InitObject(data, ahkpBreakableConstraintData_vftable);
        data->userData = 0;
        *(unsigned short*)&data->atoms = kBridgeAtom;
        data->constraintData = nullptr;
        data->solverResultLimit = 10.0f;
        data->removeWhenBroken = false;
        data->revertBackVelocityOnBreak = false;
        self->data = data;
    }
    return sizeof(hkpBreakableConstraintData);
}
