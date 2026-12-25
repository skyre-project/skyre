// name: LZ4F_compressBound  // src: GUESS (confidence: high) (computes worst-case frame size from block size table, autoFlush remainder, checksum and block-count )
// sub_1415ad4c0 -- LZ4F_compressBound (worst case output for srcSize with the given prefs)
#include "lz4_frame_common_decls.h"
#include "global_names.h"  // global names
extern "C" size_t sub_1415ad4c0(size_t srcSize, const LzPrefs* prefs) {
    LzPrefs defaultPrefs;  // src: GUESS (high)
    memset(&defaultPrefs, 0, sizeof(defaultPrefs));
    defaultPrefs.contentChecksum = 1;
    const LzPrefs* effPrefs = prefs ? prefs : &defaultPrefs;  // src: GUESS (high)
    int blockId = effPrefs->blockSizeID;  // src: GUESS (medium)
    if (!blockId) blockId = 4;  // zero means the default block size (4)
    size_t blockSize = (unsigned)(blockId - 4) <= 3 ? (size_t)Table_LZ4F_compressFrame[(unsigned)(blockId - 4)] : (size_t)-2;  // src: GUESS (high)
    size_t numBlocks = srcSize / blockSize;  // src: GUESS (high)
    size_t remainder = srcSize % blockSize;  // src: GUESS (high)
    size_t lastBlockSize = blockSize;  // src: GUESS (medium)
    if (effPrefs->autoFlush) lastBlockSize = remainder;  // autoFlush: last block is only the remainder
    return blockSize * (unsigned)numBlocks + lastBlockSize + 4 * effPrefs->contentChecksum + 4 + 4ull * (unsigned)(numBlocks + 1);
}
