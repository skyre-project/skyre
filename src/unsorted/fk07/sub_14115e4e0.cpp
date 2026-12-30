// name: BuildKDTreeNode  // src: GUESS (confidence: medium) (recursive binary split on axis and index range, leaf cases at count 1 and <=4, writes packed node en)
// sub_14115e4e0: recursive tree node builder (BVH / KD-tree subdivision)
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_14115e4e0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14115e4e0_a3;

// Opaque_14115e4e0_field40: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14115e4e0_field40;

namespace {
// Struct_14115e4e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14115e4e0_a2 {
    void* nodes;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14115e4e0_a2) == 0x8, "Struct_14115e4e0_a2 layout");
}

extern "C" long long sub_141160410(void* a1, int a2, void* a3);
extern "C" void sub_1411604a0(void* a1, const void* a2, void* a3, int a4, int a5, void* a6);
extern "C" unsigned int hkKdTreeBuildingUtils_WriteLeaf(void* a1, void* a2, void* a3, int a4, int a5, int a6, void* a7);  // 141160430
extern "C" int hkKdTreeBuilder_splitNode(void* set, int start, int end, void* split, void* a5, void* nextSet, const void* bounds, const void* a8);  // 14115e7c0

extern "C" __m128 DAT_14325b810[];
extern "C" __m128 DAT_14325b880;

namespace {

struct alignas(16) BuildContext {
    char** pData;                       // 0x00
    int nodeIdx;                        // 0x08
    int field_0C;                       // 0x0C
    int startIdx;                       // 0x10
    int endIdx;                         // 0x14
    int pad_18[2];                      // 0x18
    __m128 bboxMin;                     // 0x20
    __m128 bboxMax;                     // 0x30
    void* field_40;                     // 0x40
    void* pad_48;                       // 0x48
    __m128 mask;                        // 0x50
};

union SplitInfo {
    struct {
        int axis;
        int splitIdx;
        uint16_t boundLow;
        uint16_t boundHigh;
    } s;
    int arr[3];
};

union NodeEntry {
    struct {
        uint32_t low;
        uint16_t b0;
        uint16_t b1;
    } s;
    uint64_t raw;
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_14115e4e0(BuildContext* buildCtx /* src: GUESS (low) */, Struct_14115e4e0_a2* outStream /* src: GUESS (low) */, Opaque_14115e4e0_a3* outBuffer /* src: GUESS (low) */, int* nodeCounter /* src: GUESS (low) */, int* leafCounter /* src: GUESS (low) */) {
    int endIdx = buildCtx->endIdx;
    int startIdx = buildCtx->startIdx;
    int count = endIdx - startIdx;

    if (endIdx == startIdx) {
        sub_141160410(outStream->nodes, buildCtx->nodeIdx, buildCtx->field_40);
        return 1;
    }
    if (count == 1) {
        sub_1411604a0(outStream->nodes, *buildCtx->pData, outBuffer, buildCtx->nodeIdx, startIdx, buildCtx->field_40);
        return 1;
    }
    if (count <= 4) {
        *leafCounter += hkKdTreeBuildingUtils_WriteLeaf(outStream->nodes, *buildCtx->pData, outBuffer, buildCtx->nodeIdx, startIdx, count, buildCtx->field_40);
        return 1;
    }

    SplitInfo split;
    __m128i bboxBlock;
    if (hkKdTreeBuilder_splitNode(buildCtx->pData, startIdx, endIdx, &split, leafCounter, &bboxBlock, &buildCtx->bboxMin, &buildCtx->mask) == 1) {
        *leafCounter += hkKdTreeBuildingUtils_WriteLeaf(outStream->nodes, *buildCtx->pData, outBuffer, buildCtx->nodeIdx, buildCtx->startIdx, count, buildCtx->field_40);
        return 1;
    }

    intptr_t axis = split.s.axis;
    uint16_t boundHigh = split.s.boundHigh;
    __m128i bboxCopy = bboxBlock;
    uint16_t boundLow = split.s.boundLow;

    NodeEntry entry;
    entry.s.b0 = 0;
    entry.s.b1 = 0;
    int curNode = *nodeCounter;
    entry.s.b1 = boundHigh;
    entry.s.b0 = boundLow;
    int leftNode = curNode + 1;
    *nodeCounter = curNode + 2;

    intptr_t nodeIdx = buildCtx->nodeIdx;
    entry.s.low = ((leftNode - (int)nodeIdx) << 3) | ((int)axis & 3) | 0x80000000u;
    ((uint64_t*)(outStream->nodes))[nodeIdx] = entry.raw;

    __m128 defaultMask = g_InitMovemaskLaneMaskTable_vector;
    __m128 bboxMax = buildCtx->bboxMax;
    Opaque_14115e4e0_field40* rootFields = (Opaque_14115e4e0_field40*)buildCtx->field_40;
    int field0C = buildCtx->field_0C;

    __m128i leftBlock;
    __m128i rightBlock;
    BuildContext leftCtx;
    BuildContext rightCtx;

    leftCtx.pData = (char**)&leftBlock;
    leftCtx.startIdx = buildCtx->startIdx;
    leftCtx.endIdx = split.s.splitIdx;

    rightCtx.pData = (char**)&rightBlock;
    rightCtx.nodeIdx = leftNode + 1;
    int parentEnd = buildCtx->endIdx;

    leftBlock = bboxCopy;
    rightBlock = bboxCopy;

    __m128 bboxMin = buildCtx->bboxMin;
    leftCtx.mask = defaultMask;
    leftCtx.nodeIdx = leftNode;
    leftCtx.bboxMin = bboxMin;
    leftCtx.bboxMax = bboxMax;
    *((uint16_t*)&leftCtx.bboxMin + axis + 6) = boundHigh;

    int splitIdx = split.s.splitIdx;
    rightCtx.endIdx = parentEnd;
    rightCtx.mask = defaultMask;
    rightCtx.startIdx = splitIdx;
    rightCtx.bboxMin = bboxMin;
    rightCtx.bboxMax = bboxMax;
    *((uint16_t*)&rightCtx.bboxMin + axis) = boundLow;

    rightCtx.field_40 = rootFields;
    rightCtx.field_0C = field0C;
    leftCtx.field_40 = rootFields;
    leftCtx.field_0C = field0C;

    if (splitIdx == parentEnd || splitIdx == buildCtx->startIdx) {
        __m128 m = buildCtx->mask;
        split.arr[0] = 6;
        split.arr[1] = 5;
        split.arr[2] = 3;
        s64 idx = split.arr[axis];
        __m128 masked = _mm_and_ps(m, hkVector4Comparison_s_maskFromBits[idx * 2]);
        leftCtx.mask = masked;
        rightCtx.mask = masked;
    }

    int depthLeft = sub_14115e4e0(&leftCtx, outStream, outBuffer, nodeCounter, leafCounter);
    int depthRight = sub_14115e4e0(&rightCtx, outStream, outBuffer, nodeCounter, leafCounter);
    if (depthLeft > depthRight)
        depthRight = depthLeft;
    return depthRight + 1;
}
