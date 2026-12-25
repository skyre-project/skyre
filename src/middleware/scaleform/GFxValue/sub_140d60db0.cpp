// name: GASMovieClipObject_GetMouseEventMask  // src: GUESS (confidence: low) (the event bit of a member name such as onPress, by comparing with the builtin names; 0 for others)
#include <stdint.h>

// Maps a 64-bit key at *a2 against twelve slots on *a1 to a bitmask flag.
extern "C" unsigned int sub_140d60db0(uint64_t** a1, uint64_t* a2) {
    uint64_t* p = *a1;
    uint64_t v = *a2;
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
