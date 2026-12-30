// name: StaticInit_FlushAndDestroyRecordArray  // src: GUESS (confidence: low) (loops 0x48-byte records, calls vtable+0x20 on each holder at +0x38, then tears down the global array)
// sub_141793400: flush loop over 0x48-byte records at DAT_143220b48 (count DAT_143220b58), then teardown calls.
#include "public_slots.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141793400_rbx: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141793400_rbx {
    unsigned char _pad_0[0x38];
    void* waiterFn;                        // 38  src: GUESS (low)
    unsigned char _pad_40[0x8];
};
static_assert(sizeof(Struct_141793400_rbx) == 0x48, "Struct_141793400_rbx layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* DAT_143220b48;
extern "C" unsigned int DAT_143220b58;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141793400(void) {
  try {
    Struct_141793400_rbx* rbx = (Struct_141793400_rbx*)g_BNetLogin_Waiters;
    if (rbx) {
      unsigned int n = g_BNetLogin_WaitersSize;
      if (n) {
        do {
          void* waiterFn = rbx->waiterFn;
          if (waiterFn) {
            bool b = waiterFn != (void*)rbx;
            ((void (*)(void *, bool))(*(StdFunctionImpl_vtbl**)waiterFn)->DeleteThis)(waiterFn, b);  // class: GUESS (confidence: medium) (read, not recorded)
            rbx->waiterFn = 0;
          }
          ++rbx;
          --n;
        } while (n);
      }
      BSTArrayHeapAllocator_Deallocate((void**)&g_BNetLogin_Waiters);
      g_BNetLogin_WaitersSize = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)&g_BNetLogin_WaitersSize);
    BSTArrayHeapAllocator_dtor((void*)&g_BNetLogin_Waiters);
  } catch (...) {
    throw;
  }
}
