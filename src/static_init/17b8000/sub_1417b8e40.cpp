// name: AtExit_ReleaseSharedPtr_143358f70  // src: GUESS (confidence: high) (exit handler: gives up a global std::shared_ptr (use count, then weak count))
// Release of global control block DAT_143358f70: strong dec -> vtbl[0] dispose, weak dec -> vtbl[1] destroy.
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_143358f70;

extern "C" void sub_1417b8e40() {
  NiRefObject* rbx = (NiRefObject*)DAT_143358f70;
  if (rbx) {
    if (_InterlockedExchangeAdd((volatile long*)&rbx->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)rbx)->__vecDelDtor)((char*)rbx);
      if (_InterlockedExchangeAdd((volatile long*)&rbx->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member NiRefObject)
        rbx->DeleteThis();
    }
  }
}
