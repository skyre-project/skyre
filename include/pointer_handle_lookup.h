// pointer_handle_lookup.h -- BSPointerHandle (ObjectRefHandle-style) lookup helpers for the core1
// reconstructions.  A handle is {index:20 | generation:6 (bits 20-25, mask 0x3F00000) ...}; the
// global handle table (16-byte entries at 0x1421a4280) maps index -> {flags, BSHandleRefObject*}.
// The ref'd object (e.g. a TESObjectREFR) embeds a BSHandleRefObject at +0x20 (vtable @+0x20,
// refcount word @+0x28: low 10 bits = count, upper bits = owning handle index << 11).
#pragma once
#include <intrin.h>

extern "C" char DAT_1421a4280[];

namespace {
struct HandleEntry {
  unsigned flags;     // bit 26 = active, bits 20-25 = generation
  unsigned pad;
  char*    ref;       // BSHandleRefObject* (== object + 0x20), or NULL
};

struct BSHandleRefObject {
  virtual void Slot0();
  virtual void DeleteThis();       // vtable slot 1
  volatile long refCount;          // +0x08 (low 10 bits = count, high bits = handle index << 11)
};

static __forceinline HandleEntry* HandleSlot(unsigned idx) {
  return (HandleEntry*)(DAT_1421a4280 + ((unsigned long long)idx << 4));
}
static __forceinline BSHandleRefObject* RefSub(char* obj) { return (BSHandleRefObject*)(obj + 0x20); }
static __forceinline void RefAdd(char* obj) {
  _InterlockedIncrement(&RefSub(obj)->refCount);
}
// Drop one reference; when the 10-bit count reaches zero call DeleteThis (vtable slot 1).
static __forceinline void RefRelease(BSHandleRefObject* r) {
  if (((_InterlockedExchangeAdd(&r->refCount, -1) - 1) & 0x3ff) == 0)
    r->DeleteThis();
}
}
