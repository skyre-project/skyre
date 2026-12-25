// marketplace_event_registration.h -- shared shape of the MarketplaceEvent handler registration blocks.
// Each block: build a small std::function (inline storage, impl vtable 141b58078 + callback),
// allocate a 0x58-byte shared control block via the pooled allocator, construct it with
// sub_14012af60(cb, &eventId, &fn, &mode), tear the std::function down, then append the
// resulting {payload=cb+0x10, cb} pair to a global BSTArray (16-byte entries).
#pragma once
#include "slots.h"
#include <stddef.h>

struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250
extern "C" long long MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(void*, unsigned*, void*, unsigned*);  // 14012af60
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" char vtbl_141b58078[];  // std::_Func_impl_no_alloc<void(*)(EVENT_TYPE, vector<Detail>&, RESULT)>

namespace {
struct Impl { void* vt; void* fn; };
struct Func {  // std::function: 0x38 bytes of inline storage + impl pointer
  char inl[0x38];
  Impl* ptr;
  __forceinline Func(void* cb) {
    Impl* i = (Impl*)inl;
    i->vt = vtbl_141b58078;
    i->fn = cb;
    ptr = i;
  }
  __forceinline ~Func() {
    if (ptr) {
      ((void (*)(void*, bool))(*(const FunctionSlots_vtbl**)ptr)->DeleteThis)(ptr, (char*)ptr != inl);
      ptr = 0;
    }
  }
};
struct Ctl {
  static void* operator new(size_t) {
    if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
    return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, 0x58, 0, 0);
  }
  static void* operator new(size_t, void* p) { return p; }
  static void operator delete(void*) {}
  Ctl(unsigned* id, Func* f, unsigned* mode) { MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(this, id, f, mode); }
};
struct Sp { void* payload; void* ctrl; __forceinline ~Sp() {} };
struct RefCountBlock { void* vt; unsigned uses, weaks; unsigned char object[0x48]; };   // std::make_shared's block; src: GUESS (confidence: medium)
struct AFun { void* vt; void* arr; };
}

#define BSA74_REGISTER(DATA, SIZE, HDR, CB, EVID)                                   {                                                                                   Sp sp;                                                                            {                                                                                   Func f(CB);                                                                       Func* volatile pf = &f;                                                           unsigned mode = 2;                                                                unsigned id = (EVID);                                                             void* m = Ctl::operator new(0x58);                                                long long q = m ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(m, &id, &f, &mode) : 0;                           sp.payload = ((RefCountBlock*)q)->object;                                                     sp.ctrl = (void*)q;                                                             }                                                                                 AFun af;                                                                          af.vt = vtbl_1417e16e8;                                                           af.arr = &(DATA);                                                                 unsigned idx = BSTArrayBase_AddUninitialized(&(HDR), &af, (SIZE), 0x10);                          Sp* slot = &((Sp*)(DATA))[(unsigned long long)idx];                        slot->payload = sp.payload;                                                       slot->ctrl = sp.ctrl;                                                           }
