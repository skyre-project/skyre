// name: GASFnCall::CheckThisPtr  // src: SCALEFORM_SDK (called from a matched function 0.833; declared bool GASFnCall::CheckThisPtr(unsigned int)const)
// sub_140d0c840 -- returns true iff this[2] (child object) is non-null and its virtual
// slot 0x10/8 (vt[2]) returns a value equal to `id`.
#include "types/GASFnCall.h"
typedef int (*GetIdFn)(void*);

extern "C" bool sub_140d0c840(GASFnCall* self, int id) {
    void** child = (void**)self->ThisPtr;
    if (child) {
        if ((*(GetIdFn*)((char*)*child + 0x10))(child) == id)
            return true;
    }
    return false;
}
