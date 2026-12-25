// name: hkpConstraintInstance::setEnabled  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpConstraintInstance::setEnabled(hkBool))
// sub_140b64290: dispatch on a bool flag to one of two tail-called thunks
#include "types/hkpConstraintInstance.h"
extern "C" __int64 sub_140b64270(void* self);
extern "C" __int64 sub_140b64280(void* self);

extern "C" __int64 sub_140b64290(hkpConstraintInstance* self, bool flag) {
    if (flag)
        return sub_140b64280(self);
    return sub_140b64270(self);
}
