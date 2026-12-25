// name: OAPIPELINE::GetOptimalMatrixMixFunction  // src: FO4_PDB (OAPIPELINE::GetOptimalMatrixMixFunction, exact hash of the masked bytes, unique on both sides)
// 0x140007704: XAudio2 mix kernel selector -- picks the matrix-mix routine for (sample type, input channels, output
// channels, flags): type 0 or 2..6 -> the generic float routine sub_1400071e0; type 1 / 7 -> a specialised
// 1->2, 1->6, 2->6, 6->2 or 4->6 kernel, else the generic N-channel kernel of that type (or, with flag 2 and at most
// 6 input channels, its SIMD variant). Other types -> no routine.
extern "C" void OAPIPELINE_MatrixMixFromIntGeneralSafe();  // 1400071e0
extern "C" void OAPIPELINE_MatrixMixFromFl32MonoToStereoSafe();  // 140006f60
extern "C" void OAPIPELINE_MatrixMixFromFl32MonoTo5Point1Safe();  // 140006c90
extern "C" void OAPIPELINE_MatrixMixFromFl32StereoTo5Point1Safe();  // 140006890
extern "C" void OAPIPELINE_MatrixMixFromFl325Point1ToStereoSafe();  // 1400064d0
extern "C" void OAPIPELINE_MatrixMixFromFl32QuadTo5Point1Safe();  // 140005c10
extern "C" void OAPIPELINE_MatrixMixFromFl32GeneralSafe();  // 14000702c
extern "C" void OAPIPELINE_MatrixMixFromFl32DiagonalSafe();  // 140005670
extern "C" void OAPIPELINE_MatrixMixFromInt16MonoToStereoSafe();  // 140005390
extern "C" void OAPIPELINE_MatrixMixFromInt16MonoTo5Point1Safe();  // 140005080
extern "C" void OAPIPELINE_MatrixMixFromInt16StereoTo5Point1Safe();  // 140004b70
extern "C" void OAPIPELINE_MatrixMixFromInt165Point1ToStereoSafe();  // 1400046a0
extern "C" void OAPIPELINE_MatrixMixFromInt16QuadTo5Point1Safe();  // 140003c40
extern "C" void OAPIPELINE_MatrixMixFromInt16GeneralSafe();  // 14000547c
extern "C" void OAPIPELINE_MatrixMixFromInt16DiagonalSafe();  // 1400035c0

typedef void (*MixFn)();

extern "C" MixFn sub_140007704(int type, unsigned long long in, long long out, unsigned char flags) {
    if (type == 0)
        return OAPIPELINE_MatrixMixFromIntGeneralSafe;
    MixFn generic, simd;
    if (type == 1) {
        if (in == 1) {
            if (out == 2) return OAPIPELINE_MatrixMixFromInt16MonoToStereoSafe;
            if (out == 6) return OAPIPELINE_MatrixMixFromInt16MonoTo5Point1Safe;
        } else if (in == 2) {
            if (out == 6) return OAPIPELINE_MatrixMixFromInt16StereoTo5Point1Safe;
        } else if (in == 6) {
            if (out == 2) return OAPIPELINE_MatrixMixFromInt165Point1ToStereoSafe;
        } else if (in == 4 && out == 6) {
            return OAPIPELINE_MatrixMixFromInt16QuadTo5Point1Safe;
        }
        generic = OAPIPELINE_MatrixMixFromInt16GeneralSafe;
        simd = OAPIPELINE_MatrixMixFromInt16DiagonalSafe;
    } else {
        if (type <= 1)
            return 0;
        if (type <= 6)
            return OAPIPELINE_MatrixMixFromIntGeneralSafe;
        if (type != 7)
            return 0;
        if (in == 1) {
            if (out == 2) return OAPIPELINE_MatrixMixFromFl32MonoToStereoSafe;
            if (out == 6) return OAPIPELINE_MatrixMixFromFl32MonoTo5Point1Safe;
        } else if (in == 2) {
            if (out == 6) return OAPIPELINE_MatrixMixFromFl32StereoTo5Point1Safe;
        } else if (in == 6) {
            if (out == 2) return OAPIPELINE_MatrixMixFromFl325Point1ToStereoSafe;
        } else if (in == 4 && out == 6) {
            return OAPIPELINE_MatrixMixFromFl32QuadTo5Point1Safe;
        }
        generic = OAPIPELINE_MatrixMixFromFl32GeneralSafe;
        simd = OAPIPELINE_MatrixMixFromFl32DiagonalSafe;
    }
    if ((flags & 2) && in <= 6)
        return simd;
    return generic;
}
