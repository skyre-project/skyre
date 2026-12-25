// name: ShutdownDefaultAlphaProperty  // src: GUESS (confidence: medium) (clears global NiAlphaProperty pointer, atomically decrements refcount, deletes via vslot 1 at zero)
// sub_140ef2ba0 -- shutdown of the default NiAlphaProperty (qword_14331c6e0): clear the global,
// atomically drop one reference (refcount at +8) and run the deleting dtor (vslot 1) at zero.
// Returns the old refcount (zero-extended eax) or the deleting dtor's result; when the global is
// already null retail returns whatever rax held (no value is produced).
#include "types/NiAlphaProperty.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* DAT_14331c6e0;
#pragma warning(disable : 4716)
extern "C" unsigned long long sub_140ef2ba0() {
    NiAlphaProperty* alphaProp = (NiAlphaProperty*)g_pNiAlphaProperty;  // src: GUESS (high) (global named in header comment)
    if (alphaProp) {
        g_pNiAlphaProperty = 0;
        unsigned oldRefCount = _InterlockedExchangeAdd((volatile long*)&alphaProp->_refCount, -1);  // src: GUESS (medium) (refcount at +8 per header comment)
        if (oldRefCount == 1)
            return ((unsigned long long (*)(void*))(*(const NiRefObject_vtbl**)alphaProp)->DeleteThis)(alphaProp);
        return oldRefCount;  // src: GUESS (low)
    }
}
