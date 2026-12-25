// Twin XAudio2-helper "validate format against device, optionally return an adjusted copy" routines
// (0x1400032e8 and 0x1400033e4 differ only in their symbol).
#pragma once
#include <objbase.h>
extern "C" int XAPOBaseWaveHlpNameSpace_IsValidWaveFormat(const void*);  // 140002a78
extern "C" void* XAPOAllocateWaveFormatExtensibleCopy(const void*);  // 140003174
extern "C" long CXAPOBase_ValidateFormatPair(void*, void*, void*, int);  // 140002fc4
#define M1C_FMTCHECK(NAME)                                                                       \
extern "C" unsigned NAME(long long** dev, void* arg, void* fmt, void** outAdjusted)              \
{                                                                                                \
    typedef unsigned (*Vf)(void*, void*, int);                                                  \
    unsigned hr = ((Vf)((*(void***)dev)[0x68 / 8]))(dev, arg, 0);                            \
    if ((int)hr < 0) return 0x80070057;                                                          \
    if (XAPOBaseWaveHlpNameSpace_IsValidWaveFormat(fmt) == 0) hr = 0x80070057;                                                \
    if ((int)hr < 0) return hr;                                                                  \
    int wantCopy = outAdjusted != 0;                                                             \
    if (wantCopy) {                                                                              \
        fmt = XAPOAllocateWaveFormatExtensibleCopy(fmt);                                                                \
        hr = ~(0u - (fmt != 0)) & 0x8007000eu;                                                   \
    }                                                                                            \
    if ((int)hr < 0 ||                                                                           \
        (int)(hr = ((Vf)((*(void***)dev)[0x68 / 8]))(dev, fmt, wantCopy)) < 0 ||                 \
        (int)(hr = (unsigned)CXAPOBase_ValidateFormatPair(dev, arg, fmt, wantCopy)) < 0) {                      \
        if (!wantCopy) return hr;                                                                \
        if (fmt == 0) return hr;                                                                 \
        if (hr == 0x88970001) { *outAdjusted = fmt; return 0x88970001; }                         \
    } else if (!wantCopy) {                                                                      \
        return hr;                                                                               \
    }                                                                                            \
    CoTaskMemFree(fmt);                                                                          \
    return hr;                                                                                   \
}
