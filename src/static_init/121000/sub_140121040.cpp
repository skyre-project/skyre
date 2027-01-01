// name: GMemoryFile::`scalar deleting destructor'  // src: LE_MAP (??_GGMemoryFile@@UAEPAXI@Z, matched by vtable slot 0x0 of GMemoryFile)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140121040_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140121040_a1 {
    unsigned char _pad_0[0x10];
    unsigned char sharedData[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140121040_a1) == 0x18, "Struct_140121040_a1 layout");
}

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

// Release tagged refcounted pointer at a1+0x10; conditional free/dispose by flags in a2.
extern "C" void* sub_140121040(Struct_140121040_a1* self, unsigned flags) noexcept {
  volatile long* rc = (volatile long*)((*(uintptr_t*)&self->sharedData & ~(uintptr_t)3) + 8);
  if (_InterlockedExchangeAdd(rc, -1) == 1)
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((char*)rc - 8));
  GRefCountImplCore_dtor_f3100((void**)self);
  if (flags & 1) {
    if (!(flags & 4)) {
      GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
      return self;
    }
    crt_global_delete(self, 0x30);
  }
  return self;
}
