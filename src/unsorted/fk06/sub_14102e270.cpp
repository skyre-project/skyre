// name: DirectX::_StoreScanline  // src: FO4_PDB (?_StoreScanline@DirectX@@YA_NPEAX_KW4DXGI_FORMAT@@PEBT__m128@@1@Z, matched within its source file (tools: small pool), confidence: medium: score 21.4, gap 3.8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14102e270: DirectXTex _StoreScanline (converts XMVECTOR scanline to target DXGI_FORMAT)
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" unsigned short FloatToHalf(float f);  // 141015320
extern "C" void __vectorcall DirectX_PackedVector_XMStoreFloat3PK(void* pDestination, __m128 V);  // 141030970
extern "C" float sub_141031490(float x);

extern "C" const float DAT_1417e2820;
extern "C" const float DAT_141814ea8;
extern "C" const float DAT_141820e2c;
extern "C" const __m128 DAT_141829440;
extern "C" const float DAT_1418350ac;
extern "C" const float DAT_1419f6890;
extern "C" const float DAT_141a3fa18;
extern "C" const __m128 DAT_141a79850;
extern "C" const __m128 DAT_141a79860;
extern "C" const __m128i DAT_141a79870;
extern "C" const __m128 DAT_141a79880;
extern "C" const __m128 DAT_141a79890;
extern "C" const __m128i DAT_141a798a0;
extern "C" const __m128 DAT_141a798b0;
extern "C" const __m128i DAT_141a798c0;
extern "C" const __m128 DAT_141a798d0;
extern "C" const __m128i DAT_141a798e0;
extern "C" const __m128 DAT_141a798f0;
extern "C" const __m128i DAT_141a79900;
extern "C" const __m128 DAT_141a79910;
extern "C" const __m128i DAT_141a79920;
extern "C" const __m128 DAT_141a79930;
extern "C" const __m128 DAT_141a79940;
extern "C" const __m128 DAT_141a79950;
extern "C" const float DAT_141a79968;
extern "C" const float DAT_141a7996c;
extern "C" const float DAT_141a79970;
extern "C" const __m128 DAT_141b54670;
extern "C" const __m128 DAT_141b54680;
extern "C" const __m128 DAT_141b546b0;
extern "C" const __m128 DAT_141b54720;
extern "C" const __m128 DAT_141b54770;
extern "C" const __m128 DAT_141b548d0;
extern "C" const __m128 DAT_141b54980;
extern "C" const __m128 DAT_141b54990;
extern "C" const __m128 DAT_141b549e0;
extern "C" const __m128 DAT_141b54b10;
extern "C" const __m128 DAT_141b54b90;
extern "C" const __m128 DAT_141b54be0;
extern "C" const __m128 DAT_141b54bf0;
extern "C" const __m128 DAT_141b54c00;
extern "C" const __m128 DAT_141b54c20;
extern "C" const __m128 DAT_141b54cc0;
extern "C" const __m128 DAT_141b54d20;
extern "C" const float DAT_141b5be14;
extern "C" const float DAT_141b5be28;
extern "C" const float DAT_141b5bf6c;
extern "C" const __m128 DAT_1420d14a0;
extern "C" const __m128 DAT_1420d14b0;
extern "C" const __m128 DAT_1420d14c0;

