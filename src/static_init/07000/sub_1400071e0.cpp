// name: OAPIPELINE::MatrixMixFromIntGeneralSafe  // src: FO4_PDB (OAPIPELINE::MatrixMixFromIntGeneralSafe, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1400071e0 -- audio sample-format -> float "matrix mix" kernel.  Descriptor (packed, unaligned u64 fields):
//   +0x00 src bytes  +0x08 dst floats  +0x10 coeff A  +0x18 coeff B (null = plain mode)
//   +0x20 fmt (0 u8, 1 s16, 2 s24->20bit, 3 s32->20bit, 4 s24, 5 s32->24bit, 6 s32)
//   +0x24 total samples  +0x2c nIn  +0x34 nOut  +0x3c accumulate flag  +0x40 force 1x1
// Plain mode: for each frame, out[j] (+)= sum_k scale(src[k]) * A[idx++].
// Coeff-B mode: samples fetched through per-format getters; weight = row*B[idx] + A[idx].
#pragma pack(push, 1)
struct MixDesc {
  const unsigned char* src;
  float* dst;
  const float* a;
  const float* b;
  int fmt;
  unsigned long long total;
  unsigned long long nIn;
  unsigned long long nOut;
  int accumulate;
  int force1;
};
#pragma pack(pop)

extern "C" float sub_1400035a0(const unsigned char*);
extern "C" float ReadScaledInt16(const unsigned char*);  // 140003590
extern "C" float ReadFixed24Signed(const unsigned char*);  // 140003560
extern "C" float sub_140003510(const unsigned char*);
extern "C" float ReadSigned24ToFloat(const unsigned char*);  // 140003530
extern "C" float FixedPoint24_8ToFloat(const unsigned char*);  // 1400034f0
extern "C" float Int32ToSignedUnitFloat(const unsigned char*);  // 1400034e0

extern "C" void sub_1400071e0(MixDesc* pMatrixMixParameters /* name src: FO4_PDB */) {
  const unsigned char* src = pMatrixMixParameters->src;
  float* dst = pMatrixMixParameters->dst;
  unsigned long long nIn = pMatrixMixParameters->nIn;
  unsigned long long nOut = pMatrixMixParameters->nOut;
  long long bps = 1;
  if (pMatrixMixParameters->force1) { nOut = 1; nIn = 1; }
  long long fmt = pMatrixMixParameters->fmt;
  float (*get)(const unsigned char*) = 0;
  switch (pMatrixMixParameters->fmt) {
    case 0: get = sub_1400035a0; break;
    case 1: bps = 2; get = ReadScaledInt16; break;
    case 2: bps = 3; get = ReadFixed24Signed; break;
    case 3: bps = 4; get = sub_140003510; break;
    case 4: bps = 3; get = ReadSigned24ToFloat; break;
    case 5: bps = 4; get = FixedPoint24_8ToFloat; break;
    case 6: bps = 4; get = Int32ToSignedUnitFloat; break;
  }
  long long accum = pMatrixMixParameters->accumulate;
  unsigned long long frames = pMatrixMixParameters->total / nIn;

  if (pMatrixMixParameters->b) {
    for (unsigned long long row = 0; row < frames; row++) {
      const float* a = pMatrixMixParameters->a;
      const float* b = pMatrixMixParameters->b;
      for (unsigned long long j = 0; j < nOut; j++) {
        float r = (float)row;
        float acc = get(src) * ((r * *b++) + *a++);
        const unsigned char* p = src;
        for (unsigned long long k = 1; k < nIn; k++) {
          p += bps;
          float s = get(p);
          acc = acc + (s * ((r * *b++) + *a++));
        }
        if (accum) acc = acc + dst[j];
        dst[j] = acc;
      }
      dst += nOut;
      src += nIn * bps;
    }
  } else {
    const float* a = pMatrixMixParameters->a;
    for (unsigned long long row = 0; row < frames; row++) {
      const float* c = a;
      for (unsigned long long j = 0; j < nOut; j++) {
        float acc = 0.0f;
        for (unsigned long long k = 0; k < nIn; k++) {
          switch (fmt) {
            case 0: acc = acc + (((float)src[k] - 128.0f) * *c++) * 0.0078125f; break;
            case 1: acc = acc + ((float)((const short*)src)[k] * *c++) * 0.000030517578f; break;
            case 2: {
              int v = (src[3 * k] | (*(const unsigned short*)(src + 3 * k + 1) << 8)) << 8 >> 12;
              acc = acc + ((float)v * *c++) * 0.0000019073486f; break; }
            case 3: acc = acc + ((float)(((const int*)src)[k] >> 12) * *c++) * 0.0000019073486f; break;
            case 4: {
              int v = (src[3 * k] | (*(const unsigned short*)(src + 3 * k + 1) << 8)) << 8 >> 8;
              acc = acc + ((float)v * *c++) * 0.00000011920929f; break; }
            case 5: acc = acc + ((float)(((const int*)src)[k] >> 8) * *c++) * 0.00000011920929f; break;
            case 6: acc = acc + ((float)((const int*)src)[k] * *c++) * 4.6566129e-10f; break;
          }
        }
        if (accum) acc = acc + dst[j];
        dst[j] = acc;
      }
      dst += nOut;
      src += nIn * bps;
    }
  }
}
