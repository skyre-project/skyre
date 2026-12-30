// name: CleanupStaticEntryTable  // src: GUESS (confidence: low) (releases refcounted entries in global table, frees table, resets count, then runs two teardown calls)
// Releases the refcounted entry table at DAT_143245540 (count DAT_143245550), then tears down the table.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14179d400_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14179d400_obj {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14179d400_obj) == 0x2C, "Struct_14179d400_obj layout");
}

extern "C" char* DAT_143245540;
extern "C" unsigned int DAT_143245550;

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_14179d400() {
  try {
    char* p = g_ProcessLists_RunActorUpdates_data;
    if (p) {
      unsigned int n = g_ProcessLists_dtor_BSTArrayBase;
      if (n) {
        char* e = p;
        unsigned int i = n;
        do {
          Struct_14179d400_obj* obj = (Struct_14179d400_obj*)*(char**)e;
          if (obj) {
            char* o = (char*)&obj->handleRefObject;
            long r = _InterlockedDecrement((volatile long*)&obj->refCount);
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
  } catch (...) {
    throw;
  }
}
