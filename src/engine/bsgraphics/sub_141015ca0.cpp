// name: BSGraphics_BuildVertexDescAndPackStreams  // src: GUESS (confidence: medium) (builds the 64-bit vertex descriptor from stream flags, then packs attributes into dst when the size )
// sub_141015ca0 -- build a BSGraphics vertex descriptor for the supplied attribute streams and, when an output
// buffer large enough is given, pack the attributes into it (interleaved, stream 0 = dst, stream 1 = altDst).
// Called twice by sub_141017bb0: first with dst == 0 as a size query (*inoutSize receives the byte size), then
// with the allocated buffer. Returns the 64-bit vertex descriptor.
//   desc bits 0..3   stream-0 stride / 4, bits 4..7 stream-1 stride / 4,
//   bits 4*i+4..     attribute i offset / 4 (written as off << (4*i+2)),
//   bit 44 + i + 10*s   attribute i present in stream s (s = flags bit i).
#include "global_names.h"  // global names
extern "C" void CopyFloat32ToHalfFloatStrided(unsigned short* dst, unsigned int dstStride, const char* src, unsigned int srcStride,
                                              unsigned int count, const unsigned short* idx);
extern "C" void BSGraphics_PackFloatChannelToBytes(unsigned char* dst, unsigned int dstStride, const float* src, unsigned int srcStride,
                                                   unsigned int count, float lo, float hi, const unsigned short* idx);
extern "C" void CopyStridedFloats(unsigned int* dst, unsigned int dstStride, const unsigned int* src, unsigned int srcStride,
                                  unsigned int count, const unsigned short* idx);
extern "C" void ConvertFloatToHalfStream(void* dst, unsigned int dstStride, const void* src, unsigned int srcStride,
                                         unsigned long long count);

namespace {
struct ColorA {
    float r, g, b, a;
};

// float [0,1] colour -> packed 0xAABBGGRR (truncating conversions, as retail)
inline unsigned int PackColor(const ColorA& c, float scale) {
    unsigned int g = c.g * scale;
    unsigned int b = c.b * scale;
    unsigned int a = c.a * scale;
    unsigned int r = c.r * scale;
    return (((((a << 8) | (unsigned char)b) << 8) | (unsigned char)g) << 8) | (unsigned char)r;
}
}  // namespace

extern "C" char DAT_1417e2820[];  // float -1.0f (normal/tangent range low)
extern "C" char DAT_141b5be28[];  // float  1.0f (range high)
extern "C" char DAT_141b5bf6c[];  // float 255.0f (colour scale)

