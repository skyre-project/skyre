// BSTEventSource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTEventSource.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTEventSource.cpp.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include "ref_ptr_recursive_lock_release.h"
#include <intrin.h>
// Opaque_1402fae10_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402fae10_arg;
extern "C" void BSAutoLock_BSSpinLock_ctor(void* out, void* lock);  // 140199fa0
extern "C" void BSTArray_push_back_f99a0(void* self, void* item);  // 1402f99a0
extern "C" void BSTArrayBase_MoveItems(void* cnt, void* data, unsigned idx, unsigned tail, unsigned n, int sz);  // 140ce0980
namespace {
struct AutoLk {
  RLockRel r;
  __forceinline AutoLk(void* lock) : r(0) { BSAutoLock_BSSpinLock_ctor(&r.l, lock); }
};
}
#define FIND_IN(DATAOFF, CNTOFF, E, R, MISS)                           R = 0xFFFFFFFFu;                                                      cnt = F_(unsigned, self, CNTOFF);                                     i = 0;                                                                if (cnt) {                                                              while (R == 0xFFFFFFFFu) {                                              R = i;                                                                if (F_(void**, self, DATAOFF)[i] != (E)) R = 0xFFFFFFFFu;             ++i;                                                                  if (i >= cnt) {                                                         if (R != 0xFFFFFFFFu) break;                                          goto MISS;                                                          }                                                                   }                                                                   } else {                                                                goto MISS;                                                          }
// Opaque_1403985e0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403985e0_arg;
extern "C" void BSTArray_push_back_983b0(void* self, void* item);  // 1403983b0
namespace {
struct AutoLk_1403985e0 {
  RLockRel r;  // src: GUESS (low) (lock release helper, only its storage is known)
  __forceinline AutoLk_1403985e0(void* lock) : r(0) { BSAutoLock_BSSpinLock_ctor(&r.l, lock); }
};
}
namespace {
// Struct_1402413e0_listener: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402413e0_listener {
    void* unk00;                        // 00
};
static_assert(sizeof(Struct_1402413e0_listener) == 0x8, "Struct_1402413e0_listener layout");
}
// Opaque_1402413e0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402413e0_arg;
extern "C" void BSTArray_push_back_408a0(void* self, void* entry);  // 1402408a0
// 140ce0980
namespace {
struct LockGuard {
  volatile unsigned* lk;  // src: GUESS (medium) lock owner/count pair
  LockGuard(void* addr /* src: GUESS (high) lock address at self+0x48 */) { ((void* (*)(void* outLock, void* lockAddr))BSAutoLock_BSSpinLock_ctor)(&lk, addr); }
  ~LockGuard() {
    if (lk) {
      _mm_lfence();
      if (lk[0] == GetCurrentThreadId()) {
        if (lk[1] == 1) {
          lk[0] = 0;
          _mm_mfence();
          _InterlockedCompareExchange((volatile long*)&lk[1], 0, 1);
        } else {
          _InterlockedDecrement((volatile long*)&lk[1]);
        }
      }
    }
  }
};
__forceinline unsigned findIdx(void** data /* src: GUESS (high) array to scan */, unsigned n /* src: GUESS (high) element count */, void* v /* src: GUESS (high) value to find */) {
  unsigned r = ~0u;  // src: GUESS (high) found index or ~0u
  for (unsigned i = 0; i < n && r == ~0u; ++i) {  // src: GUESS (high) scan index
    r = i;
    if (data[i] != v) r = ~0u;
  }
  return r;
}
}
// Opaque_1409744e0_lockHolder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409744e0_lockHolder;
extern "C" long long BSTArray_push_back_731a0(void* self, void** item);  // 1409731a0
// 140ce0980
namespace {
struct LockRel {
    void** slot;
    ~LockRel() {
        void* lockPtr = *slot;  // src: GUESS (medium) lock object pointer from guard slot
        if (lockPtr) {
            _mm_lfence();
            unsigned* lockWords = (unsigned*)lockPtr;  // src: GUESS (medium) [0]=owner thread id, [1]=recursion count
            if (lockWords[0] == GetCurrentThreadId()) {
                if (lockWords[1] == 1) {
                    lockWords[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lockWords + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lockWords + 1));
                }
            }
        }
    }
};
}

