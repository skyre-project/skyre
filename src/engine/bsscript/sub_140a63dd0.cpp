// name: Papyrus_Weather_GetClassification  // src: EXE (Papyrus native registration "Weather"."GetClassification")
// sub_140a63dd0: maps flag bits of the byte at +0x66f of the third argument to an index
// (bit0 -> 0, bit1 -> 1, bit2 -> 2, bit3 -> 3, none -> -1).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESWeather.h"

// Opaque_140a63dd0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a63dd0_arg2;
extern "C" int sub_140a63dd0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a63dd0_arg2* arg2 /* src: GUESS (low) */, TESWeather* obj /* src: GUESS (low) */) {
    unsigned char flags = ((unsigned char*)&obj->data)[0x0B];  // src: GUESS (medium)  // +0x66f = data (0x664) + 0x0B
    if (flags & 1) return 0;
    if (flags & 2) return 1;
    if (flags & 4) return 2;
    return (flags & 8) ? 3 : -1;
}
