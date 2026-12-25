// name: LZ4F_compressFrameBound  // src: GUESS (confidence: high) (resolves blockSizeID like LZ4F frame-bound logic, forces autoFlush, adds 0xF header overhead to inne)
// sub_1415ad8a0 -- LZ4F_compressFrameBound
#include "lz4_frame_common_decls.h"
extern "C" size_t sub_1415ad8a0(size_t srcSize, const LzPrefs* prefs) {
    LzPrefs opts;  // src: GUESS (medium) local copy of prefs, defaults when null
    if (prefs) {
        opts = *prefs;
    } else {
        memset(&opts, 0, sizeof(opts));
    }
    int sizeId = 4;  // src: GUESS (medium) block size id being resolved
    size_t blockLimit = 0x10000;  // src: GUESS (medium) max source size for sizeId
    if (opts.blockSizeID <= 4) {
        sizeId = opts.blockSizeID;
    } else {
        // Grow the id until the block limit covers srcSize, capped by the requested id.
        while (srcSize > blockLimit) {
            ++sizeId;
            blockLimit *= 4;
            if (opts.blockSizeID <= sizeId) {
                sizeId = opts.blockSizeID;
                break;
            }
        }
    }
    opts.blockSizeID = sizeId;
    opts.autoFlush = 1;
    // 0xF is the frame header overhead added to the block bound.
    return LZ4F_compressBound(srcSize, &opts) + 0xF;
}
