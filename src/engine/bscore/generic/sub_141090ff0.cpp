// name: `anonymous namespace'::bhkConstraintDisabler::constraintAddedCallback  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of hkpConstraintListener; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_141090ff0: if (a2) { sub_140b64290(a2, 0); return sub_140b63bc0(a2, a1); } return rax (untouched)
#include "types/hkpConstraintInstance.h"
#include "types/_A0x9334b8d7__bhkConstraintDisabler.h"
extern "C" __int64 hkpConstraintInstance_setEnabled(hkpConstraintInstance* a1, int a2);  // 140b64290
extern "C" __int64 sub_140b63bc0(hkpConstraintInstance* a1, __int64 a2);

extern "C" __int64 sub_141090ff0(_A0x9334b8d7__bhkConstraintDisabler* self /* src: GUESS (low) */, hkpConstraintInstance* obj /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: obj -> hkpConstraintInstance)
    __int64 result;
    if (obj) {
        hkpConstraintInstance_setEnabled(obj, 0);
        return sub_140b63bc0(obj, (__int64)self);
    }
    return result;
}
