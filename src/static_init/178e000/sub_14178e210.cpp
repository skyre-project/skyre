// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements refcount at offset 8 of global DAT_1431f4e08, deletes via vtable slot 1 at zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
// Release global refcounted object at DAT_1431f4e08; delete via vtable[1] when refcount drops to zero.
extern "C" void* DAT_1431f4e08;

extern "C" void sub_14178e210() {
    try {
        NiRefObject* p = (NiRefObject*)NiPointer_NiAlphaProperty_BGSDistantTreeBlock_spSharedAlpha;  // src: GUESS (confidence: low) (read off the code: p -> NiRefObject)
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
}
