// name: hkpGenericConstraintData::hkpGenericConstraintData  // src: HAVOK_SDK (between matched neighbours of the same object 0.797; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpGenericConstraintData::hkpGenericConstraintData(void))
// sub_140b78760 -- hkpGenericConstraintData ctor: header, vtable, four empty hkArrays at +0x40..+0x70, counters, then sub_140b70360.
#include "types/hkpGenericConstraintData.h"
extern "C" char vtbl_1419f5cb8[];
extern "C" void hkpBridgeConstraintAtom_init(void*, void*);  // 140b70360
extern "C" hkpGenericConstraintData* sub_140b78760(hkpGenericConstraintData* self) {
    *(int*)&self->memSizeAndFlags = 0x1ffff;
    self->userData = 0;
    *(void**)self = vtbl_1419f5cb8;
    self->atoms.bridgeAtom.type = 1;
    self->scheme.data.data = 0;
    self->scheme.data.size = 0;
    self->scheme.data.capacityAndFlags = 0x80000000;
    self->scheme.commands.data = 0;
    self->scheme.commands.size = 0;
    self->scheme.commands.capacityAndFlags = 0x80000000;
    self->scheme.modifiers.data = 0;
    self->scheme.modifiers.size = 0;
    self->scheme.modifiers.capacityAndFlags = 0x80000000;
    self->scheme.motors.data = 0;
    self->scheme.motors.size = 0;
    self->scheme.motors.capacityAndFlags = 0x80000000;
    *(long long*)&self->scheme.info.maxSizeOfSchema = 0;
    *(long long*)&self->scheme.info.numSolverResults = 0;
    self->scheme.info.sizeOfSchemas += 0x20;
    hkpBridgeConstraintAtom_init(&self->atoms, self);
    return self;
}
