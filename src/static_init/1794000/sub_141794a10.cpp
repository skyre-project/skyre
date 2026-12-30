// name: Shutdown_ReleaseRefcountedTable  // src: GUESS (confidence: medium) (decrements refcount on each table entry via InterlockedExchangeAdd, frees the table, then calls two )
// Releases refcounted entries in DAT_143230788[0..DAT_143230798), then resets the table and calls the cleanup helpers.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141794a10_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141794a10_obj {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_141794a10_obj) == 0x2C, "Struct_141794a10_obj layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void* DAT_143230788;
extern "C" unsigned int DAT_143230798;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141794a10() {
  try {
    void** entryBase = (void**)g_Main_UpdateComplexCount_data;
    if (entryBase) {
      unsigned int n = g_Main_UpdateComplexCount_BSTArrayBase;
      if (n) {
        unsigned int c = n;
        do {
          Struct_141794a10_obj* obj = (Struct_141794a10_obj*)*entryBase;
          if (obj) {
            char* p = (char*)&obj->handleRefObject;
            long r = _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) - 1;
            if ((r & 0x3ff) == 0)
              ((NiRefObject*)p)->DeleteThis();
          }
          entryBase++;
          c--;
        } while (c);
      }
      BSTArrayHeapAllocator_Deallocate((void**)&g_Main_UpdateComplexCount_data);
      g_Main_UpdateComplexCount_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
  } catch (...) {
    throw;
  }
}
