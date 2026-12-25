// name: StaticInit_ReleaseGlobalRefCounted  // src: GUESS (confidence: medium) (atexit-style teardown; decrements refcount at +8 of global DAT_14331c648 and deletes via vtable slot)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* DAT_14331c648;
extern "C" void sub_1417b1e40() {
    try {
        NiRefObject* v = (NiRefObject*)RefHandleTable_BindSlotRef_static_pRefObj;  // src: GUESS (confidence: low) (read off the code: v -> NiRefObject)
        if (v) {
            if (_InterlockedExchangeAdd((volatile long*)&v->_refCount, -1) == 1) {
                v->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
}
