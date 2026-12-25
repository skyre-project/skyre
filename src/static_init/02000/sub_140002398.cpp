// name: SetMixFromChannelMask  // src: FO4_PDB (order: between 1400022e0 and 140002850; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 1205, here 1205)
// sub_140002398 -- build the channel-mix matrix between two speaker-mask layouts
// (X3DAudio CalculateMatrix back-end).  Validates popcounts, handles the trivial
// 5.1<->5.1 / mono-source cases, otherwise fills per-speaker azimuth arrays and calls
// the pan-matrix builder (sub_140001a2c), then redistributes the LFE channel.
#include "x3d_common.h"

extern "C" int SetMixFromAngles(int nSrc, int nDst, float* srcAz, float* dstAz, float* matrix);  // 140001a2c

extern "C" int sub_140002398(int nSrc, int nDst, unsigned srcMask, unsigned dstMask, float* matrix)
{
    long long dst = nDst;
    long long src = nSrc;
    if (nSrc == 0 || nDst == 0) return (int)0x80070057;

    unsigned bit = 1;
    if (srcMask != 0) {
        int n = 0;
        unsigned m = srcMask;
        do { n = n + 1; m = m & (m - 1); } while (m != 0);
        if (nSrc != n) return (int)0x80070057;
    }
    if (dstMask != 0) {
        int n = 0;
        unsigned m = dstMask;
        do { n = n + 1; m = m & (m - 1); } while (m != 0);
        if (nDst != n) return (int)0x80070057;
    }

    int simple;
    if ((srcMask == 0x3f || srcMask == 0x60f) && (dstMask == 0x3f || dstMask == 0x60f))
        simple = 1;
    else
        simple = 0;
    if (srcMask == 0 || dstMask == 0) simple = 1;

    if (simple) {
        memset(matrix, 0, (long long)(nSrc * nDst) << 2);
        if (nDst < nSrc) nSrc = nDst;
        long long k = nSrc;
        if (0 < nSrc) {
            do {
                *matrix = 1.0f;
                matrix = matrix + src + 1;
                k = k - 1;
            } while (k != 0);
        }
        return 0;
    }

    if (srcMask == 4) {
        *matrix = 1.0f;
        if (nDst < 2) return 0;
        matrix[1] = 1.0f;
        if (dst < 3) return 0;
        memset(matrix + 2, 0, (dst - 2) * 4);
        return 0;
    }

    int srcCnt = 0;
    int dstCnt = 0;
    int hr = 0;
    void* dstAz = 0;
    float az[11];
    az[0] = 330.0f; az[1] = 30.0f; az[2] = 0.0f; az[3] = -360.0f; az[4] = 225.0f; az[5] = 135.0f;
    az[6] = 345.0f; az[7] = 15.0f; az[8] = 180.0f; az[9] = 250.0f; az[10] = 110.0f;

    float* srcAz = (float*)HeapAlloc(GetProcessHeap(), 0, src << 2);
    if (srcAz) {
        dstAz = HeapAlloc(GetProcessHeap(), 0, dst << 2);
        if (dstAz) {
            float* dAz = (float*)dstAz;
            unsigned i = 0;
            long long si = 0, di = 0;
            do {
                if ((srcMask & bit) != 0) {
                    if (si == src) goto invalid;
                    srcCnt = srcCnt + 1;
                    srcAz[si] = az[i];
                    si = si + 1;
                }
                if ((dstMask & bit) != 0) {
                    if (di == dst) goto invalid;
                    dstCnt = dstCnt + 1;
                    dAz[di] = az[i];
                    di = di + 1;
                }
                i = i + 1;
                bit = bit * 2;
            } while (i < 11);

            for (long long j = srcCnt; j < src; ++j) ((unsigned*)srcAz)[j] = 0xc3b40000;
            for (long long j = dstCnt; j < dst; ++j) ((unsigned*)dAz)[j] = 0xc3b40000;

            hr = SetMixFromAngles(nSrc, nDst, srcAz, dAz, matrix);
            if (-1 < hr) {
                long long dIdx = 0;
                unsigned k = 0;
                unsigned b = 1;
                long long sIdx = 0;
                do {
                    if (10 < k || az[k] < 0.0f) {
                        if ((b & srcMask) != 0 && (dstMask & b) != 0)
                            matrix[src * dIdx + sIdx] = 1.0f;
                        if ((b & srcMask) == 0) {
                            if ((dstMask & b) != 0 && (b & 8) == 0) { hr = (int)0x80004001; break; }
                        } else if ((dstMask & b) == 0) {
                            if ((b & 8) == 0) { hr = (int)0x80004001; break; }
                            if (nSrc == 1) {
                                if (0 < nDst) {
                                    float* p = matrix;
                                    for (long long c = dst; c != 0; --c) { *p = 1.0f / (float)nDst; ++p; }
                                }
                            } else {
                                long long r = 0;
                                float inv = 1.0f / (float)(nSrc - 1);
                                if (0 < nDst) {
                                    do {
                                        long long c = 0;
                                        if (0 < src) {
                                            float* p = matrix + src * r;
                                            do {
                                                float v = inv;
                                                if (c != sIdx) v = (float)nDst * *p;
                                                c = c + 1;
                                                *p = v / ((float)nDst + inv);
                                                ++p;
                                            } while (c < src);
                                        }
                                        r = r + 1;
                                    } while (r < dst);
                                }
                            }
                        }
                    }
                    if ((srcMask & b) != 0) sIdx = sIdx + 1;
                    if ((dstMask & b) != 0) dIdx = dIdx + 1;
                    k = k + 1;
                    b = b * 2;
                } while (k < 11);
            }
            goto cleanup;
        }
    }
    hr = (int)0x8007000e;
    goto cleanup;
invalid:
    hr = (int)0x80070057;
cleanup:
    HeapFree(GetProcessHeap(), 0, srcAz);
    HeapFree(GetProcessHeap(), 0, dstAz);
    return hr;
}
