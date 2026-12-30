// name: FlushDeferredReleaseQueue  // src: GUESS (confidence: medium) (releases every queued ref-counted object under the lock; unbudgeted sibling of ProcessDeferredReleaseQueue)
// sub_140eec730 -- acquire the global recursive lock (owner tid DAT_14331c630, depth DAT_14331c634; blocking via sub_1401b4d80 when !flag, try-lock when flag),
// set busy flag DAT_14331c628, release and clear every ref-counted element of the global array (DAT_1420cee10, u16 count DAT_1420cee1a), clear count,
// busy = 0, then release the lock.
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace { struct Struct_140eec730_obj; }

namespace {
// Struct_140eec730_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eec730_slot {
    Struct_140eec730_obj* refObject;        // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eec730_slot) == 0x8, "Struct_140eec730_slot layout");
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int z);  // 1401b4d80
extern "C" unsigned DAT_14331c630;
extern "C" unsigned DAT_14331c634;
extern "C" unsigned char DAT_14331c628;
extern "C" char** DAT_1420cee10;
extern "C" unsigned short DAT_1420cee1a;

#define EHCALL(x) try { x; } catch (...) { throw; }

extern "C" void sub_140eec730(char flag /* src: GUESS (low) */) {
  unsigned threadId;  // src: GUESS (high)
  if (flag != 0) {
    // try-lock path: re-entrant if we already own it, otherwise CAS the depth from 0 to 1
    threadId = GetCurrentThreadId();
    _mm_lfence();
    if (g_RefHandleTable_BindSlotRef_lock == threadId) {
      _InterlockedIncrement((volatile long*)&g_RefHandleTable_BindSlotRef_int_2);
    } else {
      if (_InterlockedCompareExchange((volatile long*)&g_RefHandleTable_BindSlotRef_int_2, 1, 0) != 0) return;
      g_RefHandleTable_BindSlotRef_lock = threadId;
      _mm_sfence();
    }
  } else {
    BSRecursiveLock_Lock(&g_RefHandleTable_BindSlotRef_lock, 0);
  }
  g_ProcessDeferredReleaseQueue_flag = 1;
  unsigned short index = 0;  // src: GUESS (high)
  if (index < g_RefHandleTable_BindSlotRef_int) {
    do {
      Struct_140eec730_slot* slot = (Struct_140eec730_slot*)(g_RefHandleTable_BindSlotRef_pRefObj + index);  // src: GUESS (medium)
      NiRefObject* obj = (NiRefObject*)(slot->refObject);  // src: GUESS (medium)
      if (obj != nullptr) {
        slot->refObject = nullptr;
        // refcount at obj+8; on last release call virtual slot 1 (destructor)
        if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
          EHCALL(((void (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj));
        }
      }
      index = index + 1;
    } while (index < g_RefHandleTable_BindSlotRef_int);
  }
  *(unsigned*)&g_RefHandleTable_BindSlotRef_int = 0;
  g_ProcessDeferredReleaseQueue_flag = 0;
  _mm_lfence();
  // release one level of the recursive lock; clear owner when depth reaches 0
  if (g_RefHandleTable_BindSlotRef_lock == GetCurrentThreadId()) {
    if (g_RefHandleTable_BindSlotRef_int_2 == 1) {
      g_RefHandleTable_BindSlotRef_lock = 0;
      _mm_mfence();
      _InterlockedCompareExchange((volatile long*)&g_RefHandleTable_BindSlotRef_int_2, 0, 1);
    } else {
      _InterlockedDecrement((volatile long*)&g_RefHandleTable_BindSlotRef_int_2);
    }
  }
}
