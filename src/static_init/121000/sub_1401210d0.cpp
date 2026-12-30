// name: BSTTaggedRefPtr_Release  // src: GUESS (confidence: low) (masks low tag bits, interlocked decrements refcount at +8, calls singleton vfunc+0x60 when it hits z)
// Tagged-pointer refcount release; on last ref calls singleton vfunc+0x60, then tail-calls sub_140cf3100.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401210d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401210d0_p {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401210d0_p) == 0xC, "Struct_1401210d0_p layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100

extern "C" void sub_1401210d0(void** refCore /* src: GUESS (medium) */) {
  try {
    Struct_1401210d0_p* p = (Struct_1401210d0_p*)((uintptr_t)refCore[2] & ~(uintptr_t)3);
    if (_InterlockedExchangeAdd((volatile long*)&p->refCount, -1) == 1) {
      GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((uintptr_t)refCore[2] & ~(uintptr_t)3));
    }
    GRefCountImplCore_dtor_f3100(refCore);
  } catch (...) {
    throw;
  }
}
