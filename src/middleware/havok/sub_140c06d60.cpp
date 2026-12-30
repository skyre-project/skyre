// name: hkAgentNnMachine_IsEntryOnTrack  // src: HAVOK_SDK (declared in hkpAgentNnMachine.h; whether the entry lies in one of the track's sectors)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stdint.h>

namespace {
// Struct_140c06d60_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c06d60_a1 {
    unsigned char _pad_0[0x8];
    void* sectors;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c06d60_a1) == 0x10, "Struct_140c06d60_a1 layout");
}

extern "C" char sub_140c06d60(Struct_140c06d60_a1* sectorSet /* src: GUESS (medium) */, uint64_t address /* src: GUESS (medium) */) {
    long long n = ((int*)sectorSet)[4];
    if ((int)n <= 0)
        return 0;
    uint64_t* cursor = (uint64_t*)sectorSet->sectors;
    long long index = 0;
    int lastSector = n;
    int innerIndex = 1;
    do {
        uint64_t sectorStart = *cursor;
        int sectorSize = (innerIndex == lastSector) ? (int)*(unsigned short*)sectorSet : 0x3C0;
        if (sectorStart <= address && address < sectorStart + (uint64_t)(int64_t)sectorSize)
            return 1;
        ++innerIndex;
        ++index;
        ++cursor;
    } while (index < n);
    return 0;
}
