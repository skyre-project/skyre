// name: png_write_flush  // src: SCALEFORM_SDK (matching code by its callees, constants and strings (score 0.500))
// sub_14119a110: conditional flush/advance loop on object state, then reset [+0x28c] and tail-call sub_1411a17c0.
#include "types/Struct_14119a110.h"
#include "global_names.h"  // global names
extern "C" int deflate(char* z, int flush);  // 140a985b0
extern "C" void png_error(char* obj, const char* s);  // 1411a14b0
extern "C" void sub_1411a17c0(char* a);
extern "C" void PNGReader_ProcessIDATChunk(char* a, unsigned long long b, unsigned long long c);  // 1411ac1e0
extern "C" char DAT_141ab89a0[];

extern "C" void sub_14119a110(Struct_14119a110* p) {
    if (p && p->unk1F0 < p->unk1DC) {
        unsigned long long unk1B8;
        for (;;) {
            if (deflate((char*)&p->compressStream, 2)) {
                const char* s = (const char*)p->unk178;
                if (!s)
                    s = str_ZlibError;
                png_error((char*)p, s);
            }
            unk1B8 = p->compressBufferSize;
            if (p->availableOutput)
                break;
            PNGReader_ProcessIDATChunk((char*)p, (unsigned long long)p->compressBuffer, unk1B8);
            p->outputCursor = (unsigned long long)p->compressBuffer;
            p->availableOutput = *(unsigned int*)&p->compressBufferSize;
        }
        unsigned long long unk170 = p->availableOutput;
        if (unk1B8 != unk170) {
            PNGReader_ProcessIDATChunk((char*)p, (unsigned long long)p->compressBuffer, unk1B8 - unk170);
            p->outputCursor = (unsigned long long)p->compressBuffer;
            p->availableOutput = *(unsigned int*)&p->compressBufferSize;
        }
        p->rowsSinceFlush = 0;
        sub_1411a17c0((char*)p);
    }
}
