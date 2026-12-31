// name: _libpadSetMotionFilter  // src: FO4_PDB (_libpadSetMotionFilter, obj ?, exact hash of the masked bytes, unique on both sides)
// Sets the motion filter of a pad. Returns 0, or an error if there is no such pad.
#include "sce_pad_state.h"

extern "C" int sub_140ea4be0(int handle, int motionFilter) {
    constexpr int kNoPad = (int)0x8001002D;
    pad::Pad* pad = FindEntryById(handle, false);
    if (pad) {
        pad->motionFilter = motionFilter;
        return 0;
    }
    return kNoPad;
}
