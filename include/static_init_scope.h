// Shared declarations for the static-initializer thunks.
// The retail TLS tag word (module TLS +0x768) is defined ONCE here (selectany) -- never per-TU.
#pragma once
#include "mem_context.h"
extern "C" unsigned int _tls_index;
extern "C" int atexit(void (*)());
struct Registry { virtual void v0(); virtual void Register(const void* desc); };
