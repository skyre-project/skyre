// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements refcount on global DAT_143436008 via interlocked add, calls vtbl[1] at zero; owner unknow)
// sub_1417c2cb0: release refcounted global DAT_143436008; delete via vtbl[1] when count hits zero
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143436008;

extern "C" void sub_1417c2cb0() {
    try {
        NiRefObject* obj = (NiRefObject*)NiTObjectArray_AddFirstEmpty_static_pRefObj;  // src: GUESS (confidence: low) (read off the code: obj -> NiRefObject)
        if (obj) {
            if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
                obj->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
}
