// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (atomically decrements strong count at +8, calls vtable[0] on zero, then weak count at +0xC and vtabl)
// Releases refcounted global DAT_143358028: strong release -> vfunc[0] destroy, weak release -> vfunc[1] free.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* DAT_143358028;

extern "C" void sub_1417b8c50() {
  NiRefObject* p = (NiRefObject*)DAT_143358028;
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)((char*)p);
      if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        p->DeleteThis();
    }
  }
}
