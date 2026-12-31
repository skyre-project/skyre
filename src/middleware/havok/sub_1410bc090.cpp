// name: hkBreakableConstraintCinfo::CreateData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// Makes the Havok object that the description fills; returns its size.
#include "mem_context.h"
#include "havok_object.h"
#include "havok_ni_stream.h"
#include "types/hkpBreakableConstraintData.h"
#include "global_names.h"
extern "C" char DAT_141a90058[];  // vtable of ahkpBreakableConstraintData


extern "C" long long sub_1410bc090(havok::ConstraintCinfo<hkpBreakableConstraintData>* self) {
    constexpr unsigned short kBridgeAtom = 1;  // hkpConstraintAtom::AtomType
    AutoMemContext tag(MC_HAVOK_CONSTRAINT);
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
