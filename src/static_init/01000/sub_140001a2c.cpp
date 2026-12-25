// name: SetMixFromAngles  // src: FO4_PDB (order: between 1400019d0 and 140001f64; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1336, here 1336)
// sub_140001a2c -- X3DAudio-style speaker/azimuth panning-matrix builder.
// Sorts source/destination channel azimuths, finds the two destination speakers
// bracketing each source channel, applies a cos/sin pan law and normalises rows
// to the loudest destination (values quantised to 0.001).
#include <stddef.h>
#include "skd_ints.h"

typedef void* HANDLE;
extern "C" {
__declspec(dllimport) HANDLE __stdcall GetProcessHeap(void);
__declspec(dllimport) void*  __stdcall HeapAlloc(HANDLE, unsigned long, size_t);
__declspec(dllimport) int    __stdcall HeapFree(HANDLE, unsigned long, void*);
__declspec(dllimport) float  __cdecl   floorf(float);
double cos(double);
double sin(double);
void*  memset(void*, int, size_t);
void   BubbleSort(float* values, int* index, int count);   // sorts values, permuting index alongside
}

extern "C" int sub_140001a2c(int nSrc, int nDst, float* srcAz, float* dstAz, float* matrix)
{
    s64 src = nSrc;
    s64 dst = nDst;
    int hr = 0;

    int*   srcIdx = (int*)HeapAlloc(GetProcessHeap(), 0, src << 2);
    int*   dstIdx = 0;
    float* dstSum = 0;
    if (srcIdx) {
        dstIdx = (int*)HeapAlloc(GetProcessHeap(), 0, dst << 2);
        if (dstIdx) {
            dstSum = (float*)HeapAlloc(GetProcessHeap(), 0, dst << 2);
            if (dstSum) {
    for (int i = 0; i < nSrc; ++i) srcIdx[i] = i;
    for (int i = 0; i < nDst; ++i) dstIdx[i] = i;
    BubbleSort(srcAz, srcIdx, nSrc);
    BubbleSort(dstAz, dstIdx, nDst);

    int srcFirst = nSrc;
    for (long long i = 0; i < src; ++i)
        if (0.0f <= srcAz[i]) { srcFirst = (int)i; break; }

    int dstFirst = nDst;
    for (long long i = 0; i < dst; ++i)
        if (0.0f <= dstAz[i]) { dstFirst = (int)i; break; }

    int nBracket = nDst - dstFirst;
    float* row = matrix;
    for (long long j = 0; j < dst; ++j) {
        dstSum[j] = 0;
        if (0 < src) memset(row, 0, src << 2);
        row += src;
    }

    if (0 < nBracket) {
        s64 k = srcFirst;
        if (k < src) {
            for (; k < src; ++k) {
                int p = dstFirst;
                for (long long q = dstFirst; q < dst && dstAz[q] < srcAz[k]; ++q) ++p;
                int hi = dstFirst + (p - dstFirst) % nBracket;
                int lo = dstFirst + ((p - dstFirst) - 1 + nBracket) % nBracket;
                float span = dstAz[hi] - dstAz[lo];
                span = span - floorf(span / 360.0f) * 360.0f;
                float off = srcAz[k] - dstAz[lo];
                off = off - floorf(off / 360.0f) * 360.0f;
                if (lo == hi) {
                    matrix[dstIdx[lo] * src + srcIdx[k]] = 1.0f;
                    dstSum[dstIdx[lo]] = dstSum[dstIdx[lo]] + 1.0f;
                } else {
                    if (span == 0.0f) { hr = (int)0x80070057; goto cleanup; }
                    double ang = (double)(off / span) * 3.1415926535 * 0.5;
                    float c = (float)cos(ang);
                    if (c < 0.0f) c = 0.0f;
                    float s = (float)sin(ang);
                    if (s < 0.0f) s = 0.0f;
                    if (nDst == 1) { s = 1.0f; c = 1.0f; }
                    matrix[dstIdx[lo] * src + srcIdx[k]] = c;
                    matrix[dstIdx[hi] * src + srcIdx[k]] = s;
                    dstSum[dstIdx[lo]] = c + dstSum[dstIdx[lo]];
                    dstSum[dstIdx[hi]] = s + dstSum[dstIdx[hi]];
                }
            }
        }
        float mx = 0.0f;
        if (0 < dst) {
            for (long long j = 0; j < dst; ++j)
                if (mx < dstSum[j]) mx = dstSum[j];
            if (mx != 0.0f) {
                float* m = matrix;
                for (long long j = dst; j != 0; --j) {
                    float* p = m;
                    for (long long i = src; 0 < src && i != 0; --i, ++p)
                        *p = (float)(int)((*p / mx) * 1000.0f + 0.5f) / 1000.0f;
                    m += src;
                }
            }
        }
    }

            goto cleanup;
            }
        }
    }
    hr = (int)0x8007000e;
cleanup:
    HeapFree(GetProcessHeap(), 0, srcIdx);
    HeapFree(GetProcessHeap(), 0, dstIdx);
    HeapFree(GetProcessHeap(), 0, dstSum);
    return hr;
}
