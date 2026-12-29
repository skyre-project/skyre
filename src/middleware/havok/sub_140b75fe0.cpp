// name: hkpBreakableConstraintData::hkpBreakableConstraintData  // src: HAVOK_SDK (between matched neighbours of the same object 0.750, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpBreakableConstraintData::hkpBreakableConstraintData(hkpConstraintData *))
// Constructs hkpBreakableConstraintData-like object at a1 from a2, returns a1.
#include "types/hkpBreakableConstraintData.h"
#include "types/hkReferencedObject.h"
#include "global_names.h"
extern "C" char DAT_1419f5a20[];
extern "C" char* hkpBridgeConstraintAtom_init(char* a, char* b);  // 140b70360

extern "C" hkpBreakableConstraintData* sub_140b75fe0(hkpBreakableConstraintData* self, hkReferencedObject* referencedObject) {
    *(short*)&self->memSizeAndFlags = (short)0xFFFF;
    self->referenceCount = 1;
    *(char**)&self->userData = 0;
    *(char**)self = hkpBreakableConstraintData_vftable;
    self->atoms.bridgeAtom.type = 1;
    *(char**)&self->constraintData = (char*)referencedObject;
    *(unsigned int*)&self->solverResultLimit = 0x41200000u;
    *(short*)&self->removeWhenBroken = 0;
    referencedObject->AddReference();
    short out[4];
    (*(void (**)(void*, bool, short*))(*(char**)(*(char**)&self->constraintData) + 0x60))(self->constraintData, true, out);
    self->childRuntimeSize = out[0];
    self->childNumSolverResults = out[2];
    hkpBridgeConstraintAtom_init((char*)&self->atoms, (char*)self);
    return self;
}
