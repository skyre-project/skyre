// name: GFxZlibSupport::InflateWrapper  // src: SCALEFORM_SDK (vtable slot 2 of RTTI GFxZlibSupport, declared by GFxZlibSupport (GFx 3.3.94 Include headers; retail slot count equal))
// locals: src: GUESS (confidence: medium) (named from their use)
// GFx_InflateWrapper: zlib inflate init/loop/end with error reporting into a2 log sink.
#include "types/GFxZlibSupport.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>

extern "C" int inflate_95710(uint8_t* stream, int flushMode);  // 140a95710
extern "C" int inflateEnd(char* s);  // 140a96fb0
extern "C" unsigned long long GFxLogBase_GFxStream_LogError(char* self, long long format, ...);  // 140d63480
extern "C" unsigned int GFxStream_ReadToBuffer(char* self, char* destination, unsigned int size);  // 140d798a0
extern "C" long long GFxStream_SetPosition(char* self, int position);  // 140d79cc0
extern "C" int sub_1411964c0(char* a, char* b, char* c, char* d);

namespace {
struct Zs {
    char* p;
    unsigned int n;
    char pad[0x54];
};
}

extern "C" unsigned long long sub_14117e400(GFxZlibSupport* self, int* object /* src: GUESS (low) */, char* inputInfo /* src: GUESS (low) */, char* outputInfo /* src: GUESS (low) */) {
    Zs z;
    char pdestBuf[32];
    unsigned int initError = sub_1411964c0((char*)&z, (char*)self, inputInfo, outputInfo);
    if (initError)
        return GFxLogBase_GFxStream_LogError((char*)object, (long long)"Error: GFx_InflateWrapper() inflateInit() returned %d\n", (unsigned long long)initError);
    z.p = pdestBuf;
    z.n = GFxStream_ReadToBuffer((char*)object, pdestBuf, 0x20u);
    int inflateResult = inflate_95710((uint8_t*)&z, 2);
    if (inflateResult != 1) {
        while (!inflateResult) {
            z.p = pdestBuf;
            z.n = GFxStream_ReadToBuffer((char*)object, pdestBuf, 0x20u);
            inflateResult = inflate_95710((uint8_t*)&z, 2);
            if (inflateResult == 1)
                goto LABEL_9;
        }
        GFxLogBase_GFxStream_LogError((char*)object, (long long)"Error: GFx_InflateWrapper() Inflate() returned %d\n", (unsigned long long)(unsigned int)inflateResult);
        if (!z.n)
            goto LABEL_11;
        GFxStream_SetPosition((char*)object, object[0x15] - object[0x14] + object[0x13] - (int)z.n);
    }
LABEL_9:
    if (z.n)
        GFxStream_SetPosition((char*)object, object[0x15] - object[0x14] + object[0x13] - (int)z.n);
LABEL_11:
    unsigned int res = inflateEnd((char*)&z);
    if (res)
        return GFxLogBase_GFxStream_LogError((char*)object, (long long)"Error: GFx_InflateWrapper() InflateEnd() return %d\n", (unsigned long long)res);
    return res;
}
