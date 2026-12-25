// field_vcall_dyn_cast.h -- helpers shared by the bsa32 reconstructions.
#pragma once
#include <stddef.h>
#include <intrin.h>

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))
// virtual call: fetch object's vtable slot at byte offset 'off', cast to fn-ptr type T
#define VF_(T, obj, off) ((T)(*(void**)(*(char**)(obj) + (off))))

// canonical shared TLS alloc tag (+0x768). selectany so the whole-tree relink keeps one copy.
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

// dynamic_cast CRT routine (retail); never redeclare sub_1415a97da.
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
