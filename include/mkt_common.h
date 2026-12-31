// mkt_common.h -- shared helpers for the Marketplace event-registration family (anon namespace).
#pragma once
#include "types/MemoryManager.h"
#include "slots.h"
#include <stddef.h>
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
  void* p = MemoryManager::Instance().Allocate(0x58, 0, 0);
  alloc = p;
  return p ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(p, &id, &f, &flag) : 0;
}
}
