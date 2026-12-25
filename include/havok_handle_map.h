// havok_handle_map.h -- a Havok map whose keys are object handles of two pointers.
// Names src: HAVOK_SDK (hkDataObject::Handle, hkMapBase) and GUESS (confidence: medium) for the rest
#pragma once
#include "havok_map.h"

namespace havok {

struct ObjectHandle {         // hkDataObject::Handle
    unsigned long long p0;    // 00
    unsigned long long p1;    // 08

    __forceinline bool IsFree() const { return p0 == kEmptyKey; }
    __forceinline bool operator==(const ObjectHandle& other) const { return p0 == other.p0 && p1 == other.p1; }
};

template <class Entry> struct HandleMap {
    Entry* entries;   // 00
    int numEntries;   // 08
    int hashMod;      // 0C  the number of slots - 1
};

struct HandleToInt {
    ObjectHandle key;    // 00
    int value;           // 10
    unsigned int pad14;  // 14
};
static_assert(sizeof(HandleToInt) == 0x18, "HandleToInt layout");

__forceinline unsigned int FirstSlot(const ObjectHandle& key) { return kHashFactor * (unsigned int)(key.p0 >> 4); }

}  // namespace havok
