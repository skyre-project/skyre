// name: BSTHashMap_ReleaseEntriesAndFree  // src: GUESS (confidence: low) (loops over 16-byte entries releasing refcounted pointers, then frees storage and zeroes count)
#include "types/ActorKnowledge.h"
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include "task_msg_ref28_spin_guard.h"

namespace {
// Struct_14071bf50_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14071bf50_data {
    unsigned char _pad_0[0x8];
    char* knowledge;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14071bf50_data) == 0x10, "Struct_14071bf50_data layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
#define EHCALL(x) try { x; } catch (...) { throw; }
extern "C" void sub_14071bf50(clib::BSTArray<void>* holder /* src: GUESS (low) */) {
  unsigned* count = &holder->size;  // src: GUESS (medium)
  if (holder->data != 0) {
    if (*count != 0) {
      char** cursor = &((Struct_14071bf50_data*)holder->data)->knowledge;  // src: GUESS (medium)
      unsigned long long remaining = *count;  // src: GUESS (medium)
      do {
        ActorKnowledge* entry = (ActorKnowledge*)*cursor;  // src: GUESS (medium) [retyped entry -> ActorKnowledge: GUESS (confidence: medium), read off the code]
        if (entry) {
          // last reference dropped: call the entry's release slot
          if (_InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
            EHCALL(((NiRefObject*)entry)->DeleteThis());
        }
        cursor += 2;
        remaining--;
      } while (remaining != 0);
    }
    EHCALL(BSTArrayHeapAllocator_Deallocate(holder));
    *count = 0;
  }
  EHCALL(BSTArrayBase_dtor_e0ca0(count));
  BSTArrayHeapAllocator_dtor(holder);
}
