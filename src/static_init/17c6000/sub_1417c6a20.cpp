// name: ReleaseGlobalRefCountedObj  // src: GUESS (confidence: medium) (atomically decrements refcount of global DAT_143698bf0, calls vtable slot 1 at zero)
// Releases the refcounted global DAT_143698bf0; when the count hits zero, calls vtable slot 1 (deleting dtor).
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143698bf0;

namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};

}  // namespace
extern "C" void sub_1417c6a20() {
    try {
        RefObj* o = (RefObj*)BSLight_spGeomListFenceObject;
        if (o) {
            if (_InterlockedExchangeAdd(&o->rc, -1) == 1) {
                ((NiRefObject*)o)->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
}
