// name: ReleaseGlobalRefObject  // src: GUESS (confidence: medium) (atomically decrements refcount at obj+8 on global DAT_14332e1d8, calls vtable slot 1 destructor at z)
// sub_1417b2430: release the refcounted global DAT_14332e1d8; if the count hits zero, call vtable slot 1.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_14332e1d8;

extern "C" void sub_1417b2430() {
    try {
        NiRefObject* obj = (NiRefObject*)NiTObjectArray_SetAtGrow_static_pNiRefObject;
        if (obj) {
            if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
                obj->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
}