extern "C" unsigned long long sub_141015ca0(unsigned int count /* src: GUESS (medium) */,
                                            const unsigned int* pos /* src: GUESS (medium) */,
                                            const char* uv0 /* src: GUESS (medium) */,
                                            const char* uv1 /* src: GUESS (medium) */,
                                            const float* norm /* src: GUESS (medium) */,
                                            const float* tang /* src: GUESS (medium) */,
                                            const unsigned int* bitangent /* src: GUESS (medium) */,
                                            const float* clr /* src: GUESS (medium) */,
                                            const float* weights /* src: GUESS (medium) */,
                                            const unsigned int* boneIdx /* src: GUESS (medium) */,
                                            const float* ext0 /* src: GUESS (low) */,
                                            const float* ext1 /* src: GUESS (low) */,
                                            const unsigned int* ext2 /* src: GUESS (low) */,
                                            char* dst /* src: GUESS (medium) */,
                                            unsigned int* inoutSize /* src: GUESS (high) */,
                                            const unsigned short* idx /* src: GUESS (medium) */,
                                            unsigned int flags /* src: GUESS (medium) */,
                                            unsigned int* altDst /* src: GUESS (medium) */,
                                            unsigned int altStride /* src: GUESS (medium) */) {
    unsigned int strides[2];  // src: GUESS (medium) per-stream running byte size
    strides[0] = 0;
    strides[1] = 0;

    unsigned int offUv0 = 0;  // src: GUESS (medium) offset of uv0 in stream
    unsigned int offUv1 = 0;  // src: GUESS (medium) offset of uv1 in stream
    unsigned int offNorm = 0;  // src: GUESS (medium) offset of normal in stream
    unsigned int offTang = 0;  // src: GUESS (medium) offset of tangent in stream
    unsigned int offClr = 0;  // src: GUESS (medium) offset of colour in stream
    unsigned int offSkin = 0;  // src: GUESS (medium) offset of skin weights in stream
    unsigned int offExt0 = 0;  // src: GUESS (low) offset of ext0 in stream
    unsigned int offExt2 = 0;  // src: GUESS (low) offset of ext2 in stream

    unsigned long long desc = 0;  // src: GUESS (high) returned vertex descriptor
    unsigned int stride = 0;  // src: GUESS (high) stream-0 stride in bytes

    unsigned int s0 = flags & 1;  // src: GUESS (high) stream index for position
    if (pos || s0) {
        desc = 0x100000000000ull << (10 * s0);
        strides[s0] += 0x10;
        stride = strides[0];
    }
    unsigned int s1 = (flags >> 1) & 1;  // src: GUESS (high) stream index for uv0
    if (uv0 || s1) {
        offUv0 = strides[s1];
        desc |= (0x100000000000ull << (10 * s1 + 1)) | ((unsigned long long)offUv0 << 6);
        strides[s1] = offUv0 + 4;
        stride = strides[0];
    }
    unsigned int s2 = (flags >> 2) & 1;  // src: GUESS (high) stream index for uv1
    if (uv1 || s2) {
        offUv1 = strides[s2];
        desc = (desc & ~0xF000ull) | (0x100000000000ull << (10 * s2 + 2)) | ((unsigned long long)offUv1 << 10);
        strides[s2] = offUv1 + 8;
        stride = strides[0];
    }
    unsigned int s3 = (flags >> 3) & 1;  // src: GUESS (high) stream index for normal
    if (norm || s3) {
        offNorm = strides[s3];
        desc = (desc & ~0xF0000ull) | (0x100000000000ull << (10 * s3 + 3)) | ((unsigned long long)offNorm << 14);
        strides[s3] = offNorm + 4;
        stride = strides[0];
    }
    unsigned int s4 = (flags >> 4) & 1;  // src: GUESS (high) stream index for tangent
    if (tang || s4) {
        offTang = strides[s4];
        desc = (desc & ~0xF00000ull) | (0x100000000000ull << (10 * s4 + 4)) | ((unsigned long long)offTang << 18);
        strides[s4] = offTang + 4;
        stride = strides[0];
    }
    unsigned int s5 = (flags >> 5) & 1;  // src: GUESS (high) stream index for colour
    if (clr || s5) {
        offClr = strides[s5];
        desc = (desc & ~0xF000000ull) | (0x100000000000ull << (10 * s5 + 5)) | ((unsigned long long)offClr << 22);
        strides[s5] = offClr + 4;
        stride = strides[0];
    }
    unsigned int s6 = (flags >> 6) & 1;  // src: GUESS (high) stream index for skin weights
    if (weights || s6) {
        offSkin = strides[s6];
        desc = (desc & ~0xF0000000ull) | (0x100000000000ull << (10 * s6 + 6)) | ((unsigned long long)offSkin << 26);
        strides[s6] = offSkin + 12;
        stride = strides[0];
    }
    unsigned int s7 = (flags >> 7) & 1;  // src: GUESS (high) stream index for ext0
    if (ext0 || s7) {
        offExt0 = strides[s7];
        desc = (desc & ~0xF00000000ull) | (0x100000000000ull << (10 * s7 + 7)) | ((unsigned long long)offExt0 << 30);
        strides[s7] = offExt0 + 8;
        stride = strides[0];
    }
    unsigned int s8 = (flags >> 8) & 1;  // src: GUESS (high) stream index for ext2
    if (ext2 || s8) {
        offExt2 = strides[s8];
        desc = (desc & ~0xF000000000ull) | (0x100000000000ull << (10 * s8 + 8)) | ((unsigned long long)offExt2 << 34);
        strides[s8] = offExt2 + 4;
        stride = strides[0];
    }

    desc = (desc & ~0xFull) | (stride >> 2);
    desc = (desc & ~0xF0ull) | ((unsigned long long)strides[1] << 2);

    strides[0] = stride * count;

    if (dst && strides[0] <= *inoutSize) {
        if (pos && !s0) {
            CopyStridedFloats((unsigned int*)dst, stride, pos, s0 + 12, count, idx);
            CopyStridedFloats((unsigned int*)(dst + 4), stride, pos + 1, s0 + 12, count, idx);
            CopyStridedFloats((unsigned int*)(dst + 8), stride, pos + 2, s0 + 12, count, idx);
        }
        // bitangent.x rides in the w of the position (stream 0) or in the caller's alternate stream
        if (bitangent && !(flags & 0x10)) {
            if (s0)
                CopyStridedFloats(altDst, altStride, bitangent, 12, count, idx);
            else
                CopyStridedFloats((unsigned int*)(dst + 12), stride, bitangent, 12, count, idx);
        }
        if (uv0 && !(flags & 2)) {
            unsigned short* p = (unsigned short*)(dst + offUv0);  // src: GUESS (medium) uv0 write cursor
            CopyFloat32ToHalfFloatStrided(p, stride, uv0, 8, count, idx);
            CopyFloat32ToHalfFloatStrided(p + 1, stride, uv0 + 4, 8, count, idx);
        }
        if (uv1 && !(flags & 4)) {
            unsigned short* p = (unsigned short*)(dst + offUv1);  // src: GUESS (medium) uv1 write cursor
            CopyFloat32ToHalfFloatStrided(p, stride, uv1, 16, count, idx);
            CopyFloat32ToHalfFloatStrided(p + 1, stride, uv1 + 4, 16, count, idx);
            CopyFloat32ToHalfFloatStrided(p + 2, stride, uv1 + 8, 16, count, idx);
            CopyFloat32ToHalfFloatStrided(p + 3, stride, uv1 + 12, 16, count, idx);
        }
        float hi = *(float*)kFloat_1_copy10;  // src: GUESS (medium) normalised range high
        float lo = *(float*)kFloat_Neg1;  // src: GUESS (medium) normalised range low
        if (norm && !(flags & 8)) {
            unsigned char* p = (unsigned char*)(dst + offNorm);  // src: GUESS (medium) normal write cursor
            BSGraphics_PackFloatChannelToBytes(p, stride, norm, 12, count, lo, hi, idx);
            BSGraphics_PackFloatChannelToBytes(p + 1, stride, norm + 1, 12, count, lo, hi, idx);
            BSGraphics_PackFloatChannelToBytes(p + 2, stride, norm + 2, 12, count, lo, hi, idx);
            if (bitangent)
                BSGraphics_PackFloatChannelToBytes(p + 3, stride, (const float*)bitangent + 1, 12, count, lo, hi, idx);
        }
        if (tang && !(flags & 0x10)) {
            unsigned char* p = (unsigned char*)(dst + offTang);  // src: GUESS (medium) tangent write cursor
            BSGraphics_PackFloatChannelToBytes(p, stride, tang, 12, count, lo, hi, idx);
            BSGraphics_PackFloatChannelToBytes(p + 1, stride, tang + 1, 12, count, lo, hi, idx);
            BSGraphics_PackFloatChannelToBytes(p + 2, stride, tang + 2, 12, count, lo, hi, idx);
            if (bitangent)
                BSGraphics_PackFloatChannelToBytes(p + 3, stride, (const float*)bitangent + 2, 12, count, lo, hi, idx);
        }
        if (clr && !(flags & 0x20)) {
            unsigned int* out = (unsigned int*)(dst + offClr);  // src: GUESS (medium) packed colour write cursor
            unsigned int step = stride >> 2;  // src: GUESS (medium) stride in dwords
            const ColorA* colors = (const ColorA*)clr;  // src: GUESS (medium) colour array view
            if (count) {
                float scale = *(float*)kFloat_255;  // src: GUESS (medium) colour scale 255
                for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (high) vertex loop index
                    const ColorA& c = colors[idx ? idx[i] : i];  // src: GUESS (medium) current colour
                    *out = PackColor(c, scale);
                    out += step;
                }
            }
        }
        if (weights && !(flags & 0x40)) {
            char* p = dst + offSkin;  // src: GUESS (medium) skin write cursor
            ConvertFloatToHalfStream(p, stride, weights, 16, count);
            ConvertFloatToHalfStream(p + 2, stride, weights + 1, 16, count);
            ConvertFloatToHalfStream(p + 4, stride, weights + 2, 16, count);
            ConvertFloatToHalfStream(p + 6, stride, weights + 3, 16, count);
            unsigned int* out = (unsigned int*)(p + 8);  // src: GUESS (medium) bone index write cursor
            unsigned int step = stride >> 2;  // src: GUESS (medium) stride in dwords
            const unsigned int* in = boneIdx;  // src: GUESS (medium) bone index source cursor
            for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (high) vertex loop index
                *out = *in++;
                out += step;
            }
        }
        if (ext0 && !(flags & 0x80)) {
            unsigned char* p = (unsigned char*)(dst + offExt0);  // src: GUESS (low) ext0 write cursor
            BSGraphics_PackFloatChannelToBytes(p, stride, ext0, 16, count, 0.0f, hi, idx);
            BSGraphics_PackFloatChannelToBytes(p + 1, stride, ext0 + 1, 16, count, 0.0f, hi, idx);
            BSGraphics_PackFloatChannelToBytes(p + 2, stride, ext0 + 2, 16, count, 0.0f, hi, idx);
            BSGraphics_PackFloatChannelToBytes(p + 3, stride, ext0 + 3, 16, count, 0.0f, hi, idx);
            BSGraphics_PackFloatChannelToBytes(p + 4, stride, ext1, 16, count, 0.0f, hi, idx);
            BSGraphics_PackFloatChannelToBytes(p + 5, stride, ext1 + 1, 16, count, 0.0f, hi, idx);
            BSGraphics_PackFloatChannelToBytes(p + 6, stride, ext1 + 2, 16, count, 0.0f, hi, idx);
            BSGraphics_PackFloatChannelToBytes(p + 7, stride, ext1 + 3, 16, count, 0.0f, hi, idx);
        }
        if (ext2 && !(flags & 0x100)) {
            unsigned int* out = (unsigned int*)(dst + offExt2);  // src: GUESS (low) ext2 write cursor
            unsigned int step = stride >> 2;  // src: GUESS (medium) stride in dwords
            for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (high) vertex loop index
                *out = ext2[idx ? idx[i] : i];
                out += step;
            }
        }
    }

    *inoutSize = strides[0];
    return desc;
}
