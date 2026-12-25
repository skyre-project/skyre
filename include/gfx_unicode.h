// gfx_unicode.h -- questions about characters that Scaleform answers with tables.
#pragma once

extern "C" const unsigned short DAT_141a25360[];  // bits of the spaces, in two steps: the first 256 entries say where to look

namespace gfx {
__forceinline bool IsSpace(unsigned short character) {
    constexpr unsigned kNone = 0;
    constexpr unsigned kAll = 1;
    const unsigned place = DAT_141a25360[character >> 8];
    if (place == kNone || place == kAll)
        return place == kAll;
    return (DAT_141a25360[place + (character >> 4 & 0xF)] >> (character & 0xF) & 1) != 0;
}
}  // namespace gfx
