// name: CleanupStaticEntryTable  // src: GUESS (confidence: low) (releases refcounted entries in global table, frees table, resets count, then runs two teardown calls)
// Releases the refcounted entry table at DAT_143245540 (count DAT_143245550), then tears down the table.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char* DAT_143245540;
extern "C" unsigned int DAT_143245550;

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_14179d400() throw(...) {
    char* p = g_ProcessLists_RunActorUpdates_data;
    if (p) {
  unsigned int n = g_ProcessLists_dtor_BSTArrayBase;
  if (n) {
    char* e = p;
    unsigned int i = n;
    do {
      TESObjectREFR* obj = (TESObjectREFR*)*(char**)e;
      if (obj) {
        char* o = (char*)&static_cast<BSHandleRefObject&>(*obj);
        long r = _InterlockedDecrement((volatile long*)&obj->_refCount);
        if ((r & 0x3FF) == 0)
          ((NiRefObject*)o)->DeleteThis();
      }
      e += 0x10;
      --i;
    } while (i);
  }
  BSTArrayHeapAllocator_Deallocate((void**)&g_ProcessLists_RunActorUpdates_data);
  g_ProcessLists_dtor_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
}
