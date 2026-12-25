// name: hkScanReportUtil::memorySizeToText  // src: HAVOK_SDK (called from a matched function 0.812; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkScanReportUtil::memorySizeToText(unsigned int,int,hkStringBuf &))
// Writes a size as text: the plain number, or in bytes, Kb or Mb, with spaces that line the numbers up in a table.
#include "havok_string_buf.h"

enum MemorySizeFlags {  // src: GUESS (confidence: medium) (what they change)
    kPadRight = 1,
    kPadLeft = 2,
    kPlainNumber = 4,
};

// The conversion reads the number as signed; 2^64 makes up for it.
static __forceinline float ToFloat(unsigned long long value) {
    float result = (float)(long long)value;
    if ((long long)value < 0) result += 18446744073709551616.0f;
    return result;
}

extern "C" void sub_140ac06f0(unsigned long long bytes, int flags, hkStringBuf* text) {
    static const char kSpaces[] = "                    ";
    constexpr unsigned long long kKilobyte = 1024;
    constexpr unsigned long long kMegabyte = 1024 * 1024;

    if (flags & kPlainNumber) {
        hkStringBuf_printf(text, "%i", bytes);
        if (flags & kPadLeft) hkStringBuf_prepend(text, kSpaces, 11 - text->string.size);
        return;
    }

    if (bytes < kKilobyte)
        hkStringBuf_printf(text, "%i Bytes", (unsigned int)bytes);
    else if (bytes < 10 * kKilobyte)
        hkStringBuf_printf(text, "%.1f Kb", (float)(long long)bytes * (1.0f / 1024));
    else if (bytes < kMegabyte)
        hkStringBuf_printf(text, "%i Kb", (unsigned int)(bytes / kKilobyte));
    else
        hkStringBuf_printf(text, "%.2f Mb", ToFloat(bytes) * (1.0f / (1024 * 1024)));

    // The numbers line up at the point.
    const char* number = text->string.items;
    int digits = 0;
    while (number[digits] != ' ' && number[digits] != '.') ++digits;
    if (flags & kPadRight) hkStringBuf_append(text, kSpaces, digits - text->string.size + 7);
    if (flags & kPadLeft) hkStringBuf_prepend(text, kSpaces, 10 - digits);
}
