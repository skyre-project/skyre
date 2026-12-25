// havok_string_buf.h -- Havok's string under construction (hkStringBuf): an array of characters, the closing 0 counted, that
// starts inside the object and moves to the heap for temporary data when it grows.
// Names src: HAVOK_SDK (hkStringBuf), LE_MAP (printf, replace)
#pragma once
#include "havok_object.h"
#include "types/hkStringBuf.h"

extern "C" char DAT_1420bce00[];  // the allocator for temporary containers
extern "C" void hkStringBuf_ctor_ad370(hkStringBuf* self, const char* text);  // 140aad370: constructor
extern "C" void hkStringBuf_printf(hkStringBuf* self, const char* format, ...);  // 140aadd40: printf
extern "C" void hkStringBuf_appendPrintf(hkStringBuf* self, const char* format, ...);  // 140aade60: appends formatted text
extern "C" void hkStringBuf_append(hkStringBuf* self, const char* text, int length);  // 140aae3a0: appends; -1: up to the closing 0
extern "C" void hkStringBuf_prepend(hkStringBuf* self, const char* text, int length);  // 140aae450: puts text in front
extern "C" bool hkStringBuf_replace_ae870(hkStringBuf* self, const char* from, const char* to, int all);  // 140aae870: replace

namespace havok {

__forceinline hkMemoryAllocator* TempContainerHeap() { return (hkMemoryAllocator*)DAT_1420bce00; }

__forceinline int Length(const hkStringBuf& text) { return text.string.size - 1; }

// ~hkStringBuf
__forceinline void Free(hkStringBuf& text) {
    text.string.size = 0;
    if (text.string.capacityAndFlags >= 0)
        TempContainerHeap()->bufFree(text.string.data, text.string.capacityAndFlags & kArrayCapacityMask);
    text.string.data = nullptr;
    text.string.capacityAndFlags = kArrayDontFree;
}

// hkStringPtr keeps a flag in the lowest bit of its pointer.
__forceinline const char* Text(const clib::hkStringPtr& string) { return (const char*)(*(const unsigned long long*)&string & ~1ull); }

}  // namespace havok
