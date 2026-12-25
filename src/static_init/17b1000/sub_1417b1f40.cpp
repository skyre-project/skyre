// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (atexit-style teardown; decrements refcount at offset 8 of DAT_14331da40 and deletes via vtbl[1] at z)
// Release of global refcounted object DAT_14331da40 (dec ref; delete via vtbl[1] at zero).
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_14331da40;

namespace {
struct RcPtr {
  void* p;
  __forceinline ~RcPtr() {
    void* o = p;
    if (o) {
      if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) == 1) {
        ((NiRefObject*)o)->DeleteThis();
      }
    }
  }
};
}

extern "C" void sub_1417b1f40() {
  reinterpret_cast<RcPtr*>(&NiShadeProperty_ms_spDefault)->RcPtr::~RcPtr();
}
