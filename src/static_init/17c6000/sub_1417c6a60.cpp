// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: low) (atomically decrements refcount at +8 of global pointer, calls vtable slot 1 when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* DAT_143698bf8;
extern "C" void sub_1417c6a60() {
  try {
    NiRefObject* p = (NiRefObject*)g_pBSTriShape;
    if (p) {
      long r = _InterlockedExchangeAdd((volatile long*)&p->_refCount, -1);
      if (r == 1)
        p->DeleteThis();
    }
  } catch (...) {
    throw;
  }
}
