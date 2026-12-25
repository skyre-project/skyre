// CustomUtils__HasForceGreetVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CustomUtils__HasForceGreetVisitor.h
#include "types/BGSProcedureTravel.h"
#include "types/CustomUtils__HasForceGreetVisitor.h"

// sub_14049ff80  name: CustomUtils::HasForceGreetVisitor::VisitProcedure  // src: LE_MAP (?VisitProcedure@HasForceGreetVisitor@CustomUtils@@UAEXPBVIProcedure@@@Z, matched by vtable slot 0x1 of CustomUtils::HasForceGreetVisitor)
unsigned char CustomUtils__HasForceGreetVisitor::Visit(BGSProcedureTravel* obj) {
    SKD_FN(14049ff80);
    unsigned char forceGreet = ((unsigned char (*)(void*))(*(BGSProcedureTravel_vtbl**)(obj))->IsForceGreet)(obj);  // src: GUESS (medium)
    this->hasForceGreet = forceGreet;  // no member at 0x8 in the inferred layout
    return forceGreet;  // src: GUESS (low)
}

// sub_14049ff60  name: CustomUtils__HasForceGreetVisitor::IsDone  // src: COMMONLIB (vtable slot 0x2)
unsigned int CustomUtils__HasForceGreetVisitor::IsDone_14049ff60() {
    SKD_FN(14049ff60);
    return this->hasForceGreet;
}
