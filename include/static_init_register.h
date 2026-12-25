// Shared declarations for the static-initializer thunks.
// The retail TLS allocation-tag word (module TLS +0x768) is defined ONCE here (selectany).
#pragma once
#include "slots.h"
extern "C" int atexit(void (*)());

extern "C" __declspec(thread) unsigned m47d_tls_tag;

// scope guard: save the tag, set a new value, restore on exit (gives the retail -2 EH frame)
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) { old = m47d_tls_tag; m47d_tls_tag = v; }
    ~TagScope() { m47d_tls_tag = old; }
};

// Registry-style singleton: first vtable slot after the dtor-ish slot 0 is Register(obj).
typedef void (*RegisterFn)(void* self, const void* obj);
static inline void RegistryRegister(void* reg, const void* obj) {
    ((RegisterFn)(*(const RegistrySlots_vtbl**)reg)->Register)(reg, obj);
}
