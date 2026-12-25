#pragma once
// EH-frame guard: nontrivial dtor with no code (reproduces the retail -2 unwind state homing)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
namespace {
struct Guard {
  ~Guard() { _ReadWriteBarrier(); }
};
}
