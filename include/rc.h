// rc.h -- intrusive refcount helpers for the BSResource stream objects (bsr7).
// The reference count lives in the high 20 bits of the dword at +0x10 (step 0x1000);
// the last release invokes vtable slot 0 (deleting dtor) with flag 1.
#pragma once
#include "slots.h"
#include <intrin.h>
namespace {
struct RCObj { void** vt; char pad[8]; volatile long refs; };
static __forceinline void RCRelease(RCObj* p) {
  volatile long* rc = &p->refs;
  unsigned cur = *rc;
  unsigned prev, nw;
  do {
    prev = cur;
    nw = prev - 0x1000;
    cur = _InterlockedCompareExchange(rc, nw, prev);
  } while (cur != prev);
  if ((nw & 0xfffff000u) == 0) ((void (*)(void*, int))((const RefCountedSlots_vtbl*)p->vt)->DeletingDtor)(p, 1);
}
static __forceinline void RCAddRef(RCObj* p) {
  volatile long* rc = &p->refs;
  unsigned cur = *rc;
  unsigned prev;
  do {
    prev = cur;
    cur = _InterlockedCompareExchange(rc, prev + 0x1000, prev);
  } while (cur != prev);
}
}
