// name: hkStringBuf::appendPrintf  // src: FO4_PDB (hkStringBuf::appendPrintf, matching code)
// Appends text in the way of printf. The buffer grows until the text fits.
#include <stdarg.h>
#include "havok_inplace_array.h"
#include "global_names.h"  // global names

struct hkStringBuf;

extern "C" char DAT_1420bce00[];  // the heap for memory of short life
extern "C" int hkString_vsnprintf(char* buffer, int size, const char* format, va_list arguments);  // 140aa5810: hkString::vsnprintf
extern "C" void hkStringBuf_append(hkStringBuf* self, const char* text, int length);  // 140aae3a0: append; -1: up to its end

extern "C" void sub_140aade60(hkStringBuf* self, const char* format, ...) {
    va_list arguments;
    va_start(arguments, format);
    havok::InplaceArray<char, 0x80> text((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc);
    const auto setLength = [&](int length) {
        text.SetSize(length + 1);
        text.items[length] = 0;
    };
    setLength(0);
    for (;;) {
        const int capacity = text.Capacity();
        const int length = hkString_vsnprintf(text.items, capacity, format, arguments);
        if (length < 0) {
            // does not say how much it needs
            setLength(2 * capacity > 255 ? 2 * capacity : 255);
            continue;
        }
        setLength(length);
        if (length < capacity)
            break;
    }
    hkStringBuf_append(self, text.items, -1);
    va_end(arguments);
}
