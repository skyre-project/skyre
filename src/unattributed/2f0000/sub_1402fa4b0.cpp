// name: ListenerSet::PumpDeferred  // src: GUESS (confidence: medium) (deferred add/remove pump over a listener array)
// sub_1402fa4b0 -- sibling of sub_1402fae10 (deferred-update pump over a listener set): same three pointer
// arrays (live list +0x00 data/+0x10 count/+0x08 capacity, pending-add queue +0x18/+0x28, pending-remove queue
// +0x30/+0x40) under the recursive lock at +0x48 with the re-entrancy flag at +0x50, but pending adds are
// appended to the live list through the heap-allocator grow path (sub_140ce0a20 with a
// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> {vtbl 0x1417e16e8, owner}) and the dispatch passes a2 as the
// first argument of listener vslot 1 (listener, a2, owner).
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include "ref_ptr_recursive_lock_release.h"
#include "global_names.h"  // global names

// Opaque_1402fa4b0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402fa4b0_arg;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* out, void* lock);  // 140199fa0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned int cap, unsigned int elemSize);  // 140ce0a20
extern "C" void BSTArrayBase_MoveItems(void* cnt, void* data, int idx, int tail, int n, int sz);  // 140ce0980
extern "C" char DAT_1417e16e8[];   // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vftable
extern "C" char DAT_1417e1408[];   // BSTArrayBase::IAllocatorFunctor vftable

namespace {
struct AutoLk {
  RLockRel r;
  __forceinline AutoLk(void* lock) : r(0) { BSAutoLock_BSSpinLock_ctor(&r.l, lock); }
};
}

// linear search of arr (data/count at the given offsets) for element e; sets r to the index or -1
// and jumps to `miss` when the loop runs out without a hit (mirrors the inlined BSTArray::Find)
#define FIND_IN(DATAOFF, CNTOFF, E, R, MISS)                           R = 0xFFFFFFFFu;                                                      cnt = F_(unsigned, self, CNTOFF);                                     i = 0;                                                                if (cnt) {                                                              while (R == 0xFFFFFFFFu) {                                              R = i;                                                                if (F_(void**, self, DATAOFF)[i] != (E)) R = 0xFFFFFFFFu;             ++i;                                                                  if (i >= cnt) {                                                         if (R != 0xFFFFFFFFu) break;                                          goto MISS;                                                          }                                                                   }                                                                   } else {                                                                goto MISS;                                                          }


extern "C" int sub_1402fa4b0(BSTEventSource* self, Opaque_1402fa4b0_arg* arg /* src: GUESS (medium) */) {
  AutoLk lk(((char*)&self->lock));  // src: GUESS (medium) (recursive lock guard)
  char prev = *(char*)&self->notifying;  // src: GUESS (medium) (saved re-entrancy flag)
  *(char*)&self->notifying = 1;
  unsigned r, cnt, i;  // src: GUESS (low) (search index, count and loop index for FIND_IN)
  if (!prev && self->pendingRegisters.size) {
    _ReadWriteBarrier();
    unsigned n = self->pendingRegisters.size;  // src: GUESS (medium) (pending-add count)
    if (n) {
      void** p = self->pendingRegisters.items;  // src: GUESS (medium) (cursor into pending-add queue)
      void** end = p + n;  // src: GUESS (medium) (end of pending-add queue)
      for (; p != end; ++p) {
        FIND_IN(0, 0x10, *p, r, add1)
        if (0) {
        add1:
          // not already live: grow the live list and append
          unsigned long long fn[2];  // src: GUESS (medium) (allocator functor: vtbl + owner)
          fn[0] = (unsigned long long)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
          fn[1] = (unsigned long long)self;
          unsigned idx = BSTArrayBase_AddUninitialized(&self->sinks.size, fn, self->sinks.capacity, 8);  // src: GUESS (medium) (new slot index)
          fn[0] = (unsigned long long)BSTArrayBase_IAllocatorFunctor_vftable;
          if (idx != 0xFFFFFFFFu)
            self->sinks.items[idx] = *p;
        }
      }
    }
    if (self->pendingRegisters.data) self->pendingRegisters.size = 0;
  }
  int rv = 0;  // src: GUESS (medium) (listener dispatch result)
  unsigned total = self->sinks.size;  // src: GUESS (medium) (live listener count)
  if (total) {
    void** p = self->sinks.items;  // src: GUESS (medium) (cursor into live listener list)
    void** end = p + total;  // src: GUESS (medium) (end of live listener list)
    if (end != p) {
      do {
        if (rv) break;
        if (self->pendingUnregisters.size) {
          // skip listeners queued for removal
          FIND_IN(0x30, 0x40, *p, r, call1)
          goto skip1;
        }
      call1:
        rv = ((BSTEventSink*)(*p))->ProcessEvent((const void*)arg, (void*)self);
      skip1:
        ++p;
      } while (end != p);
    }
  }
  *(char*)&self->notifying = prev;
  if (!prev && self->pendingUnregisters.size) {
    _ReadWriteBarrier();
    unsigned n = self->pendingUnregisters.size;  // src: GUESS (medium) (pending-remove count)
    if (n) {
      void** p = self->pendingUnregisters.items;  // src: GUESS (medium) (cursor into pending-remove queue)
      void** end = p + n;  // src: GUESS (medium) (end of pending-remove queue)
      for (; p != end; ++p) {
        FIND_IN(0, 0x10, *p, r, skip2)
        {
          // remove the matched live entry, shifting the tail down
          unsigned left = cnt - r - 1;  // src: GUESS (medium) (entries after the match)
          unsigned m = left < 1u ? left : 1u;  // src: GUESS (medium) (number of entries to shift)
          BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, r, cnt - m, m, 8);
          --self->sinks.size;
        }
      skip2:;
      }
    }
    if (self->pendingUnregisters.data) self->pendingUnregisters.size = 0;
  }
  return rv;
}
