// name: _libpadGetMotionFilter  // src: FO4_PDB (_libpadGetMotionFilter, obj ?, exact hash of the masked bytes, unique on both sides)
// The motion filter of a pad. Returns 0, or an error if there is no such pad.
#include "sce_pad_state.h"

extern "C" int sub_140ea4b80(int handle, int* motionFilter) {
    constexpr int kNoPad = (int)0x8001002D;
    const pad::Pad* pad = FindEntryById(handle, false);
    if (pad) {
        *motionFilter = pad->motionFilter;
        return 0;
    }
    return kNoPad;
}
