// name: SortGeometryListByDepth  // src: GUESS (confidence: medium) (bottom-up merge sort over linked nodes keyed by dot product with a direction vector)
#include "skd_ints.h"

namespace {
// Struct_141555540_lastNode_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141555540_lastNode_2 {
    unsigned char _pad_0[0x30];
    long long next;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141555540_lastNode_2) == 0x38, "Struct_141555540_lastNode_2 layout");
}

namespace {
// Struct_141555540_headNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141555540_headNode {
    unsigned char _pad_0[0x10];
    void* nodeAData;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x18];
    long long next;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141555540_headNode) == 0x38, "Struct_141555540_headNode layout");
}
// sub_141555540: merge-sort style linked-list partition/merge step over sorted-by-key nodes.

namespace {
// Struct_141555540_lastNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141555540_lastNode {
    unsigned char _pad_0[0x10];
    void* nodeBData;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x18];
    long long next;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141555540_lastNode) == 0x38, "Struct_141555540_lastNode layout");
}

extern "C" long long sub_141555540(s64* nodeList /* src: GUESS (medium) */, float* dirVec /* src: GUESS (low) */, char useOffset /* src: GUESS (low) */, char negate /* src: GUESS (low) */) {
    long long result;
    float dirX = dirVec[0x1F];  // src: GUESS (medium)
    float dirY = dirVec[0x22];  // src: GUESS (medium)
    bool sortDone = (*nodeList == 0);  // src: GUESS (medium)
    float dirZ = dirVec[0x25];  // src: GUESS (medium)
    Struct_141555540_lastNode_2* lastNode = 0;  // src: GUESS (medium)
    unsigned int runLength = 1;  // src: GUESS (medium)
    Struct_141555540_headNode* headNode;  // src: GUESS (medium)
    unsigned int runCount;  // src: GUESS (medium)
    long long* writeSlot;  // src: GUESS (medium)
    Struct_141555540_lastNode* probeNode;  // src: GUESS (medium)
    int skipLeft;  // src: GUESS (medium)
    unsigned int remaining;  // src: GUESS (medium)
    float* nodeAData;  // src: GUESS (medium)
    float* nodeBData;  // src: GUESS (medium)
    float keyA;  // src: GUESS (medium)
    float keyB;  // src: GUESS (medium)
    int cmp;  // src: GUESS (medium)
    result = *nodeList;
    if (!*nodeList)
        return result;
    do {
        // Detach the current list and merge runs of length runLength back into it.
        headNode = (Struct_141555540_headNode*)*nodeList;
        runCount = 0;
        *nodeList = 0;
        writeSlot = nodeList;
        if (!headNode)
            goto LABEL_23;
        do {
            ++runCount;
            probeNode = (Struct_141555540_lastNode*)headNode;
            skipLeft = 0;
            for (result = 0; (unsigned int)result < runLength; result = (unsigned int)(result + 1)) {
                if (!probeNode)
                    break;
                probeNode = (Struct_141555540_lastNode*)probeNode->next;
                ++skipLeft;
            }
            remaining = runLength;
            while (skipLeft) {
                if (!remaining || !probeNode)
                    goto LABEL_21;
                nodeAData = (float*)headNode->nodeAData;
                nodeBData = (float*)probeNode->nodeBData;
                keyA = (float)((float)(dirY * nodeAData[0x3A]) + (float)(dirX * nodeAData[0x39])) + (float)(dirZ * nodeAData[0x3B]);
                keyB = (float)((float)(dirY * nodeBData[0x3A]) + (float)(dirX * nodeBData[0x39])) + (float)(dirZ * nodeBData[0x3B]);
                if (useOffset) {
                    keyA = keyA - nodeAData[0x3C];
                    keyB = keyB - nodeBData[0x3C];
                }
                if (negate) {
                    keyA = -keyA;
                    keyB = -keyB;
                }
                if (keyA == keyB)
                    goto LABEL_21;
                cmp = -1;
                if (keyB > keyA)
                    cmp = 1;
                if (cmp > 0) {
                LABEL_10:
                    result = (long long)&probeNode->next;
                    lastNode = (Struct_141555540_lastNode_2*)probeNode;
                    probeNode = (Struct_141555540_lastNode*)probeNode->next;
                    --remaining;
                    *writeSlot = (long long)lastNode;
                    writeSlot = (long long*)result;
                } else {
                LABEL_21:
                    result = (long long)&headNode->next;
                    lastNode = (Struct_141555540_lastNode_2*)headNode;
                    headNode = (Struct_141555540_headNode*)headNode->next;
                    --skipLeft;
                    *writeSlot = (long long)lastNode;
                    writeSlot = (long long*)result;
                }
            }
            if (remaining && probeNode)
                goto LABEL_10;
            headNode = (Struct_141555540_headNode*)probeNode;
        } while (probeNode);
    LABEL_23:
        lastNode->next = 0;
        if (runCount <= 1)
            sortDone = true;
        runLength *= 2;
    } while (!sortDone);
    return result;
}
