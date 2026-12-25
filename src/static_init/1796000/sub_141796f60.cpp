// name: ReleaseGlobalRefObject  // src: GUESS (confidence: medium) (decrements refcount at DAT_143230780+8 via InterlockedExchangeAdd, calls vtable slot 8 at zero)
// sub_141796f60: release the global refcounted object at DAT_143230780 (delete when last ref drops).
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143230780;

namespace {
struct RefRel {
    char* p;
    RefRel() : p((char*)NiPointer_NiNode_spcameraPath) {}
    __forceinline ~RefRel() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};
}

extern "C" void sub_141796f60() {
    RefRel g;
}
