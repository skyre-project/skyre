// mkt_common.h -- shared helpers for the Marketplace event-registration family (anon namespace).
#pragma once
#include "slots.h"
#include <stddef.h>
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, size_t, int, int);  // 140cde250
extern "C" void* MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(void*, void*, void*, void*);  // 14012af60
extern "C" void SharedPtrControlBlock_Decref(void*);  // 14010bd30
extern "C" char vtbl_141b58078[];
namespace {
struct FnObj {
  void** vt;
  void* fn;
  char pad[0x28];
  FnObj* impl;
  FnObj(void* f) {
    vt = (void**)vtbl_141b58078;
    fn = f;
    impl = this;
  }
  ~FnObj() {
    FnObj* p = impl;
    if (p) {
      ((void (*)(void*, bool))(*(const FunctionSlots_vtbl**)p)->DeleteThis)(p, p != this);
      impl = 0;
    }
  }
};
struct RegArgs {
  int flag;
  int pad0;
  int id;
  int pad1;
  FnObj* tmp;
  void* volatile alloc;
};
__forceinline void* MakeNode(FnObj& f, int evt) {
  FnObj* volatile tmp = &f;
  int flag = 2;
  int id = evt;
  void* volatile alloc;
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  void* p = MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, 0x58, 0, 0);
  alloc = p;
  return p ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(p, &id, &f, &flag) : 0;
}
}
