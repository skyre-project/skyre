// name: CopyQwordBlockPair  // src: GUESS (confidence: low) (copies count qwords at two offsets 7 qwords apart via memcpy wrapper)
// Copies `count` qwords from src[srcIndex] to dst[dstIndex], then again 7 qwords further on (sub_141490290).
#include <stddef.h>

#include "skd_ints.h"
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240

namespace {
// Struct_141490290_block: a record only this function uses (two parallel 7-qword arrays); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_141490290_block {
    u64 unk00[7];                       // 00  first array
    u64 unk38[7];                       // 38  second array (7 qwords on)
};
static_assert(sizeof(Struct_141490290_block) == 0x70, "Struct_141490290_block layout");
}

extern "C" void sub_141490290(Struct_141490290_block* dst /* src: GUESS (medium) */, unsigned int dstIndex /* src: GUESS (medium) */, const Struct_141490290_block* src /* src: GUESS (medium) */, unsigned int srcIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        size_t srcIdx = srcIndex;  // src: GUESS (medium)
        size_t dstIdx = dstIndex;  // src: GUESS (medium)
        size_t byteCount = (size_t)count * 8;  // src: GUESS (medium)
        crt_memcpy_s_0c240(&dst->unk00[dstIdx], byteCount, &src->unk00[srcIdx], byteCount);
        crt_memcpy_s_0c240(&dst->unk38[dstIdx], byteCount, &src->unk38[srcIdx], byteCount);
    }
}
