// name: Shutdown_ReleaseRefcountedTable  // src: GUESS (confidence: medium) (decrements refcount on each table entry via InterlockedExchangeAdd, frees the table, then calls two )
// Releases refcounted entries in DAT_143230788[0..DAT_143230798), then resets the table and calls the cleanup helpers.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void* DAT_143230788;
extern "C" unsigned int DAT_143230798;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141794a10() throw(...) {
    void** entryBase = (void**)g_Main_UpdateComplexCount_data;
    if (entryBase) {
  unsigned int n = g_Main_UpdateComplexCount_BSTArrayBase;
  if (n) {
    unsigned int c = n;
    do {
      TESObjectREFR* obj = (TESObjectREFR*)*entryBase;
      if (obj) {
        char* p = (char*)&static_cast<BSHandleRefObject&>(*obj);
        long r = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) - 1;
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
}
