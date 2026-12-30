// name: hkpConstraintInstance::isEnabled  // src: HAVOK_SDK (called from a matched function 0.958; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBool hkpConstraintInstance::isEnabled(void))
// sub_140b642c0: *out = (sub_140b83270(p1, 0x1e) == 0); return out.
#include "types/hkpConstraintInstance.h"
extern "C" void* hkpConstraintInstance_FindModifierAtom(void*, unsigned int);  // 140b83270
extern "C" bool* sub_140b642c0(hkpConstraintInstance* constr /* src: GUESS (medium) */, bool* outFlag /* src: GUESS (medium) */) {
    *outFlag = (unsigned char)(hkpConstraintInstance_FindModifierAtom(constr, 0x1e) == 0);
    return outFlag;
}
