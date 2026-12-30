// module_tls_alloc_fields.h -- module-TLS fields the allocator reads (retail: one TLS block, these live at
// +0x6A9 / +0x6B0 / +0x768).  Defined selectany so every core1 TU can include it; names are
// shared so the linker folds them into one slot each.
#pragma once
extern "C" __declspec(thread) unsigned char tls_allowSizeRestrictedHeapUse;   // +0x6A9
extern "C" __declspec(thread) int tls_isInitingThread; // +0x6B0
extern "C" __declspec(thread) unsigned tls_memContext;    // +0x768 (heap slot / alloc tag)
