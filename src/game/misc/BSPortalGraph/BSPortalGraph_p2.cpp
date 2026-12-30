// BSPortalGraph: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPortalGraph.h
#include "types/NiAVObject.h"
#include "types/BSFadeNode.h"
#include "types/BSPortalGraph.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140fda4e0_registry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fda4e0_registry {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fda4e0_registry) == 0x18, "Struct_140fda4e0_registry layout");
}

namespace {
// Struct_140fda4e0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fda4e0_list {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fda4e0_list) == 0x18, "Struct_140fda4e0_list layout");
}
extern "C" unsigned long DAT_14332de40;
extern "C" unsigned long DAT_14332de44;
extern "C" void BSRecursiveLock_Lock(void* lock, int mode);  // 1401b4d80
extern "C" void BSTArray_NiPointer_NiAVObject_Add(void* list, NiAVObject* item);  // 140222820
extern "C" void BSTArray_RemoveRangeReleaseRefs(clib::BSTArray<void>* self, unsigned index, unsigned count);  // 140fdb540
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" unsigned BSTArrayBase_AddUninitialized(void* a, void* functor, unsigned n, int sz);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
#define EHCALL(x) try { x; } catch (...) { throw; }

// sub_140fda3b0  name: BSPortalGraph::AttachAlwaysRenderChild  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSPortalGraph::AttachAlwaysRenderChild: adds a node to the list of what is always rendered and takes it out of the other one, under the lock; called with the graph and a node)
// sub_140fda3b0 -- register/unregister a handle in the two pointer lists at p1+0x78 (count +0x88) and
// p1+0x90 (count +0xa0) under a recursive thread lock (DAT_14332de40 owner, DAT_14332de44 depth); returns the
// owning thread id, or 1 when the outermost release happens. Partial: transcribed from the decompiled
// control flow (goto structure kept), not diff-verified.
unsigned long BSPortalGraph::AttachAlwaysRenderChild(BSFadeNode* handle /* src: GUESS (medium) */) {
    SKD_FN(140fda3b0);
  if (handle == nullptr) return 0;
  BSRecursiveLock_Lock(&BSPortalGraph_DetachSafeQAlwaysRenderChild_kAlwaysQueueCrit, 0);
  unsigned int foundIdx = 0xffffffffu;  // src: GUESS (medium)
  unsigned int unused0 = 0;  // src: GUESS (low)
  unsigned int listCount = this->attachAlwaysRenderQueue.size;  // src: GUESS (medium)
  if (listCount != 0) {
    unsigned int idx = 0;  // src: GUESS (medium)
    do {
      if ((int)foundIdx != -1) goto code_r0;
      unsigned int next = idx + 1;  // src: GUESS (medium)
      foundIdx = idx;
      if (((long long*)this->attachAlwaysRenderQueue.data)[(unsigned long long)idx] != (long long)handle) foundIdx = 0xffffffffu;
      idx = next;
    } while (idx < *(unsigned int*)((char*)this + offsetof(BSPortalGraph, attachAlwaysRenderQueue.size)));
    if ((int)foundIdx != -1) goto code_r0;
  }
  BSTArray_NiPointer_NiAVObject_Add(&this->attachAlwaysRenderQueue, handle);
  {
    unsigned int foundIdx2 = 0xffffffffu;  // src: GUESS (medium)
    unsigned int idx2 = 0;  // src: GUESS (medium)
    unsigned int listCount2 = this->detachAlwaysRenderQueue.size;  // src: GUESS (medium)
    if (listCount2 != 0) {
      do {
        unsigned int cur = idx2;  // src: GUESS (medium)
        if ((int)foundIdx2 != -1) goto LAB_140fda466;
        unsigned int next = cur + 1;  // src: GUESS (medium)
        if (((long long*)this->detachAlwaysRenderQueue.data)[(unsigned long long)cur] != (long long)handle) cur = 0xffffffffu;
        foundIdx2 = cur;
        idx2 = next;
      } while (idx2 < *(unsigned int*)((char*)this + offsetof(BSPortalGraph, detachAlwaysRenderQueue.size)));
      if ((int)foundIdx2 != -1) {
      LAB_140fda466:
        BSTArray_RemoveRangeReleaseRefs((clib::BSTArray<void>*)&this->detachAlwaysRenderQueue, foundIdx2, 1);
      }
    }
  }
  (void)unused0;
code_r0:
  {
    unsigned long threadId = GetCurrentThreadId();  // src: GUESS (high)
    if (BSPortalGraph_DetachSafeQAlwaysRenderChild_kAlwaysQueueCrit == threadId) {
      if (g_BSPortalGraph_int == 1) {
        BSPortalGraph_DetachSafeQAlwaysRenderChild_kAlwaysQueueCrit = 0;
        g_BSPortalGraph_int = 0;
        return 1;
      }
      g_BSPortalGraph_int = g_BSPortalGraph_int - 1;
    }
    return threadId;  // src: GUESS (low)
  }
}

