#include "skd_ints.h"
// name: BTreeNode_CopyEntryRange  // src: GUESS (confidence: medium) (copies a qword run twice, second copy 7 slots later; caller is BTreeNode::InsertRecursive)
// sub_1414ca7c0: if a5 != 0, copy a5 qwords twice via sub_14010c240 (dst a2 / a2+7, src a4 / a4+7).
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240

extern "C" void sub_1414ca7c0(long long dst /* src: GUESS (medium) */, unsigned int dstIndex /* src: GUESS (medium) */, long long src /* src: GUESS (medium) */, unsigned int srcIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        s64 srcIndexCopy = srcIndex;  // src: GUESS (low)
        s64 dstIndexCopy = dstIndex;  // src: GUESS (low)
        // Copy the same run of qwords twice: at the base index, then 7 slots further.
        crt_memcpy_s_0c240((void*)(dst + 8LL * dstIndex), 8ULL * count, (const void*)(src + 8LL * srcIndex), 8ULL * count);
        crt_memcpy_s_0c240((void*)(dst + 8 * (dstIndexCopy + 7)), 8ULL * count, (const void*)(src + 8 * (srcIndexCopy + 7)), 8ULL * count);
    }
}
