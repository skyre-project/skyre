// name: IsNodeListSortedAlongAxis  // src: GUESS (confidence: medium) (walks next-links at +0x30, dots world translation floats with an axis, returns 0 on first out-of-ord)
// Walks a node list comparing projected scores of adjacent node pairs; returns 0 on the first ordered difference, else 1.

namespace {
// Struct_141555430_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141555430_cur {
    unsigned char _pad_0[0x10];
    void* geometry;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x18];
    char* next;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_141555430_cur) == 0x38, "Struct_141555430_cur layout");
}

namespace {
// Struct_141555430_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141555430_next {
    unsigned char _pad_0[0x10];
    void* nextData;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141555430_next) == 0x18, "Struct_141555430_next layout");
}
extern "C" char sub_141555430(char* node /* src: GUESS (medium) */, float* axis /* src: GUESS (low) */, char useOffset /* src: GUESS (low) */, char negate /* src: GUESS (low) */) {
    float axisX = axis[0x1F];  // src: GUESS (low)
    Struct_141555430_cur* cur = (Struct_141555430_cur*)node;  // src: GUESS (medium)
    float axisY = axis[0x22];  // src: GUESS (low)
    float axisZ = axis[0x25];  // src: GUESS (low)
    if (!node)
        return 1;
    for (;;) {
        Struct_141555430_next* next = (Struct_141555430_next*)cur->next;  // src: GUESS (medium)
        if (next) {
            float* curData = (float*)cur->geometry;  // src: GUESS (medium)
            float* nextData = (float*)next->nextData;  // src: GUESS (medium)
            float curScore = ((axisY * curData[0x3A]) + (axisX * curData[0x39])) + (axisZ * curData[0x3B]);  // src: GUESS (medium)
            float nextScore = ((axisY * nextData[0x3A]) + (axisX * nextData[0x39])) + (axisZ * nextData[0x3B]);  // src: GUESS (medium)
            if (useOffset) {
                // subtract per-node offset before comparing
                curScore = curScore - curData[0x3C];
                nextScore = nextScore - nextData[0x3C];
            }
            if (negate) {
                curScore = -curScore;
                nextScore = -nextScore;
            }
            if (curScore != nextScore) {
                int order = -1;  // src: GUESS (low)
                if (nextScore > curScore)
                    order = 1;
                if (order > 0)
                    return 0;
            }
        }
        cur = (Struct_141555430_cur*)next;
        if (!next)
            return 1;
    }
}
