// name: GASMovieClipObject::GetButtonEventNameMask  // src: GUESS (confidence: high) (maps a member name like onPress to its bit; callers change ButtonEventMask with it)
#include <stdint.h>

// Maps a 64-bit key at *nameKey against twelve slots on *strings to a bitmask flag.
extern "C" unsigned int sub_140d60db0(uint64_t** strings /* src: GUESS (low) */, uint64_t* nameKey /* src: GUESS (medium) */) {
    uint64_t* p = *strings;
    uint64_t v = *nameKey;
    if (p[0x5D] == v)
        return 1;
    if (p[0x5E] == v)
        return 2;
    if (p[0x5F] == v)
        return 4;
    if (p[0x60] == v)
        return 8;
    if (p[0x61] == v)
        return 0x10;
    if (p[0x62] == v)
        return 0x20;
    if (p[0x63] == v)
        return 0x40;
    if (p[0x7B] == v)
        return 0x80;
    if (p[0x7C] == v)
        return 0x100;
    if (p[0x7D] == v)
        return 0x200;
    if (p[0x7E] == v)
        return 0x400;
    if (p[0x7F] == v)
        return 0x800;
    return 0;
}
