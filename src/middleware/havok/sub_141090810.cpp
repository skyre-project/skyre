// name: ahkpMalleableConstraintData::ahkpMalleableConstraintData  // src: EXE (constructor, RTTI: sets the vtable of ahkpMalleableConstraintData after hkpMalleableConstraintData and the reference count)
#include "types/ahkpMalleableConstraintData.h"
#include "global_names.h"

extern "C" char DAT_1419f5d58[];
extern "C" char DAT_141a85a60[];
extern "C" char* hkpBridgeConstraintAtom_init(char* a, char* b);  // 140b70360

// hkpMalleableConstraintData constructor: sets base vtable, initializes fields, calls sub-object ctor at +0x20, sets derived vtable.
extern "C" char* sub_141090810(ahkpMalleableConstraintData* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1ffff;
    *(void**)&a1->userData = 0;
    (*(char**)a1) = hkpMalleableConstraintData_vftable;
    a1->atoms.bridgeAtom.type = 1;
    *(void**)&a1->constraintData = 0;
    hkpBridgeConstraintAtom_init((char*)&a1->atoms.bridgeAtom.type, (char*)a1);
    *(unsigned int*)&a1->strength = 0x3c23d70a;
    (*(char**)a1) = ahkpMalleableConstraintData_vftable;
    return (char*)a1;
}
