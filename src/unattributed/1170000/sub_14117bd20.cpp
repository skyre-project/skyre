// name: ResolveSlotObject  // src: GUESS (confidence: low) (loads *slot, forwards non-null value to sub_140cf3250, otherwise returns uninitialised value)
// Loads *slot; if non-null, forwards it to sub_140cf3250 (result passed through); EH-state wrapper.
#include <windows.h>

namespace {
// Struct_14117bd20_lockHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117bd20_lockHandle {
    void* lock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117bd20_lockHandle) == 0x8, "Struct_14117bd20_lockHandle layout");
}

extern "C" void RefCountImpl_Release(void* p) throw(...);  // 140cf3250

// Scope-guard cleanup: releases the read lock only if it was actually taken.
extern "C" void sub_14117bd20(Struct_14117bd20_lockHandle* lockHandle /* src: GUESS (low) */) noexcept {
    if (lockHandle->lock != nullptr) RefCountImpl_Release(lockHandle->lock);
}