// sub_1402fae10  name: BSTEventSource::Dispatch  // src: GUESS (confidence: medium) (locks self+0x48, flushes pending adds, calls vfunc 1 on live sinks, then applies pending removes; Pu)
// sub_1402fae10 -- deferred-update pump for a listener set (a classic "event sink" container).
// Three pointer arrays: the live list (+0x00 data, +0x10 count), a pending-add queue (+0x18
// data, +0x28 count) and a pending-remove queue (+0x30 data, +0x40 count), guarded by the
// recursive lock at +0x48 with a re-entrancy flag at +0x50.  Under the lock it flushes
// pending adds into the live list (unique), dispatches vfunc 1 (arg, container) to every live
// sink that is not queued for removal, stopping at the first sink that returns non-zero, then
// restores the flag and, if not nested, applies the pending removals.
void BSTEventSource::Dispatch_1402fae10(void* arg__p) {
    SKD_FN(1402fae10);
    BSTEventSource* self = this;
    Opaque_1402fae10_arg* arg = (Opaque_1402fae10_arg*)arg__p;
  AutoLk lk(((char*)&self->lock));  // src: GUESS (medium) recursive lock guard
  char wasNested = *(char*)&self->notifying;  // src: GUESS (medium) previous re-entrancy flag
  *(char*)&self->notifying = 1;
  unsigned hitIdx, cnt, i;  // src: GUESS (medium) hitIdx = search result, cnt/i = search scratch
  if (!wasNested && self->pendingRegisters.size) {
    _ReadWriteBarrier();
    unsigned n = self->pendingRegisters.size;  // src: GUESS (high) pending-add count
    if (n) {
      void** pending = self->pendingRegisters.items;  // src: GUESS (medium) pending-add cursor
      void** end = pending + n;  // src: GUESS (high) one past last pending add
      for (; pending != end; ++pending) {
        FIND_IN(0, 0x10, *pending, hitIdx, add1)
        if (0) {
        add1:
          BSTArray_push_back_f99a0(self, pending);
        }
      }
    }
    if (self->pendingRegisters.data) self->pendingRegisters.size = 0;
  }
  unsigned liveCount = self->sinks.size;  // src: GUESS (high) live list count
  if (liveCount) {
    void** sink = self->sinks.items;  // src: GUESS (medium) live sink cursor
    void** end = sink + liveCount;  // src: GUESS (high) one past last live sink
    int handled = 0;  // src: GUESS (medium) non-zero once a sink reports handled
    if (end != sink) {
      do {
        if (handled) break;
        if (self->pendingUnregisters.size) {
          FIND_IN(0x30, 0x40, *sink, hitIdx, call1)
          goto skip1;
        }
      call1:
        handled = ((BSTEventSink*)(*sink))->ProcessEvent((const void*)arg, (void*)self);
      skip1:
        ++sink;
      } while (end != sink);
    }
  }
  *(char*)&self->notifying = wasNested;
  if (!wasNested && self->pendingUnregisters.size) {
    _ReadWriteBarrier();
    unsigned n = self->pendingUnregisters.size;  // src: GUESS (high) pending-remove count
    if (n) {
      void** pending = self->pendingUnregisters.items;  // src: GUESS (medium) pending-remove cursor
      void** end = pending + n;  // src: GUESS (high) one past last pending remove
      for (; pending != end; ++pending) {
        FIND_IN(0, 0x10, *pending, hitIdx, skip2)
        {
          unsigned tailCount = cnt - hitIdx - 1;  // src: GUESS (medium) elements after the hit
          unsigned numToMove = tailCount < 1u ? tailCount : 1u;  // src: GUESS (medium) shift count, capped at 1
          BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, hitIdx, cnt - numToMove, numToMove, 8);
          --self->sinks.size;
        }
      skip2:;
      }
    }
    if (self->pendingUnregisters.data) self->pendingUnregisters.size = 0;
  }
}

