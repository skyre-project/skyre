// counted_handle_ref_guard.h -- counted handle-ref guard (object +0x28 = refcount with 0x3ff mask; sub-object at +0x20 has the
// deleting vfunc +8).
#pragma once
#include "slots.h"
#include "engine_views.h"  // CountedObject, HandleObject, SpinLockWords
#include <intrin.h>
namespace {
struct H72 {
  char* p;
  ~H72() {
    if (p) {
      if ((_InterlockedDecrement(&((HandleObject*)p)->handle.refCount) & 0x3FF) == 0) ((void (*)(void*))(*(const RefCountedSlots_vtbl**)(&((HandleObject*)p)->handle))->DeleteThis)(&((HandleObject*)p)->handle);
    }
  }
};
}