// sub_140fda4e0  name: BSPortalGraph::DetachAlwaysRenderChild  // src: FO4_PDB (order: between 140fda3b0 and 140fda600; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 272, here 270)
// sub_140fda4e0 -- register `p` in the global-locked registry: lock (DAT_14332de40/44, sub_1401b4d80); i = sub_140ce0a20(self+0xa0, &{vtbl_1417e16e8,self+0x90},
// self->+0x98, 8); if i != -1: data[i] = p, acquire p (rc@+8); then search the array at self+0x78 (count +0x88) for p and remove it via sub_140fdb540(arr, idx, 1);
// release the lock (inline recursive-owner release).
void BSPortalGraph::DetachAlwaysRenderChild(BSFadeNode* item /* src: GUESS (medium) */) {
    SKD_FN(140fda4e0);
  BSRecursiveLock_Lock(&(*(unsigned*)&BSPortalGraph_DetachSafeQAlwaysRenderChild_kAlwaysQueueCrit), 0);
  char* registry = (char*)&this->detachAlwaysRenderQueue;  // src: GUESS (medium) -- registry array at +0x90
  struct { void* vt; void* a; } functor;  // src: GUESS (medium) -- search functor for sub_140ce0a20
  functor.vt = vtbl_1417e16e8;
  functor.a = registry;
  unsigned slot;  // src: GUESS (medium) -- index returned by sub_140ce0a20
  EHCALL(slot = BSTArrayBase_AddUninitialized((char*)&((Struct_140fda4e0_registry*)registry)->count[0], &functor, *(unsigned*)&((Struct_140fda4e0_registry*)registry)->capacity, 8));
  if (slot != 0xFFFFFFFFu) {
    (*(char***)registry)[slot] = (char*)item;
    if (item != nullptr) _InterlockedIncrement((volatile long*)&item->_refCount);  // acquire the stored object
  }
  Struct_140fda4e0_list* list = (Struct_140fda4e0_list*)&this->attachAlwaysRenderQueue;  // src: GUESS (medium) -- second array, searched for item
  unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium) -- index of item in list
  u64 scanPos = 0;  // src: GUESS (medium) -- linear scan cursor
  unsigned count = list->count;  // src: GUESS (medium) -- element count
  if (count != 0) {
    unsigned hit;  // src: GUESS (low)
    unsigned next;  // src: GUESS (low)
    do {
      u64 cursor = scanPos;  // src: GUESS (low)
      if ((int)foundIdx != -1) goto call;
      next = (unsigned)cursor + 1;
      hit = cursor;
      if (((char**)list->entries)[cursor] != (char*)item) hit = 0xFFFFFFFFu;
      foundIdx = hit;
      scanPos = next;
    } while (next < count);
    if ((int)hit != -1) {
    call:
      BSTArray_RemoveRangeReleaseRefs((clib::BSTArray<void>*)list, foundIdx, 1);  // remove item from list
    }
  }
  _mm_lfence();
  if ((BSPortalGraph_DetachSafeQAlwaysRenderChild_kAlwaysQueueCrit) == GetCurrentThreadId()) {
    if ((g_BSPortalGraph_int) == 1) {
      BSPortalGraph_DetachSafeQAlwaysRenderChild_kAlwaysQueueCrit = 0;
      _mm_mfence();
      _InterlockedCompareExchange((volatile long*)&(*(unsigned*)&g_BSPortalGraph_int), 0, 1);
    } else {
      _InterlockedDecrement((volatile long*)&(*(unsigned*)&g_BSPortalGraph_int));
    }
  }
}