// sub_1403985e0  name: BSTEventSource<PerkAdded::Event>::Notify  // src: FO4_PDB (?Notify@?$BSTEventSource@UEvent@PerkAdded@@@@QEAAXAEBUEvent@PerkAdded@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 10.9, 7.2 above the next one)
// sub_1403985e0 -- sibling of sub_1403985e0 (same deferred-update pump; only the pending-add callee differs: sub_1403983b0).
// Three pointer arrays: the live list (+0x00 data, +0x10 count), a pending-add queue (+0x18
// data, +0x28 count) and a pending-remove queue (+0x30 data, +0x40 count), guarded by the
// recursive lock at +0x48 with a re-entrancy flag at +0x50.  Under the lock it flushes
// pending adds into the live list (unique), dispatches vfunc 1 (arg, container) to every live
// sink that is not queued for removal, stopping at the first sink that returns non-zero, then
// restores the flag and, if not nested, applies the pending removals.
void BSTEventSource::Notify(void* arg__p) {
    SKD_FN(1403985e0);
    BSTEventSource* self = this;
    Opaque_1403985e0_arg* arg /* src: GUESS (low) */ = (Opaque_1403985e0_arg*)arg__p;
  AutoLk_1403985e0 lk(((char*)&self->lock));  // src: GUESS (low) (recursive lock guard for the whole pump)
  char prev = *(char*)&self->notifying;  // src: GUESS (medium) (saved re-entrancy flag, restored at the end)
  *(char*)&self->notifying = 1;
  unsigned r;  // src: GUESS (medium) (search result index, 0xFFFFFFFF when not found)
  unsigned cnt;  // src: GUESS (medium) (element count used by FIND_IN)
  unsigned i;  // src: GUESS (medium) (loop index used by FIND_IN)
  if (!prev && self->pendingRegisters.size) {
    _ReadWriteBarrier();
    unsigned n = self->pendingRegisters.size;  // src: GUESS (medium) (pending-add count)
    if (n) {
      void** p = self->pendingRegisters.items;  // src: GUESS (medium) (cursor over pending-add queue)
      void** end = p + n;  // src: GUESS (medium) (one past the last pending-add entry)
      for (; p != end; ++p) {
        FIND_IN(0, 0x10, *p, r, add1)
        if (0) {
        add1:
          BSTArray_push_back_983b0(self, p);
        }
      }
    }
    if (self->pendingRegisters.data) self->pendingRegisters.size = 0;
  }
  unsigned total = self->sinks.size;  // src: GUESS (medium) (live list count)
  if (total) {
    void** p = self->sinks.items;  // src: GUESS (medium) (cursor over live sinks)
    void** end = p + total;  // src: GUESS (medium) (one past the last live sink)
    int rv = 0;  // src: GUESS (medium) (non-zero return from a sink stops the dispatch)
    if (end != p) {
      do {
        if (rv) break;
        if (self->pendingUnregisters.size) {
          FIND_IN(0x30, 0x40, *p, r, call1)
          goto skip1;
        }
      call1:
        rv = ((BSTEventSink*)(*p))->ProcessEvent((const void*)arg, (void*)self);  // class: GUESS (confidence: low) (read, not recorded)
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
      void** p = self->pendingUnregisters.items;  // src: GUESS (medium) (cursor over pending-remove queue)
      void** end = p + n;  // src: GUESS (medium) (one past the last pending-remove entry)
      for (; p != end; ++p) {
        FIND_IN(0, 0x10, *p, r, skip2)
        {
          unsigned left = cnt - r - 1;  // src: GUESS (medium) (entries after the removed index)
          unsigned m = left < 1u ? left : 1u;  // src: GUESS (medium) (number of entries to shift, capped at 1)
          BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, r, cnt - m, m, 8);
          --self->sinks.size;
        }
      skip2:;
      }
    }
    if (self->pendingUnregisters.data) self->pendingUnregisters.size = 0;
  }
}

