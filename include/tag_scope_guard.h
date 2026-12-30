// tag_scope_guard.h -- helpers shared by the bsr15 reconstructions (own dir).
#pragma once
#include <intrin.h>

struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void MemoryManager_OneTimeInit(void*, void*);  // 140cde810

extern "C" __declspec(thread) unsigned tls_memContext;  // module TLS +0x768

namespace {
struct TagScope {
  unsigned old;
  __forceinline TagScope(unsigned v) { old = tls_memContext; tls_memContext = v; }
  __forceinline ~TagScope() { tls_memContext = old; }
};
}
