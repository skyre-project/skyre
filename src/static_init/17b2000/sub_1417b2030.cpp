// name: ReleaseStaticNiRefObject  // src: GUESS (confidence: low) (decrements a global object's refcount at +8 and calls its vtable slot 1 at zero; looks like a static)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* DAT_14331db28;
extern "C" void sub_1417b2030() {
  try {
    NiRefObject* o = (NiRefObject*)NiTArray_NiPointer_SetAt_static_pNiRefObject;  // src: GUESS (confidence: low) (read off the code: o -> NiRefObject)
    if (o) {
      if (_InterlockedExchangeAdd((volatile long*)((char*)&o->_refCount), -1) == 1)
        o->DeleteThis();
    }
  } catch (...) { throw; }
}