// sub_1402413e0  name: BSTEventSource::SendEvent  // src: GUESS (confidence: medium) (dispatches to listeners under a spinlock with pending add/remove lists; sole named caller sends cont)
// sub_1402413e0 -- dispatch pass over a listener set. Layout: +0 listeners (data) / +0x10 count; +0x18 pending-add list /
// +0x28 count; +0x30 pending-remove list / +0x40 count; +0x48 lock; +0x50 "dispatching" flag. Under the lock and with the
// flag set: merge each pending-add entry into the listener array (sub_1402408a0, skipping duplicates), clear the pending
// list; then call vfn[1](listener, arg, self) on every listener that is not pending-removal, stopping at the first non-zero
// result. Restore the flag; if we were the outermost dispatch, remove every pending-remove entry from the listener array
// (sub_140ce0980) and clear that list. The lock is released on exit.
void BSTEventSource::SendEvent_1402413e0(void* arg__p) {
    SKD_FN(1402413e0);
    Opaque_1402413e0_arg* arg /* src: GUESS (medium) event payload forwarded to listeners */ = (Opaque_1402413e0_arg*)arg__p;
  LockGuard guard((char*)&this->lock);  // src: GUESS (high) RAII lock release on exit
  char wasDispatching = *(char*)&this->notifying;  // src: GUESS (high) saved flag, restored at the end
  *(char*)&this->notifying = 1;
  if (!wasDispatching && this->pendingRegisters.size) {
    unsigned pendingAddCount = this->pendingRegisters.size;  // src: GUESS (high)
    void** pendingAdd = this->pendingRegisters.items;  // src: GUESS (high)
    void** pendingAddEnd = pendingAdd + pendingAddCount;  // src: GUESS (high)
    for (; pendingAdd != pendingAddEnd; ++pendingAdd) {
      unsigned listenerCount = this->sinks.size;  // src: GUESS (high)
      if (listenerCount == 0 || findIdx(this->sinks.items, listenerCount, *pendingAdd) == ~0u)
        BSTArray_push_back_408a0(this, pendingAdd);
    }
    if (this->pendingRegisters.data) this->pendingRegisters.size = 0;
  }
  unsigned cnt = this->sinks.size;  // src: GUESS (high) listener count
  if (cnt) {
    void** listeners = this->sinks.items;  // src: GUESS (high)
    void** listenersEnd = listeners + cnt;  // src: GUESS (high)
    int result = 0;  // src: GUESS (high) first non-zero callback result
    for (; listeners != listenersEnd; ++listeners) {
      if (result) break;
      unsigned pendingRemoveCount = this->pendingUnregisters.size;  // src: GUESS (high)
      if (pendingRemoveCount == 0 || findIdx(this->pendingUnregisters.items, pendingRemoveCount, *listeners) == ~0u) {
        Struct_1402413e0_listener* listener = (Struct_1402413e0_listener*)*listeners;  // src: GUESS (high)
        result = ((BSTEventSink*)listener)->ProcessEvent((const void*)arg, (void*)this);
      }
    }
  }
  *(char*)&this->notifying = wasDispatching;
  if (!wasDispatching && this->pendingUnregisters.size) {
    unsigned pendingRemoveCount = this->pendingUnregisters.size;  // src: GUESS (high)
    void** pendingRemove = this->pendingUnregisters.items;  // src: GUESS (high)
    void** pendingRemoveEnd = pendingRemove + pendingRemoveCount;  // src: GUESS (high)
    for (; pendingRemove != pendingRemoveEnd; ++pendingRemove) {
      unsigned listenerCount = this->sinks.size;  // src: GUESS (high)
      if (listenerCount == 0) continue;
      unsigned index = findIdx(this->sinks.items, listenerCount, *pendingRemove);  // src: GUESS (high)
      if (index == ~0u) continue;
      unsigned tail = listenerCount - index - 1;  // src: GUESS (medium) entries after index
      unsigned moveCount = tail < 1u ? tail : 1u;  // src: GUESS (medium) entries to shift down
      ((void (*)(void* arr, void* data, int idx, int n, int cnt, int elemSz))BSTArrayBase_MoveItems)(&this->sinks.size, this->sinks.data, index, listenerCount - moveCount, moveCount, 8);
      this->sinks.size += (unsigned)-1;
    }
    if (this->pendingUnregisters.data) this->pendingUnregisters.size = 0;
  }
}

