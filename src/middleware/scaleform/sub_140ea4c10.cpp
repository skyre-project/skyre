// name: _libpadSetUpdateCounter  // src: FO4_PDB (_libpadSetUpdateCounter, obj ?, exact hash of the masked bytes, unique on both sides)
// Sets the counter of a pad's first reports. Returns 0, or an error if there is no such pad.
#include "sce_pad_state.h"

extern "C" int sub_140ea4c10(int handle, int updateCounter) {
    constexpr int kNoPad = (int)0x8001002D;
    pad::Pad* pad = FindEntryById(handle, false);
    if (pad) {
        pad->updateCounter = updateCounter;
        return 0;
    }
    return kNoPad;
}
