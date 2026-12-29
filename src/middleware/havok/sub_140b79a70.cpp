// name: hkpMalleableConstraintData::hkpMalleableConstraintData  // src: HAVOK_SDK (between matched neighbours of the same object 0.833; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpMalleableConstraintData::hkpMalleableConstraintData(hkpConstraintData *))
#include "types/hkpMalleableConstraintData.h"
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_1419f5d58[];

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" char* hkpBridgeConstraintAtom_init(char* a, char* b);  // 140b70360

extern "C" hkpMalleableConstraintData* sub_140b79a70(hkpMalleableConstraintData* self, char* inner /* src: GUESS (low) */) {
    self->memSizeAndFlags = 0xFFFF;
    self->referenceCount = 1;
    *(char**)&self->constraintData = inner;
    *(char**)&self->userData = 0;
    *(void**)self = hkpMalleableConstraintData_vftable;
    self->atoms.bridgeAtom.type = 1;
    char* constraintData = (char*)self->constraintData;
    *(unsigned int*)&self->strength = 0x3C23D70Au;
    hkReferencedObject_AddReference(constraintData);
    hkpBridgeConstraintAtom_init((char*)&self->atoms, (char*)self);
    return self;
}
