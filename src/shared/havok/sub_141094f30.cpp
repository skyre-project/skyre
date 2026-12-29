// name: ReadPackedTransformFromStream  // src: GUESS (confidence: low) (reads 10 dwords via stream vtable +0x10 at self+0x298, packs three 4-float outputs)
// Reads 10 dwords from stream at this+0x298 (accumulating byte counts at +8) and packs three __m128 outputs into out[0..2].
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <intrin.h>
#include "skd_ints.h"

typedef long long (*ReadFn)(void*, void*, int, int*, int);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141094f30(NiStream* self /* src: GUESS (medium) */, __m128* out /* src: GUESS (medium) */) {
    NiBinaryStream* stream1;  // src: GUESS (low)
    NiBinaryStream* stream2;  // src: GUESS (low)
    NiBinaryStream* stream3;  // src: GUESS (low)
    NiBinaryStream* stream4;  // src: GUESS (low)
    NiBinaryStream* stream5;  // src: GUESS (low)
    NiBinaryStream* stream6;  // src: GUESS (low)
    NiBinaryStream* stream7;  // src: GUESS (low)
    NiBinaryStream* stream8;  // src: GUESS (low)
    NiBinaryStream* stream9;  // src: GUESS (low)
    NiBinaryStream* stream10;  // src: GUESS (low)
    int extra[6];  // src: GUESS (low)
    int rawZ, dw1, dw2;  // src: GUESS (low)
    int size = 4;  // src: GUESS (medium)
    int bytesRead, rd2, rd3, rd4, rd5, rd6, rd7, rd8;  // src: GUESS (low)
    int tail;  // src: GUESS (low)
    s64 result;  // src: GUESS (medium) [retyped result -> s64: GUESS (confidence: low), read off the code]

    // Each read goes through the stream's vtable slot at +0x10 and adds the byte count to the stream's counter at +8.
    stream1 = self->iStr;
    bytesRead = (((ReadFn)stream1->_readFn))(stream1, &dw2, 4, &size, 1);
    size = 4;
    *(int*)&stream1->_absoluteCurrentPos += bytesRead;
    stream2 = self->iStr;
    rd2 = (((ReadFn)stream2->_readFn))(stream2, &dw1, 4, &size, 1);
    size = 4;
    *(int*)&stream2->_absoluteCurrentPos += rd2;
    stream3 = self->iStr;
    rd3 = (((ReadFn)stream3->_readFn))(stream3, &rawZ, 4, &size, 1);
    size = 4;
    *(int*)&stream3->_absoluteCurrentPos += rd3;
    // First packed output: three dwords as floats, the fourth lane is zero.
    _mm_storeu_ps((float*)out,
                  _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_load_ss((float*)&dw2), _mm_load_ss((float*)&rawZ)),
                                  _mm_unpacklo_ps(_mm_load_ss((float*)&dw1), _mm_setzero_ps())));
    stream4 = self->iStr;
    rd4 = (((ReadFn)stream4->_readFn))(stream4, &dw2, 4, &size, 1);
    size = 4;
    *(int*)&stream4->_absoluteCurrentPos += rd4;
    stream5 = self->iStr;
    rd5 = (((ReadFn)stream5->_readFn))(stream5, &dw1, 4, &size, 1);
    size = 4;
    *(int*)&stream5->_absoluteCurrentPos += rd5;
    stream6 = self->iStr;
    rd6 = (((ReadFn)stream6->_readFn))(stream6, &rawZ, 4, &size, 1);
    size = 4;
    *(int*)&stream6->_absoluteCurrentPos += rd6;
    stream7 = self->iStr;
    tail = (((ReadFn)stream7->_readFn))(stream7, extra, 4, &size, 1);
    *(int*)&stream7->_absoluteCurrentPos += tail;
    // Second packed output; the fourth lane comes from the extra buffer.
    _mm_storeu_ps((float*)out + 4,
                  _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_load_ss((float*)&dw2), _mm_load_ss((float*)&rawZ)),
                                  _mm_unpacklo_ps(_mm_load_ss((float*)&dw1), _mm_load_ss((float*)&extra[0]))));
    stream8 = self->iStr;
    size = 4;
    rd7 = (((ReadFn)stream8->_readFn))(stream8, &dw2, 4, &size, 1);
    size = 4;
    *(int*)&stream8->_absoluteCurrentPos += rd7;
    stream9 = self->iStr;
    rd8 = (((ReadFn)stream9->_readFn))(stream9, &dw1, 4, &size, 1);
    size = 4;
    *(int*)&stream9->_absoluteCurrentPos += rd8;
    stream10 = self->iStr;
    result = (((ReadFn)stream10->_readFn))(stream10, &rawZ, 4, &size, 1);
    *(int*)&stream10->_absoluteCurrentPos += (int)result;
    // Third packed output, same lane layout as the first.
    _mm_storeu_ps((float*)out + 8,
                  _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_load_ss((float*)&dw2), _mm_load_ss((float*)&rawZ)),
                                  _mm_unpacklo_ps(_mm_load_ss((float*)&dw1), _mm_setzero_ps())));
    return result;
}