// sub_1409744e0  name: BSTEventSource::AddEventSink  // src: GUESS (confidence: medium) (takes a lock, appends to pending-add or main list if absent, removes from pending-remove list)
// sub_1409744e0 -- event source: register a sink -- append it to the pending-add list while a dispatch is running,
// else to the main list, unless already present; drop it from the pending-remove list.
void BSTEventSource::AddEventSink(BSTEventSink* sink /* src: GUESS (medium) */) {
    SKD_FN(1409744e0);
    BSTEventSource* self = this;
    char* addTarget;  // src: GUESS (low) list-or-pending base chosen for insert
    unsigned pendingIdx;  // src: GUESS (medium) index of sink in pending-add list, -1 if absent
    unsigned pendingCount;  // src: GUESS (medium) count at self+0x28
    unsigned pendingI;  // src: GUESS (low) scan cursor
    unsigned mainIdx;  // src: GUESS (medium) index of sink in main list, -1 if absent
    unsigned mainCount;  // src: GUESS (medium) count at self+0x10
    unsigned mainI;  // src: GUESS (low) scan cursor
    unsigned removeIdx;  // src: GUESS (medium) index of sink in pending-remove list
    unsigned removeCount;  // src: GUESS (medium) count at self+0x40
    unsigned removeI;  // src: GUESS (low) scan cursor
    int moveCount;  // src: GUESS (low) elements to shift on removal
    if (!sink)
        return;
    BSTEventSink* sinkCopy = sink;  // src: GUESS (medium) by-address copy passed to insert
    Opaque_1409744e0_lockHolder* lockHolder;  // src: GUESS (medium) BSAutoLock guard storage
    ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&lockHolder, &self->lock);
    LockRel rel = { (void**)&lockHolder };  // src: GUESS (medium) scope guard that releases the lock on exit
    if (self->notifying) {
        addTarget = (char*)&self->pendingRegisters;
        pendingIdx = 0xFFFFFFFF;
        pendingCount = self->pendingRegisters.size;
        pendingI = 0;
        if (pendingCount) {
            while (pendingIdx == 0xFFFFFFFF) {
                if ((self->pendingRegisters.items)[pendingI] == sink)
                    pendingIdx = pendingI;
                if (++pendingI >= pendingCount) {
                    if (pendingIdx != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        mainIdx = 0xFFFFFFFF;
        mainCount = self->sinks.size;
        mainI = 0;
        if (mainCount) {
            while (mainIdx == 0xFFFFFFFF) {
                if ((self->sinks.items)[mainI] == sink)
                    mainIdx = mainI;
                if (++mainI >= mainCount) {
                    if (mainIdx != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
L16:
        addTarget = (char*)self;
    }
L17:
    BSTArray_push_back_731a0(addTarget, (void**)&sinkCopy);
L18:
    removeIdx = 0xFFFFFFFF;
    removeCount = self->pendingUnregisters.size;
    removeI = 0;
    if (removeCount) {
        while (removeIdx == 0xFFFFFFFF) {
            if ((self->pendingUnregisters.items)[removeI] == sink)
                removeIdx = removeI;
            if (++removeI >= removeCount) {
                if (removeIdx == 0xFFFFFFFF)
                    goto L27;
                break;
            }
        }
        unsigned tail = removeCount - removeIdx - 1;  // src: GUESS (low) elements after removed slot
        moveCount = 1;
        if (tail < 1)
            moveCount = tail;
        ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&self->pendingUnregisters.size, self->pendingUnregisters.data, removeIdx, removeCount - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
L27:
    ;
}
