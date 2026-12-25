// Shared declarations for the static-initializer thunks.
// The retail TLS tag word (module TLS +0x768) is defined ONCE here (selectany) -- never per-TU.
#pragma once
extern "C" unsigned int _tls_index;
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" __declspec(thread) unsigned int tls_tag_768;
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
struct TagScope {
  unsigned int saved;
  TagScope(unsigned int tag) : saved(tls_tag_768) { tls_tag_768 = tag; }
  ~TagScope() { tls_tag_768 = saved; }
};
