// name: hk1AxisSweep::collideBipartite  // src: GUESS (confidence: medium) (sweep of two lists of integer boxes sorted along one axis: writes the overlapping pairs and how many did not fit)
// sub_140ca0d60: bipartite AABB sweep-and-prune overlap query (4x unrolled)
#include <stdint.h>

namespace {
struct Pair {
    uint32_t a;
    uint32_t b;
};
}

extern "C" int64_t sub_140ca0d60(
    const uint32_t* listA /* src: GUESS (low) */,
    int countA /* src: GUESS (low) */,
    const uint32_t* listB /* src: GUESS (low) */,
    int countB /* src: GUESS (low) */,
    Pair* outPairs,
    int maxPairs,
    uint32_t* outSkipped) {
    const uint32_t* pA = listA + 6;
    const uint32_t* pB = listB + 6;
    *outSkipped = 0;
    Pair* end = outPairs + maxPairs;
    Pair* cur = outPairs;

    for (;;) {
        uint32_t minA0 = pA[-6];
        uint32_t minB0 = pB[-6];
        if (minA0 > minB0) {
            uint32_t maxB0 = pB[-2];
            if (minA0 < maxB0) {
                const uint32_t* q = pA + 3;
                do {
                    uint32_t maxB2 = pB[0];
                    uint32_t maxB1 = pB[-1];
                    uint32_t minB1 = pB[-5];
                    uint32_t minB2 = pB[-4];

                    uint32_t m0 = ((maxB1 - q[-8]) | (maxB2 - q[-7]) | (q[-4] - minB1) | (q[-3] - minB2)) & 0x80000000u;
                    uint32_t m1 = ((maxB2 - q[1]) | (q[4] - minB1) | (q[5] - minB2) | (maxB1 - q[0])) & 0x80000000u;
                    uint32_t m2 = ((maxB1 - q[8]) | (maxB2 - q[9]) | (q[12] - minB1) | (q[13] - minB2)) & 0x80000000u;
                    uint32_t m3 = ((maxB1 - q[16]) | (maxB2 - q[17]) | (q[20] - minB1) | (q[21] - minB2)) & 0x80000000u;

                    if ((m0 & m1 & m2 & m3) == 0) {
                        if (!m0) {
                            if (cur < end) {
                                cur->a = q[-6];
                                cur->b = pB[-3];
                                ++cur;
                            } else {
                                ++*outSkipped;
                            }
                        }
                        if (!m1 && q[-1] <= maxB0) {
                            if (cur < end) {
                                cur->a = q[2];
                                cur->b = pB[-3];
                                ++cur;
                            } else {
                                ++*outSkipped;
                            }
                        }
                        if (!m2 && q[7] <= maxB0) {
                            if (cur < end) {
                                cur->a = q[10];
                                cur->b = pB[-3];
                                ++cur;
                            } else {
                                ++*outSkipped;
                            }
                        }
                        if (!m3 && q[15] <= maxB0) {
                            if (cur < end) {
                                cur->a = q[18];
                                cur->b = pB[-3];
                                ++cur;
                            } else {
                                ++*outSkipped;
                            }
                        }
                    }
                    q += 32;
                } while (q[-9] < maxB0);
            }
            --countB;
            pB += 8;
            if (countB <= 0)
                break;
        } else {
            uint32_t maxA0 = pA[-2];
            if (minB0 < maxA0) {
                const uint32_t* q = pB + 3;
                do {
                    uint32_t maxA2 = pA[0];
                    uint32_t maxA1 = pA[-1];
                    uint32_t minA1 = pA[-5];
                    uint32_t minA2 = pA[-4];

                    uint32_t m0 = ((maxA1 - q[-8]) | (maxA2 - q[-7]) | (q[-4] - minA1) | (q[-3] - minA2)) & 0x80000000u;
                    uint32_t m1 = ((maxA2 - q[1]) | (q[4] - minA1) | (q[5] - minA2) | (maxA1 - q[0])) & 0x80000000u;
                    uint32_t m2 = ((maxA1 - q[8]) | (maxA2 - q[9]) | (q[12] - minA1) | (q[13] - minA2)) & 0x80000000u;
                    uint32_t m3 = ((maxA1 - q[16]) | (maxA2 - q[17]) | (q[20] - minA1) | (q[21] - minA2)) & 0x80000000u;

                    if ((m1 & m0 & m2 & m3) == 0) {
                        if (!m0) {
                            if (cur < end) {
                                cur->a = pA[-3];
                                cur->b = q[-6];
                                ++cur;
                            } else {
                                ++*outSkipped;
                            }
                        }
                        if (!m1 && q[-1] <= maxA0) {
                            if (cur < end) {
                                cur->a = pA[-3];
                                cur->b = q[2];
                                ++cur;
                            } else {
                                ++*outSkipped;
                            }
                        }
                        if (!m2 && q[7] <= maxA0) {
                            if (cur < end) {
                                cur->a = pA[-3];
                                cur->b = q[10];
                                ++cur;
                            } else {
                                ++*outSkipped;
                            }
                        }
                        if (!m3 && q[15] <= maxA0) {
                            if (cur < end) {
                                cur->a = pA[-3];
                                cur->b = q[18];
                                ++cur;
                            } else {
                                ++*outSkipped;
                            }
                        }
                    }
                    q += 32;
                } while (q[-9] < maxA0);
            }
            --countA;
            pA += 8;
            if (countA <= 0)
                break;
        }
    }

    return cur - outPairs;
}
