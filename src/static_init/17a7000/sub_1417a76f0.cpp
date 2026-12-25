// name: ResetLockPickStaticHolders  // src: GUESS (confidence: low) (three guarded release-and-zero slots with helper calls; sole caller is LocksPicked::func)
// sub_1417a76f0: three-slot lazy-init reset (guarded release of qword holder, zero dword, call helpers)
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* DAT_1432580a0;
extern "C" unsigned DAT_1432580b0;
extern "C" void* DAT_143258088;
extern "C" unsigned DAT_143258098;
extern "C" void* DAT_143258070;
extern "C" unsigned DAT_143258080;

extern "C" void sub_1417a76f0() {
  try {
    if (LocksPicked_func_static_BSTArrayHeapAllocator_2) {
      BSTArrayHeapAllocator_Deallocate(&LocksPicked_func_static_BSTArrayHeapAllocator_2);
      LocksPicked_func_static_BSTArrayBase_3 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&LocksPicked_func_static_BSTArrayBase_3);
    BSTArrayHeapAllocator_dtor(&LocksPicked_func_static_BSTArrayHeapAllocator_2);
    if (LocksPicked_func_static_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate(&LocksPicked_func_static_BSTArrayHeapAllocator);
      LocksPicked_func_static_BSTArrayBase_2 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&LocksPicked_func_static_BSTArrayBase_2);
    BSTArrayHeapAllocator_dtor(&LocksPicked_func_static_BSTArrayHeapAllocator);
    if (LocksPicked_func_static_data) {
      BSTArrayHeapAllocator_Deallocate(&LocksPicked_func_static_data);
      LocksPicked_func_static_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&LocksPicked_func_static_BSTArrayBase);
    BSTArrayHeapAllocator_dtor(&LocksPicked_func_static_data);
  } catch (...) {
    throw;
  }
}
