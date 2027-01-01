// name: CombatPathT::CreateMultiGoalRequest  // src: GUESS (confidence: medium) (allocates 0x150-byte request, constructs it, swaps into smart pointer with refcount)
// Allocates a 0x150-byte CombatPathingRequestMultiGoal, constructs it, and swaps it into the smart pointer *a1 (refcount at +8).
#include "polymorphic_object.h"
#include "types/CombatPathingRequestMultiGoal.h"
#include "types/MemoryManager.h"
#include <intrin.h>


extern "C" char DAT_141968968[];

#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void CombatPathingRequest_ctor_e4d90(void* self);  // 1408e4d90
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

#define EHCALL(x) try { x; } catch (...) { throw; }

extern "C" CombatPathingRequestMultiGoal* sub_1408ef8e0(s64* smartPtr /* src: GUESS (high) */) {
  char* request = (char*)MemoryManager::Instance().Allocate(0x150, 0, 0);  // src: GUESS (medium)
  if (request) {
    EHCALL(CombatPathingRequest_ctor_e4d90(request));
    *(void**)request = CombatPathingRequestMultiGoal_vftable;
    EHCALL(BSTArrayHeapAllocator_ctor(request + 0x118));
    EHCALL(BSTArrayBase_ctor(request + 0x128));
    EHCALL(BSTArrayHeapAllocator_ctor(request + 0x130));
    EHCALL(BSTArrayBase_ctor(request + 0x140));
    (*(int*)&((CombatPathingRequestMultiGoal*)request)->chosenGoal) = -1;
  } else {
    request = 0;
  }
  long long old = *smartPtr;  // src: GUESS (medium)
  if ((long long)request == old)
    return (CombatPathingRequestMultiGoal*)old;  // src: GUESS (low)
  if (request)
    _InterlockedIncrement((volatile long*)(request + 8));
  // Swap in the new request; the old one loses this smart pointer's reference.
  *smartPtr = (long long)request;
  if (!old)
    return (CombatPathingRequestMultiGoal*)request;
  // Last reference to the previous object: release it.
  if (_InterlockedExchangeAdd((volatile long*)(old + 8), -1) == 1)
    ((PolymorphicObject*)old)->DeletingDtor(1);
  return (CombatPathingRequestMultiGoal*)(*smartPtr);  // src: GUESS (low)
}
