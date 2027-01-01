// name: ReadPackedTransformFromStream  // src: GUESS (confidence: low) (reads 10 dwords via stream vtable +0x10 at self+0x298, packs three 4-float outputs)
// Reads 10 dwords from stream at this+0x298 (accumulating byte counts at +8) and packs three __m128 outputs into out[0..2].
#include "ni_stream_binary.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <intrin.h>
#include "skd_ints.h"

typedef long long (*ReadFn)(void*, void*, int, int*, int);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141094f30(NiStream* self /* src: GUESS (medium) */, __m128* out /* src: GUESS (medium) */) {
    NiBinaryStream* stream1;  // src: GUESS (low)
    int extra[6];  // src: GUESS (low)
    int rawZ, dw1, dw2;  // src: GUESS (low)
    int bytesRead, rd2, rd3, rd4, rd5, rd6, rd7, rd8;  // src: GUESS (low)

    // Each read goes through the stream's vtable slot at +0x10 and adds the byte count to the stream's counter at +8.
    stream1 = self->iStr;
    NiStreamLoadBinary(*self, dw2);
    NiStreamLoadBinary(*self, dw1);
    NiStreamLoadBinary(*self, rawZ);
    // First packed output: three dwords as floats, the fourth lane is zero.
    _mm_storeu_ps((float*)out,
                  _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_load_ss((float*)&dw2), _mm_load_ss((float*)&rawZ)),
                                  _mm_unpacklo_ps(_mm_load_ss((float*)&dw1), _mm_setzero_ps())));
    NiStreamLoadBinary(*self, dw2);
    NiStreamLoadBinary(*self, dw1);
    NiStreamLoadBinary(*self, rawZ);
    NiStreamLoadBinary(*self, (unsigned int*)extra, 1);
    // Second packed output; the fourth lane comes from the extra buffer.
    _mm_storeu_ps((float*)out + 4,
                  _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_load_ss((float*)&dw2), _mm_load_ss((float*)&rawZ)),
                                  _mm_unpacklo_ps(_mm_load_ss((float*)&dw1), _mm_load_ss((float*)&extra[0]))));
    NiStreamLoadBinary(*self, dw2);
    NiStreamLoadBinary(*self, dw1);
    NiStreamLoadBinary(*self, rawZ);
    // Third packed output, same lane layout as the first.
    _mm_storeu_ps((float*)out + 8,
                  _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_load_ss((float*)&dw2), _mm_load_ss((float*)&rawZ)),
                                  _mm_unpacklo_ps(_mm_load_ss((float*)&dw1), _mm_setzero_ps())));
}
