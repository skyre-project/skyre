// deferred_event_source_dispatch.h -- deferred-modification event-source dispatch template (6 sibling thunks differ only in the
// "add pending sink" helper ADDFN). Layout: +0x00 sink array {data,cap,size@+0x10}; +0x18 pending-add list
// {data,cap,size@+0x28}; +0x30 pending-remove list {data,cap,size@+0x40}; +0x48 recursive spin lock; +0x50 notifying flag.
// Under the lock: flag=1; fold pending adds into the sinks (unless already notifying); call each sink's vfunc +8
// (stop on first nonzero result, skipping sinks listed pending-remove); restore flag; fold pending removes out.
#pragma once
#include "slots.h"
#include "event_source_array_find.h"
extern "C" void ADDFN(void*, void*);
extern "C" void FNAME(Src* s, void* a2) {
  EvLock g;
  BSAutoLock_BSSpinLock_ctor(&g.l, &s->lock);
  char v5 = s->busy;
  s->busy = 1;
  if (!v5 && s->adds.size) {
    _ReadWriteBarrier();
    unsigned n0 = s->adds.size;
    if (n0) {
      unsigned long long* v7 = s->adds.data;
      unsigned long long* e = v7 + n0;
      for (; v7 != e; ++v7) {
        if (Find(&s->sinks, v7) == 0xFFFFFFFF) ADDFN(s, v7);
      }
    }
    if (s->adds.data) s->adds.size = 0;
  }
  unsigned cnt = s->sinks.size;
  if (cnt) {
    unsigned long long* v12 = s->sinks.data;
    unsigned long long* v13 = v12 + cnt;
    int v14 = 0;
    if (v13 != v12) {
      do {
        if (v14) break;
        if (s->rems.size == 0 || Find(&s->rems, v12) == 0xFFFFFFFF) {
          char* o = (char*)*v12;
          v14 = ((int (*)(void*, void*, void*))(*(const EventSinkSlots_vtbl**)o)->ProcessEvent)(o, a2, s);
        }
        ++v12;
      } while (v13 != v12);
    }
  }
  s->busy = v5;
  if (!v5 && s->rems.size) {
    _ReadWriteBarrier();
    unsigned n1 = s->rems.size;
    if (n1) {
      unsigned long long* v17 = s->rems.data;
      unsigned long long* j = v17 + n1;
      for (; v17 != j; ++v17) {
        unsigned idx = Find(&s->sinks, v17);
        if (idx != 0xFFFFFFFF) {
          unsigned v20 = s->sinks.size;
          unsigned c = 1;
          unsigned rem = v20 - idx - 1;
          if (rem < c) c = rem;
          BSTArrayBase_MoveItems(&s->sinks.size, s->sinks.data, idx, v20 - c, c, 8);
          s->sinks.size--;
        }
      }
    }
    if (s->rems.data) s->rems.size = 0;
  }
}