extern "C" bool sub_14102e270(uint8_t* pDestination, size_t size, int format, const __m128* pSource, size_t count) {
    const __m128* src = pSource;
    size_t dstSize = size;
    uint8_t* dstBase = pDestination;
    if (!pSource)
        return false;
    const __m128* srcEnd = pSource + count;

    switch (format) {
    case 2: {
        if (dstSize < 0x10)
            return true;
        ptrdiff_t delta = dstBase - (const uint8_t*)pSource;
        while (src < srcEnd) {
            _mm_storeu_ps((float*)((uint8_t*)src + delta), _mm_loadu_ps((const float*)src));
            ++src;
            if ((size_t)((uint8_t*)src + delta - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 3: {
        if (dstSize < 0x10)
            return true;
        ptrdiff_t delta = dstBase - (const uint8_t*)pSource;
        while (src < srcEnd) {
            __m128 v12 = _mm_max_ps(_mm_loadu_ps((const float*)src), kVec4_Zero_copy4);
            __m128 highBitMask = _mm_cmple_ps(kVec4_2p147484e9_copy3, v12);
            __m128 res = _mm_or_ps(
                _mm_xor_ps(
                    _mm_and_ps(kMask_AllS_copy2, highBitMask),
                    _mm_castsi128_ps(_mm_cvttps_epi32(_mm_sub_ps(v12, _mm_and_ps(highBitMask, kVec4_2p147484e9_copy3))))),
                _mm_cmplt_ps(kVec4_4p294967e9, v12));
            _mm_storeu_si128((__m128i*)((uint8_t*)src + delta), _mm_castps_si128(res));
            ++src;
            if ((size_t)((uint8_t*)src + delta - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 4: {
        if (dstSize < 0x10)
            return true;
        ptrdiff_t delta = dstBase - (const uint8_t*)pSource;
        while (src < srcEnd) {
            __m128 v = _mm_loadu_ps((const float*)src);
            __m128 v15 = _mm_cmplt_ps(kVec4_2p147484e9, v);
            __m128 res = _mm_or_ps(
                _mm_and_ps(kMask_AllA_copy3, v15),
                _mm_andnot_ps(v15, _mm_castsi128_ps(_mm_cvttps_epi32(v))));
            _mm_storeu_si128((__m128i*)((uint8_t*)src + delta), _mm_castps_si128(res));
            ++src;
            if ((size_t)((uint8_t*)src + delta - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 6: {
        if (dstSize < 0xC)
            return true;
        uint32_t* p = (uint32_t*)(dstBase + 8);
        while (src < srcEnd) {
            __m128 v17 = _mm_loadu_ps((const float*)src++);
            _mm_store_ss((float*)(p - 2), v17);
            _mm_store_ss((float*)(p - 1), _mm_shuffle_ps(v17, v17, 0x55));
            _mm_store_ss((float*)p, _mm_shuffle_ps(v17, v17, 0xAA));
            p += 3;
            if ((size_t)((uint8_t*)p - 8 - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 7: {
        if (dstSize < 0xC)
            return true;
        uint32_t* p = (uint32_t*)(dstBase + 8);
        while (src < srcEnd) {
            __m128 v20 = _mm_max_ps(_mm_loadu_ps((const float*)src++), kVec4_Zero_copy4);
            __m128 alphaMask = _mm_cmple_ps(kVec4_2p147484e9_copy3, v20);
            __m128 packedPixel = _mm_or_ps(
                _mm_xor_ps(
                    _mm_and_ps(kMask_AllS_copy2, alphaMask),
                    _mm_castsi128_ps(_mm_cvttps_epi32(_mm_sub_ps(v20, _mm_and_ps(alphaMask, kVec4_2p147484e9_copy3))))),
                _mm_cmplt_ps(kVec4_4p294967e9, v20));
            _mm_store_ss((float*)(p - 2), packedPixel);
            _mm_store_ss((float*)(p - 1), _mm_shuffle_ps(packedPixel, packedPixel, 0x55));
            _mm_store_ss((float*)p, _mm_shuffle_ps(packedPixel, packedPixel, 0xAA));
            p += 3;
            if ((size_t)((uint8_t*)p - 8 - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 8: {
        if (dstSize < 0xC)
            return true;
        uint32_t* p = (uint32_t*)(dstBase + 8);
        while (src < srcEnd) {
            __m128 v = _mm_loadu_ps((const float*)src++);
            __m128 v24 = _mm_cmplt_ps(kVec4_2p147484e9, v);
            __m128 packedOpaque = _mm_or_ps(
                _mm_andnot_ps(v24, _mm_castsi128_ps(_mm_cvttps_epi32(v))),
                _mm_and_ps(kMask_AllA_copy3, v24));
            _mm_store_ss((float*)(p - 2), packedOpaque);
            _mm_store_ss((float*)(p - 1), _mm_shuffle_ps(packedOpaque, packedOpaque, 0x55));
            _mm_store_ss((float*)p, _mm_shuffle_ps(packedOpaque, packedOpaque, 0xAA));
            p += 3;
            if ((size_t)((uint8_t*)p - 8 - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0xA: {
        if (dstSize < 8)
            return true;
        uint16_t* p = (uint16_t*)(dstBase + 4);
        while (src < srcEnd) {
            __m128 v28 = _mm_loadu_ps((const float*)src++);
            p[-2] = FloatToHalf(_mm_cvtss_f32(v28));
            p[-1] = FloatToHalf(_mm_cvtss_f32(_mm_shuffle_ps(v28, v28, 0x55)));
            p[0] = FloatToHalf(_mm_cvtss_f32(_mm_shuffle_ps(v28, v28, 0xAA)));
            p[1] = FloatToHalf(_mm_cvtss_f32(_mm_shuffle_ps(v28, v28, 0xFF)));
            p += 4;
            if ((size_t)((uint8_t*)p - 4 - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0xB: {
        if (dstSize < 8)
            return true;
        uint16_t* p = (uint16_t*)(dstBase + 4);
        while (src < srcEnd) {
            __m128 v30 = _mm_loadu_ps((const float*)src++);
            __m128i v31 = _mm_cvttps_epi32(
                _mm_add_ps(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(v30, kVec4_Zero_copy4), kVec4_1_copy4), kVec4_65535),
                    kVec4_0p5_copy2));
            p[-2] = _mm_extract_epi16(v31, 0);
            p[-1] = _mm_extract_epi16(v31, 2);
            p[0] = _mm_extract_epi16(v31, 4);
            p[1] = _mm_extract_epi16(v31, 6);
            p += 4;
            if ((size_t)((uint8_t*)p - 4 - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0xC: {
        if (dstSize < 8)
            return true;
        uint16_t* p = (uint16_t*)(dstBase + 4);
        while (src < srcEnd) {
            __m128 v33 = _mm_loadu_ps((const float*)src++);
            __m128i v34 = _mm_cvtps_epi32(_mm_min_ps(_mm_max_ps(v33, kVec4_Zero_copy4), kVec4_65535));
            p[-2] = _mm_extract_epi16(v34, 0);
            p[-1] = _mm_extract_epi16(v34, 2);
            p[0] = _mm_extract_epi16(v34, 4);
            p[1] = _mm_extract_epi16(v34, 6);
            p += 4;
            if ((size_t)((uint8_t*)p - 4 - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0xD: {
        if (dstSize < 8)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v35 = _mm_loadu_ps((const float*)src++);
            __m128i v36 = _mm_cvtps_epi32(
                _mm_mul_ps(_mm_min_ps(_mm_max_ps(v35, kVec4_Neg1_copy2), kVec4_1_copy4), kVec4_32767));
            __m128i pk = _mm_packs_epi32(v36, v36);
            _mm_storel_epi64((__m128i*)p, pk);
            p += 8;
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0xE: {
        if (dstSize < 8)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v37 = _mm_loadu_ps((const float*)src++);
            __m128i v38 = _mm_cvtps_epi32(_mm_min_ps(_mm_max_ps(v37, kVec4_Neg32767), kVec4_32767));
            __m128i pk = _mm_packs_epi32(v38, v38);
            _mm_storel_epi64((__m128i*)p, pk);
            p += 8;
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x10: {
        if (dstSize < 8)
            return true;
        size_t off = 0;
        while (src < srcEnd) {
            __m128 v40 = _mm_loadu_ps((const float*)src++);
            _mm_store_ss((float*)(dstBase + off), v40);
            _mm_store_ss((float*)(dstBase + off + 4), _mm_shuffle_ps(v40, v40, 0x55));
            off += 8;
            if (off >= dstSize)
                return true;
        }
        return true;
    }
    case 0x11: {
        if (dstSize < 8)
            return true;
        size_t off = 0;
        while (src < srcEnd) {
            __m128 v43 = _mm_max_ps(_mm_loadu_ps((const float*)src++), kVec4_Zero_copy4);
            __m128 v44 = _mm_cmple_ps(kVec4_2p147484e9_copy3, v43);
            __m128 v45 = _mm_or_ps(
                _mm_xor_ps(
                    _mm_and_ps(kMask_AllS_copy2, v44),
                    _mm_castsi128_ps(_mm_cvttps_epi32(_mm_sub_ps(v43, _mm_and_ps(v44, kVec4_2p147484e9_copy3))))),
                _mm_cmplt_ps(kVec4_4p294967e9, v43));
            _mm_store_ss((float*)(dstBase + off), v45);
            _mm_store_ss((float*)(dstBase + off + 4), _mm_shuffle_ps(v45, v45, 0x55));
            off += 8;
            if (off >= dstSize)
                return true;
        }
        return true;
    }
    case 0x12: {
        if (dstSize < 8)
            return true;
        size_t off = 0;
        while (src < srcEnd) {
            __m128 v = _mm_loadu_ps((const float*)src++);
            __m128 v47 = _mm_castsi128_ps(_mm_cvttps_epi32(v));
            __m128 v48 = _mm_cmplt_ps(kVec4_2p147484e9, v);
            __m128 v49 = _mm_or_ps(_mm_and_ps(kMask_AllA_copy3, v48), _mm_andnot_ps(v48, v47));
            _mm_store_ss((float*)(dstBase + off), v49);
            _mm_store_ss((float*)(dstBase + off + 4), _mm_shuffle_ps(v49, v49, 0x55));
            off += 8;
            if (off >= dstSize)
                return true;
        }
        return true;
    }
    case 0x14: {
        if (dstSize < 8)
            return true;
        uint8_t* p = dstBase + 6;
        while (src < srcEnd) {
            __m128 v51 = _mm_loadu_ps((const float*)src++);
            _mm_store_ss((float*)(p - 6), v51);
            float v52 = _mm_cvtss_f32(_mm_shuffle_ps(v51, v51, 0x55));
            if (v52 <= 0.0f)
                v52 = 0.0f;
            else if (v52 >= kFloat_255)
                v52 = kFloat_255;
            int iv = v52;
            *(uint16_t*)p = 0;
            p[-1] = 0;
            p[-2] = iv;
            p += 8;
            if ((size_t)(p - 6 - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x18:
    case 0x59: {
        if (dstSize < 4)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v53 = _mm_loadu_ps((const float*)src++);
            __m128i v54 = _mm_and_si128(
                _mm_cvttps_epi32(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(v53, kVec4_Zero_copy4), kVec4_1_copy4), kVec4_1023_523776_1p072693e9_1p610613e9)),
                kInt4_3ff_7fe00_3ff00000_60000000);
            __m128i v55 = _mm_or_si128(_mm_shuffle_epi32(v54, 0xEE), v54);
            __m128i v56 = _mm_shuffle_epi32(v55, 0x55);
            __m128i res = _mm_or_si128(_mm_add_epi32(v56, v56), v55);
            _mm_store_ss((float*)p, _mm_castsi128_ps(res));
            p += 4;
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x19: {
        if (dstSize < 4)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v57 = _mm_loadu_ps((const float*)src++);
            __m128i v58 = _mm_and_si128(
                _mm_cvttps_epi32(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(v57, kVec4_Zero_copy4), kVec4_1023_1023_1023_3), kVec4_1_512_1048576_5p368709e8)),
                kInt4_3ff_7fe00_3ff00000_60000000_copy2);
            __m128i v59 = _mm_or_si128(_mm_shuffle_epi32(v58, 0xEE), v58);
            __m128i v60 = _mm_shuffle_epi32(v59, 0x55);
            __m128i res = _mm_or_si128(_mm_add_epi32(v60, v60), v59);
            _mm_store_ss((float*)p, _mm_castsi128_ps(res));
            p += 4;
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x1A: {
        if (dstSize < 4)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            DirectX_PackedVector_XMStoreFloat3PK(p, _mm_loadu_ps((const float*)src++));
            p += 4;
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x1C:
    case 0x1D: {
        if (dstSize < 4)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v62 = _mm_loadu_ps((const float*)src++);
            __m128i v63 = _mm_and_si128(
                _mm_cvttps_epi32(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(v62, kVec4_Zero_copy4), kVec4_1_copy4), kVec4_255_32640_1p671168e7_2p139095e9)),
                kInt4_ff_7f80_ff0000_7f800000);
            __m128i v64 = _mm_or_si128(_mm_shuffle_epi32(v63, 0xEE), v63);
            __m128i v65 = _mm_shuffle_epi32(v64, 0x55);
            __m128i res = _mm_or_si128(_mm_add_epi32(v65, v65), v64);
            _mm_store_ss((float*)p, _mm_castsi128_ps(res));
            p += 4;
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x1E: {
        if (dstSize < 4)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v66 = _mm_loadu_ps((const float*)src++);
            __m128i v67 = _mm_and_si128(
                _mm_cvtps_epi32(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(v66, kVec4_Zero_copy4), kVec4_255), kVec4_1_128_65536_8388608)),
                kInt4_ff_7f80_ff0000_7f800000_copy2);
            __m128i v68 = _mm_or_si128(_mm_shuffle_epi32(v67, 0xEE), v67);
            __m128i v69 = _mm_shuffle_epi32(v68, 0x55);
            __m128i res = _mm_or_si128(_mm_add_epi32(v69, v69), v68);
            _mm_store_ss((float*)p, _mm_castsi128_ps(res));
            p += 4;
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x1F: {
        if (dstSize < 4)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v70 = _mm_loadu_ps((const float*)src++);
            __m128i v71 = _mm_and_si128(
                _mm_cvttps_epi32(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(v70, kVec4_Neg1_copy2), kVec4_1_copy4), kVec4_127_32512_8323072_2p130706e9)),
                kInt4_ff_ff00_ff0000_ff000000);
            __m128i v72 = _mm_or_si128(_mm_shuffle_epi32(v71, 0xEE), v71);
            __m128i res = _mm_or_si128(_mm_shuffle_epi32(v72, 0x55), v72);
            _mm_store_ss((float*)p, _mm_castsi128_ps(res));
            p += 4;
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x20: {
        if (dstSize < 4)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v73 = _mm_loadu_ps((const float*)src++);
            __m128i v74 = _mm_and_si128(
                _mm_cvtps_epi32(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(v73, kVec4_Neg127), kVec4_127), kVec4_1_256_65536_1p677722e7)),
                kInt4_ff_ff00_ff0000_ff000000_copy2);
            __m128i v75 = _mm_or_si128(_mm_shuffle_epi32(v74, 0xEE), v74);
            __m128i res = _mm_or_si128(_mm_shuffle_epi32(v75, 0x55), v75);
            _mm_store_ss((float*)p, _mm_castsi128_ps(res));
            p += 4;
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x22: {
        if (dstSize < 4)
            return true;
        size_t off = 0;
        while (src < srcEnd) {
            __m128 v77 = _mm_loadu_ps((const float*)src++);
            *(uint16_t*)(dstBase + off) = FloatToHalf(_mm_cvtss_f32(v77));
            *(uint16_t*)(dstBase + off + 2) = FloatToHalf(_mm_cvtss_f32(_mm_shuffle_ps(v77, v77, 0x55)));
            off += 4;
            if (off >= dstSize)
                return true;
        }
        return true;
    }
    case 0x23: {
        if (dstSize < 4)
            return true;
        size_t off = 0;
        while (src < srcEnd) {
            __m128 v79 = _mm_loadu_ps((const float*)src++);
            __m128i v80 = _mm_cvttps_epi32(
                _mm_add_ps(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(v79, kVec4_Zero_copy4), kVec4_1_copy4), kVec4_65535),
                    kVec4_0p5_copy2));
            *(uint16_t*)(dstBase + off) = _mm_extract_epi16(v80, 0);
            *(uint16_t*)(dstBase + off + 2) = _mm_extract_epi16(v80, 2);
            off += 4;
            if (off >= dstSize)
                return true;
        }
        return true;
    }
    case 0x24: {
        if (dstSize < 4)
            return true;
        size_t off = 0;
        while (src < srcEnd) {
            __m128 v82 = _mm_loadu_ps((const float*)src++);
            __m128i v83 = _mm_cvtps_epi32(_mm_min_ps(_mm_max_ps(v82, kVec4_Zero_copy4), kVec4_65535));
            *(uint16_t*)(dstBase + off) = _mm_extract_epi16(v83, 0);
            *(uint16_t*)(dstBase + off + 2) = _mm_extract_epi16(v83, 2);
            off += 4;
            if (off >= dstSize)
                return true;
        }
        return true;
    }
    case 0x25: {
        if (dstSize < 4)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v84 = _mm_loadu_ps((const float*)src++);
            __m128i v85 = _mm_cvtps_epi32(
                _mm_mul_ps(_mm_min_ps(_mm_max_ps(v84, kVec4_Neg1_copy2), kVec4_1_copy4), kVec4_32767));
            __m128i pk = _mm_packs_epi32(v85, v85);
            _mm_store_ss((float*)p, _mm_castsi128_ps(pk));
            p += 4;
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x26: {
        if (dstSize < 4)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v86 = _mm_loadu_ps((const float*)src++);
            __m128i v87 = _mm_cvtps_epi32(_mm_min_ps(_mm_max_ps(v86, kVec4_Neg32767), kVec4_32767));
            __m128i pk = _mm_packs_epi32(v87, v87);
            _mm_store_ss((float*)p, _mm_castsi128_ps(pk));
            p += 4;
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x28:
    case 0x29: {
        if (dstSize < 4)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v88 = _mm_loadu_ps((const float*)src++);
            _mm_store_ss((float*)p, v88);
            p += 4;
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x2A: {
        if (dstSize < 4)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v89 = _mm_mul_ps(kVec4_1, _mm_loadu_ps((const float*)src++));
            __m128 v90 = _mm_max_ps(v89, kVec4_Zero_copy4);
            __m128 v91 = _mm_cmple_ps(kVec4_2p147484e9_copy3, v90);
            __m128 res = _mm_or_ps(
                _mm_xor_ps(
                    _mm_and_ps(kMask_AllS_copy2, v91),
                    _mm_castsi128_ps(_mm_cvttps_epi32(_mm_sub_ps(v90, _mm_and_ps(v91, kVec4_2p147484e9_copy3))))),
                _mm_cmplt_ps(kVec4_4p294967e9, v90));
            _mm_store_ss((float*)p, res);
            p += 4;
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x2B: {
        if (dstSize < 4)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v92 = _mm_mul_ps(kVec4_1, _mm_loadu_ps((const float*)src++));
            __m128 v93 = _mm_cmplt_ps(kVec4_2p147484e9, v92);
            __m128 res = _mm_or_ps(
                _mm_andnot_ps(v93, _mm_castsi128_ps(_mm_cvttps_epi32(v92))),
                _mm_and_ps(kMask_AllA_copy3, v93));
            _mm_store_ss((float*)p, res);
            p += 4;
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x2D: {
        if (dstSize < 4)
            return true;
        uint32_t* p = (uint32_t*)dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v95 = _mm_max_ps(_mm_setzero_ps(), _mm_loadu_ps((const float*)src++));
            __m128 v96 = _mm_min_ps(kVec4_1_255_0_0, v95);
            __m128 y = _mm_shuffle_ps(v96, v96, 0x55);
            uint32_t s = (uint32_t)_mm_cvttss_si64(y) << 24;
            uint32_t d = (uint32_t)_mm_cvttss_si64(_mm_mul_ss(v96, _mm_set_ss(kFloat_1p677722e7_copy2))) & 0xFFFFFFu;
            *p++ = d | s;
            if ((size_t)((uint8_t*)p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x31: {
        if (dstSize < 2)
            return true;
        uint16_t* p = (uint16_t*)dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v98 = _mm_loadu_ps((const float*)src++);
            __m128i v99 = _mm_cvttps_epi32(
                _mm_add_ps(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(v98, kVec4_Zero_copy4), kVec4_1_copy4), kVec4_255),
                    kVec4_0p5_copy2));
            uint16_t hi = (uint16_t)_mm_extract_epi16(v99, 2) << 8;
            uint16_t lo = (uint16_t)_mm_extract_epi16(v99, 0) & 0xFFu;
            *p++ = lo | hi;
            if ((size_t)((uint8_t*)p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x32: {
        if (dstSize < 2)
            return true;
        uint16_t* p = (uint16_t*)dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v101 = _mm_loadu_ps((const float*)src++);
            __m128i v102 = _mm_cvtps_epi32(_mm_min_ps(_mm_max_ps(v101, kVec4_Zero_copy4), kVec4_255));
            uint16_t hi = (uint16_t)_mm_extract_epi16(v102, 2) << 8;
            uint16_t lo = (uint16_t)_mm_extract_epi16(v102, 0) & 0xFFu;
            *p++ = lo | hi;
            if ((size_t)((uint8_t*)p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x33: {
        if (dstSize < 2)
            return true;
        uint16_t* p = (uint16_t*)dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v104 = _mm_loadu_ps((const float*)src++);
            __m128i v105 = _mm_cvtps_epi32(
                _mm_mul_ps(_mm_min_ps(_mm_max_ps(v104, kVec4_Neg1_copy2), kVec4_1_copy4), kVec4_127));
            uint16_t hi = (uint16_t)_mm_extract_epi16(v105, 2) << 8;
            uint16_t lo = (uint16_t)_mm_extract_epi16(v105, 0) & 0xFFu;
            *p++ = lo | hi;
            if ((size_t)((uint8_t*)p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x34: {
        if (dstSize < 2)
            return true;
        uint16_t* p = (uint16_t*)dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v107 = _mm_loadu_ps((const float*)src++);
            __m128i v108 = _mm_cvtps_epi32(_mm_min_ps(_mm_max_ps(v107, kVec4_Neg127), kVec4_127));
            uint16_t hi = (uint16_t)_mm_extract_epi16(v108, 2) << 8;
            uint16_t lo = (uint16_t)_mm_extract_epi16(v108, 0) & 0xFFu;
            *p++ = lo | hi;
            if ((size_t)((uint8_t*)p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x36: {
        if (dstSize < 2)
            return true;
        uint16_t* p = (uint16_t*)dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v110 = _mm_loadu_ps((const float*)src++);
            *p++ = FloatToHalf(_mm_cvtss_f32(v110));
            if ((size_t)((uint8_t*)p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x37:
    case 0x38: {
        if (dstSize < 2)
            return true;
        uint16_t* p = (uint16_t*)dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            float f = _mm_cvtss_f32(_mm_loadu_ps((const float*)src++));
            if (f > kFloat_1_copy10)
                f = kFloat_1_copy10;
            else if (f < 0.0f)
                f = 0.0f;
            *p++ = (uint16_t)(int)(f * kFloat_65535 + kFloat_0p5_copy3);
            if ((size_t)((uint8_t*)p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x39: {
        if (dstSize < 2)
            return true;
        uint16_t* p = (uint16_t*)dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            float f = _mm_cvtss_f32(_mm_loadu_ps((const float*)src++));
            if (f > kFloat_65535)
                f = kFloat_65535;
            else if (f < 0.0f)
                f = 0.0f;
            *p++ = (uint16_t)(int)f;
            if ((size_t)((uint8_t*)p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x3A: {
        if (dstSize < 2)
            return true;
        uint16_t* p = (uint16_t*)dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            float f = _mm_cvtss_f32(_mm_loadu_ps((const float*)src++));
            if (f > kFloat_1_copy10)
                f = kFloat_1_copy10;
            else if (f < kFloat_Neg1)
                f = kFloat_Neg1;
            *p++ = (uint16_t)(int)(f * kFloat_32767);
            if ((size_t)((uint8_t*)p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x3B: {
        if (dstSize < 2)
            return true;
        uint16_t* p = (uint16_t*)dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            float f = _mm_cvtss_f32(_mm_loadu_ps((const float*)src++));
            if (f > kFloat_32767)
                f = kFloat_32767;
            else if (f < kFloat_Neg32767)
                f = kFloat_Neg32767;
            *p++ = (uint16_t)(int)f;
            if ((size_t)((uint8_t*)p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x3D: {
        if (dstSize < 1)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            float f = _mm_cvtss_f32(_mm_loadu_ps((const float*)src++));
            if (f > kFloat_1_copy10)
                f = kFloat_1_copy10;
            else if (f < 0.0f)
                f = 0.0f;
            *p++ = (uint8_t)(int)(f * kFloat_255);
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x3E: {
        if (dstSize < 1)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            float f = _mm_cvtss_f32(_mm_loadu_ps((const float*)src++));
            if (f > kFloat_255)
                f = kFloat_255;
            else if (f < 0.0f)
                f = 0.0f;
            *p++ = (uint8_t)(int)f;
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x3F: {
        if (dstSize < 1)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            float f = _mm_cvtss_f32(_mm_loadu_ps((const float*)src++));
            if (f > kFloat_1_copy10)
                f = kFloat_1_copy10;
            else if (f < kFloat_Neg1)
                f = kFloat_Neg1;
            *p++ = (uint8_t)(int)(f * kFloat_127);
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x40: {
        if (dstSize < 1)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            float f = _mm_cvtss_f32(_mm_loadu_ps((const float*)src++));
            if (f > kFloat_127)
                f = kFloat_127;
            else if (f < kFloat_Neg127)
                f = kFloat_Neg127;
            *p++ = (uint8_t)(int)f;
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x41: {
        if (dstSize < 1)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v119 = _mm_loadu_ps((const float*)src++);
            float f = _mm_cvtss_f32(_mm_shuffle_ps(v119, v119, 0xFF));
            if (f > kFloat_1_copy10)
                f = kFloat_1_copy10;
            else if (f < 0.0f)
                f = 0.0f;
            *p++ = (uint8_t)(int)(f * kFloat_255);
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x42: {
        if (dstSize < 1 || !dstSize)
            return true;
        do {
            uint8_t b = 0;
            for (size_t i = 0; i < 8; ++i) {
                if (src >= srcEnd)
                    break;
                float f = _mm_cvtss_f32(_mm_loadu_ps((const float*)src++));
                if (f > kFloat_0p5_copy3)
                    b |= (uint8_t)(1u << i);
            }
            *dstBase++ = b;
            --dstSize;
        } while (dstSize);
        return true;
    }
    case 0x43: {
        if (dstSize < 4)
            return true;
        uint32_t* p = (uint32_t*)dstBase;
        if (!dstSize)
            return true;
        float maxLim = kFloat_65408;
        float minExp = kFloat_1p525879em5;
        while (src < srcEnd) {
            __m128 v = _mm_loadu_ps((const float*)src);
            u64 xy;
            _mm_storel_epi64((__m128i*)&xy, _mm_castps_si128(v));
            float x = *(const float*)&xy;
            float y = *((const float*)&xy + 1);
            float z = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA));

            float cx = (x < 0.0f) ? 0.0f : ((x < maxLim) ? x : maxLim);
            float cy = (y < 0.0f) ? 0.0f : ((y < maxLim) ? y : maxLim);
            float cz = (z < 0.0f) ? 0.0f : ((z < maxLim) ? z : maxLim);

            *p &= 0x7FFFFFFu;
            float m = (cy > cx) ? cy : cx;
            if (cz > m) m = cz;
            if (minExp > m) m = minExp;

            union {
                float f;
                uint32_t u;
            } mu;
            mu.f = m;
            uint32_t expBits = (mu.u + 0x4000u) >> 23;
            *p |= (expBits - 0xFu) << 27;

            union {
                uint32_t u;
                float f;
            } scale;
            scale.u = 0x83000000u - (expBits << 23);

            float rx = sub_141031490(scale.f * cx);
            *p = (*p & 0xFFFFFE00u) | ((uint32_t)(int64_t)rx & 0x1FFu);

            float ry = sub_141031490(scale.f * cy);
            *p = (*p & 0xFFFC01FFu) | (((uint32_t)(int64_t)ry & 0x1FFu) << 9);

            float rz = sub_141031490(scale.f * cz);
            *p = (*p & 0xF803FFFFu) | (((uint32_t)(int64_t)rz & 0x1FFu) << 18);

            ++src;
            ++p;
            if ((size_t)((uint8_t*)p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x44: {
        if (dstSize < 4)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v134 = _mm_loadu_ps((const float*)src++);
            __m128 v136;
            if (src < srcEnd) {
                __m128 v135 = _mm_loadu_ps((const float*)src++);
                v136 = _mm_shuffle_ps(v135, v135, 0x55);
            } else {
                v136 = _mm_setzero_ps();
            }
            __m128 m = kMask_FFF0_copy3;
            __m128 comb = _mm_or_ps(_mm_and_ps(v134, m), _mm_andnot_ps(m, v136));
            __m128i v137 = _mm_and_si128(
                _mm_cvttps_epi32(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(comb, kVec4_Zero_copy4), kVec4_1_copy4), kVec4_255_32640_1p671168e7_2p139095e9)),
                kInt4_ff_7f80_ff0000_7f800000);
            __m128i v138 = _mm_or_si128(_mm_shuffle_epi32(v137, 0xEE), v137);
            __m128i v139 = _mm_shuffle_epi32(v138, 0x55);
            __m128i res = _mm_or_si128(_mm_add_epi32(v139, v139), v138);
            _mm_store_ss((float*)p, _mm_castsi128_ps(res));
            p += 4;
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x45: {
        if (dstSize < 4)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v140 = _mm_loadu_ps((const float*)src++);
            __m128 v141 = _mm_shuffle_ps(v140, v140, 0xB1);
            __m128 v143;
            if (src < srcEnd) {
                __m128 v142 = _mm_loadu_ps((const float*)src++);
                v143 = _mm_shuffle_ps(v142, v142, 0x55);
            } else {
                v143 = _mm_setzero_ps();
            }
            __m128 m = g_DirectX_StoreScanline_vector;
            __m128 comb = _mm_or_ps(_mm_andnot_ps(m, v143), _mm_and_ps(m, v141));
            __m128i v144 = _mm_and_si128(
                _mm_cvttps_epi32(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(comb, kVec4_Zero_copy4), kVec4_1_copy4), kVec4_255_32640_1p671168e7_2p139095e9)),
                kInt4_ff_7f80_ff0000_7f800000);
            __m128i v145 = _mm_or_si128(_mm_shuffle_epi32(v144, 0xEE), v144);
            __m128i v146 = _mm_shuffle_epi32(v145, 0x55);
            __m128i res = _mm_or_si128(_mm_add_epi32(v146, v146), v145);
            _mm_store_ss((float*)p, _mm_castsi128_ps(res));
            p += 4;
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x55: {
        if (dstSize < 2)
            return true;
        uint16_t* p = (uint16_t*)dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v148 = _mm_loadu_ps((const float*)src++);
            __m128i v149 = _mm_cvtps_epi32(
                _mm_min_ps(
                    _mm_max_ps(_mm_mul_ps(_mm_shuffle_ps(v148, v148, 0xC6), g_DirectX_StoreScanline_vector_2), kVec4_Zero_copy4),
                    kVec4_31_63_31_0));
            uint16_t b2 = (uint16_t)_mm_extract_epi16(v149, 4) << 6;
            uint16_t b1 = (uint16_t)_mm_extract_epi16(v149, 2) & 0x3Fu;
            uint16_t b0 = (uint16_t)_mm_extract_epi16(v149, 0) & 0x1Fu;
            *p++ = ((b1 | b2) << 5) | b0;
            if ((size_t)((uint8_t*)p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x56: {
        if (dstSize < 2)
            return true;
        uint16_t* p = (uint16_t*)dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v151 = _mm_loadu_ps((const float*)src++);
            __m128i v152 = _mm_cvtps_epi32(
                _mm_min_ps(
                    _mm_max_ps(_mm_mul_ps(_mm_shuffle_ps(v151, v151, 0xC6), g_DirectX_StoreScanline_vector_3), kVec4_Zero_copy4),
                    kVec4_31_31_31_1));
            uint16_t g = (uint16_t)_mm_extract_epi16(v152, 2) & 0x1Fu;
            uint16_t r = (uint16_t)_mm_extract_epi16(v152, 4) & 0x1Fu;
            uint16_t a = ((uint16_t)_mm_extract_epi16(v152, 6) != 0) ? 0x8000u : 0u;
            uint16_t b = (uint16_t)_mm_extract_epi16(v152, 0) & 0x1Fu;
            *p++ = (((r << 5) | g) << 5) | a | b;
            if ((size_t)((uint8_t*)p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x57:
    case 0x5B: {
        if (dstSize < 4)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v153 = _mm_loadu_ps((const float*)src++);
            __m128i v154 = _mm_and_si128(
                _mm_cvttps_epi32(
                    _mm_mul_ps(
                        _mm_min_ps(_mm_max_ps(_mm_shuffle_ps(v153, v153, 0xC6), kVec4_Zero_copy4), kVec4_1_copy4),
                        kVec4_255_32640_1p671168e7_2p139095e9)),
                kInt4_ff_7f80_ff0000_7f800000);
            __m128i v155 = _mm_or_si128(_mm_shuffle_epi32(v154, 0xEE), v154);
            __m128i v156 = _mm_shuffle_epi32(v155, 0x55);
            __m128i res = _mm_or_si128(_mm_add_epi32(v156, v156), v155);
            _mm_store_ss((float*)p, _mm_castsi128_ps(res));
            p += 4;
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    case 0x58:
    case 0x5D: {
        if (dstSize < 4)
            return true;
        uint8_t* p = dstBase;
        if (!dstSize)
            return true;
        while (src < srcEnd) {
            __m128 v157 = _mm_loadu_ps((const float*)src++);
            __m128 m = kMask_000F;
            __m128 c = kVec4_0_0_0_1_copy4;
            __m128 comb = _mm_or_ps(
                _mm_andnot_ps(m, _mm_shuffle_ps(v157, v157, 0xC6)),
                _mm_and_ps(_mm_shuffle_ps(c, c, 0xC6), m));
            __m128i v158 = _mm_and_si128(
                _mm_cvttps_epi32(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(comb, kVec4_Zero_copy4), kVec4_1_copy4), kVec4_255_32640_1p671168e7_2p139095e9)),
                kInt4_ff_7f80_ff0000_7f800000);
            __m128i v159 = _mm_or_si128(_mm_shuffle_epi32(v158, 0xEE), v158);
            __m128i v160 = _mm_shuffle_epi32(v159, 0x55);
            __m128i res = _mm_or_si128(_mm_add_epi32(v160, v160), v159);
            _mm_store_ss((float*)p, _mm_castsi128_ps(res));
            p += 4;
            if ((size_t)(p - dstBase) >= dstSize)
                return true;
        }
        return true;
    }
    default:
        return false;
    }
}
