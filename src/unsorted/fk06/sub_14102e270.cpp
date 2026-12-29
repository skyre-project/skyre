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
extern "C" float DirectX_Internal_round_to_nearest(float x);  // 141031490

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

// locals: src: GUESS (confidence: medium) (named from their use)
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
            __m128 clampedVec = _mm_max_ps(_mm_loadu_ps((const float*)src), kVec4_Zero_copy4);
            __m128 highBitMask = _mm_cmple_ps(kVec4_2p147484e9_copy3, clampedVec);
            __m128 res = _mm_or_ps(
                _mm_xor_ps(
                    _mm_and_ps(kMask_AllS_copy2, highBitMask),
                    _mm_castsi128_ps(_mm_cvttps_epi32(_mm_sub_ps(clampedVec, _mm_and_ps(highBitMask, kVec4_2p147484e9_copy3))))),
                _mm_cmplt_ps(kVec4_4p294967e9, clampedVec));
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
            __m128 overflowMask = _mm_cmplt_ps(kVec4_2p147484e9, v);
            __m128 res = _mm_or_ps(
                _mm_and_ps(kMask_AllA_copy3, overflowMask),
                _mm_andnot_ps(overflowMask, _mm_castsi128_ps(_mm_cvttps_epi32(v))));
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
            __m128 loadedVec = _mm_loadu_ps((const float*)src++);
            _mm_store_ss((float*)(p - 2), loadedVec);
            _mm_store_ss((float*)(p - 1), _mm_shuffle_ps(loadedVec, loadedVec, 0x55));
            _mm_store_ss((float*)p, _mm_shuffle_ps(loadedVec, loadedVec, 0xAA));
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
            __m128 nonNegVec = _mm_max_ps(_mm_loadu_ps((const float*)src++), kVec4_Zero_copy4);
            __m128 alphaMask = _mm_cmple_ps(kVec4_2p147484e9_copy3, nonNegVec);
            __m128 packedPixel = _mm_or_ps(
                _mm_xor_ps(
                    _mm_and_ps(kMask_AllS_copy2, alphaMask),
                    _mm_castsi128_ps(_mm_cvttps_epi32(_mm_sub_ps(nonNegVec, _mm_and_ps(alphaMask, kVec4_2p147484e9_copy3))))),
                _mm_cmplt_ps(kVec4_4p294967e9, nonNegVec));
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
            __m128 saturateMask = _mm_cmplt_ps(kVec4_2p147484e9, v);
            __m128 packedOpaque = _mm_or_ps(
                _mm_andnot_ps(saturateMask, _mm_castsi128_ps(_mm_cvttps_epi32(v))),
                _mm_and_ps(kMask_AllA_copy3, saturateMask));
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
            __m128 halfSource = _mm_loadu_ps((const float*)src++);
            p[-2] = FloatToHalf(_mm_cvtss_f32(halfSource));
            p[-1] = FloatToHalf(_mm_cvtss_f32(_mm_shuffle_ps(halfSource, halfSource, 0x55)));
            p[0] = FloatToHalf(_mm_cvtss_f32(_mm_shuffle_ps(halfSource, halfSource, 0xAA)));
            p[1] = FloatToHalf(_mm_cvtss_f32(_mm_shuffle_ps(halfSource, halfSource, 0xFF)));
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
            __m128 unitVec = _mm_loadu_ps((const float*)src++);
            __m128i scaledInt = _mm_cvttps_epi32(
                _mm_add_ps(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(unitVec, kVec4_Zero_copy4), kVec4_1_copy4), kVec4_65535),
                    kVec4_0p5_copy2));
            p[-2] = _mm_extract_epi16(scaledInt, 0);
            p[-1] = _mm_extract_epi16(scaledInt, 2);
            p[0] = _mm_extract_epi16(scaledInt, 4);
            p[1] = _mm_extract_epi16(scaledInt, 6);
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
            __m128 signedVec = _mm_loadu_ps((const float*)src++);
            __m128i intVec = _mm_cvtps_epi32(_mm_min_ps(_mm_max_ps(signedVec, kVec4_Zero_copy4), kVec4_65535));
            p[-2] = _mm_extract_epi16(intVec, 0);
            p[-1] = _mm_extract_epi16(intVec, 2);
            p[0] = _mm_extract_epi16(intVec, 4);
            p[1] = _mm_extract_epi16(intVec, 6);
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
            __m128 loadedSigned = _mm_loadu_ps((const float*)src++);
            __m128i packedInts = _mm_cvtps_epi32(
                _mm_mul_ps(_mm_min_ps(_mm_max_ps(loadedSigned, kVec4_Neg1_copy2), kVec4_1_copy4), kVec4_32767));
            __m128i pk = _mm_packs_epi32(packedInts, packedInts);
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
            __m128 loadedClamp = _mm_loadu_ps((const float*)src++);
            __m128i clampedInts = _mm_cvtps_epi32(_mm_min_ps(_mm_max_ps(loadedClamp, kVec4_Neg32767), kVec4_32767));
            __m128i pk = _mm_packs_epi32(clampedInts, clampedInts);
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
            __m128 loadedPair = _mm_loadu_ps((const float*)src++);
            _mm_store_ss((float*)(dstBase + off), loadedPair);
            _mm_store_ss((float*)(dstBase + off + 4), _mm_shuffle_ps(loadedPair, loadedPair, 0x55));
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
            __m128 floorVec = _mm_max_ps(_mm_loadu_ps((const float*)src++), kVec4_Zero_copy4);
            __m128 highMask = _mm_cmple_ps(kVec4_2p147484e9_copy3, floorVec);
            __m128 packedBits = _mm_or_ps(
                _mm_xor_ps(
                    _mm_and_ps(kMask_AllS_copy2, highMask),
                    _mm_castsi128_ps(_mm_cvttps_epi32(_mm_sub_ps(floorVec, _mm_and_ps(highMask, kVec4_2p147484e9_copy3))))),
                _mm_cmplt_ps(kVec4_4p294967e9, floorVec));
            _mm_store_ss((float*)(dstBase + off), packedBits);
            _mm_store_ss((float*)(dstBase + off + 4), _mm_shuffle_ps(packedBits, packedBits, 0x55));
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
            __m128 truncInts = _mm_castsi128_ps(_mm_cvttps_epi32(v));
            __m128 overflowLanes = _mm_cmplt_ps(kVec4_2p147484e9, v);
            __m128 combinedBits = _mm_or_ps(_mm_and_ps(kMask_AllA_copy3, overflowLanes), _mm_andnot_ps(overflowLanes, truncInts));
            _mm_store_ss((float*)(dstBase + off), combinedBits);
            _mm_store_ss((float*)(dstBase + off + 4), _mm_shuffle_ps(combinedBits, combinedBits, 0x55));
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
            __m128 loadedPixel = _mm_loadu_ps((const float*)src++);
            _mm_store_ss((float*)(p - 6), loadedPixel);
            float greenLevel = _mm_cvtss_f32(_mm_shuffle_ps(loadedPixel, loadedPixel, 0x55));
            if (greenLevel <= 0.0f)
                greenLevel = 0.0f;
            else if (greenLevel >= kFloat_255)
                greenLevel = kFloat_255;
            int iv = greenLevel;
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
            __m128 scaledVec = _mm_loadu_ps((const float*)src++);
            __m128i maskedBits = _mm_and_si128(
                _mm_cvttps_epi32(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(scaledVec, kVec4_Zero_copy4), kVec4_1_copy4), kVec4_1023_523776_1p072693e9_1p610613e9)),
                kInt4_3ff_7fe00_3ff00000_60000000);
            __m128i shiftedBits = _mm_or_si128(_mm_shuffle_epi32(maskedBits, 0xEE), maskedBits);
            __m128i broadcastBits = _mm_shuffle_epi32(shiftedBits, 0x55);
            __m128i res = _mm_or_si128(_mm_add_epi32(broadcastBits, broadcastBits), shiftedBits);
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
            __m128 scaledLanes = _mm_loadu_ps((const float*)src++);
            __m128i maskedLanes = _mm_and_si128(
                _mm_cvttps_epi32(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(scaledLanes, kVec4_Zero_copy4), kVec4_1023_1023_1023_3), kVec4_1_512_1048576_5p368709e8)),
                kInt4_3ff_7fe00_3ff00000_60000000_copy2);
            __m128i shiftedLanes = _mm_or_si128(_mm_shuffle_epi32(maskedLanes, 0xEE), maskedLanes);
            __m128i broadcastLanes = _mm_shuffle_epi32(shiftedLanes, 0x55);
            __m128i res = _mm_or_si128(_mm_add_epi32(broadcastLanes, broadcastLanes), shiftedLanes);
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
            __m128 unitLoad = _mm_loadu_ps((const float*)src++);
            __m128i maskedUnit = _mm_and_si128(
                _mm_cvttps_epi32(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(unitLoad, kVec4_Zero_copy4), kVec4_1_copy4), kVec4_255_32640_1p671168e7_2p139095e9)),
                kInt4_ff_7f80_ff0000_7f800000);
            __m128i shiftedUnit = _mm_or_si128(_mm_shuffle_epi32(maskedUnit, 0xEE), maskedUnit);
            __m128i broadcastUnit = _mm_shuffle_epi32(shiftedUnit, 0x55);
            __m128i res = _mm_or_si128(_mm_add_epi32(broadcastUnit, broadcastUnit), shiftedUnit);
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
            __m128 saturatedVec = _mm_loadu_ps((const float*)src++);
            __m128i maskedSat = _mm_and_si128(
                _mm_cvtps_epi32(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(saturatedVec, kVec4_Zero_copy4), kVec4_255), kVec4_1_128_65536_8388608)),
                kInt4_ff_7f80_ff0000_7f800000_copy2);
            __m128i shiftedSat = _mm_or_si128(_mm_shuffle_epi32(maskedSat, 0xEE), maskedSat);
            __m128i broadcastSat = _mm_shuffle_epi32(shiftedSat, 0x55);
            __m128i res = _mm_or_si128(_mm_add_epi32(broadcastSat, broadcastSat), shiftedSat);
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
            __m128 signedLoad = _mm_loadu_ps((const float*)src++);
            __m128i maskedSigned = _mm_and_si128(
                _mm_cvttps_epi32(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(signedLoad, kVec4_Neg1_copy2), kVec4_1_copy4), kVec4_127_32512_8323072_2p130706e9)),
                kInt4_ff_ff00_ff0000_ff000000);
            __m128i shiftedSigned = _mm_or_si128(_mm_shuffle_epi32(maskedSigned, 0xEE), maskedSigned);
            __m128i res = _mm_or_si128(_mm_shuffle_epi32(shiftedSigned, 0x55), shiftedSigned);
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
            __m128 clampLoad = _mm_loadu_ps((const float*)src++);
            __m128i maskedClamp = _mm_and_si128(
                _mm_cvtps_epi32(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(clampLoad, kVec4_Neg127), kVec4_127), kVec4_1_256_65536_1p677722e7)),
                kInt4_ff_ff00_ff0000_ff000000_copy2);
            __m128i shiftedClamp = _mm_or_si128(_mm_shuffle_epi32(maskedClamp, 0xEE), maskedClamp);
            __m128i res = _mm_or_si128(_mm_shuffle_epi32(shiftedClamp, 0x55), shiftedClamp);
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
            __m128 halfLoad = _mm_loadu_ps((const float*)src++);
            *(uint16_t*)(dstBase + off) = FloatToHalf(_mm_cvtss_f32(halfLoad));
            *(uint16_t*)(dstBase + off + 2) = FloatToHalf(_mm_cvtss_f32(_mm_shuffle_ps(halfLoad, halfLoad, 0x55)));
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
            __m128 unormLoad = _mm_loadu_ps((const float*)src++);
            __m128i unormInts = _mm_cvttps_epi32(
                _mm_add_ps(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(unormLoad, kVec4_Zero_copy4), kVec4_1_copy4), kVec4_65535),
                    kVec4_0p5_copy2));
            *(uint16_t*)(dstBase + off) = _mm_extract_epi16(unormInts, 0);
            *(uint16_t*)(dstBase + off + 2) = _mm_extract_epi16(unormInts, 2);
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
            __m128 unsignedLoad = _mm_loadu_ps((const float*)src++);
            __m128i unsignedInts = _mm_cvtps_epi32(_mm_min_ps(_mm_max_ps(unsignedLoad, kVec4_Zero_copy4), kVec4_65535));
            *(uint16_t*)(dstBase + off) = _mm_extract_epi16(unsignedInts, 0);
            *(uint16_t*)(dstBase + off + 2) = _mm_extract_epi16(unsignedInts, 2);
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
            __m128 snormLoad = _mm_loadu_ps((const float*)src++);
            __m128i snormPacked = _mm_cvtps_epi32(
                _mm_mul_ps(_mm_min_ps(_mm_max_ps(snormLoad, kVec4_Neg1_copy2), kVec4_1_copy4), kVec4_32767));
            __m128i pk = _mm_packs_epi32(snormPacked, snormPacked);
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
            __m128 signedSrc = _mm_loadu_ps((const float*)src++);
            __m128i signedPacked = _mm_cvtps_epi32(_mm_min_ps(_mm_max_ps(signedSrc, kVec4_Neg32767), kVec4_32767));
            __m128i pk = _mm_packs_epi32(signedPacked, signedPacked);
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
            __m128 rawLoad = _mm_loadu_ps((const float*)src++);
            _mm_store_ss((float*)p, rawLoad);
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
            __m128 scaledLoad = _mm_mul_ps(kVec4_1, _mm_loadu_ps((const float*)src++));
            __m128 clampedLoad = _mm_max_ps(scaledLoad, kVec4_Zero_copy4);
            __m128 wrapMask = _mm_cmple_ps(kVec4_2p147484e9_copy3, clampedLoad);
            __m128 res = _mm_or_ps(
                _mm_xor_ps(
                    _mm_and_ps(kMask_AllS_copy2, wrapMask),
                    _mm_castsi128_ps(_mm_cvttps_epi32(_mm_sub_ps(clampedLoad, _mm_and_ps(wrapMask, kVec4_2p147484e9_copy3))))),
                _mm_cmplt_ps(kVec4_4p294967e9, clampedLoad));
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
            __m128 scaledInput = _mm_mul_ps(kVec4_1, _mm_loadu_ps((const float*)src++));
            __m128 signBits = _mm_cmplt_ps(kVec4_2p147484e9, scaledInput);
            __m128 res = _mm_or_ps(
                _mm_andnot_ps(signBits, _mm_castsi128_ps(_mm_cvttps_epi32(scaledInput))),
                _mm_and_ps(kMask_AllA_copy3, signBits));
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
            __m128 zeroedLoad = _mm_max_ps(_mm_setzero_ps(), _mm_loadu_ps((const float*)src++));
            __m128 unitClamp = _mm_min_ps(kVec4_1_255_0_0, zeroedLoad);
            __m128 y = _mm_shuffle_ps(unitClamp, unitClamp, 0x55);
            uint32_t s = (uint32_t)_mm_cvttss_si64(y) << 24;
            uint32_t d = (uint32_t)_mm_cvttss_si64(_mm_mul_ss(unitClamp, _mm_set_ss(kFloat_1p677722e7_copy2))) & 0xFFFFFFu;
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
            __m128 unitSource = _mm_loadu_ps((const float*)src++);
            __m128i scaledBytes = _mm_cvttps_epi32(
                _mm_add_ps(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(unitSource, kVec4_Zero_copy4), kVec4_1_copy4), kVec4_255),
                    kVec4_0p5_copy2));
            uint16_t hi = (uint16_t)_mm_extract_epi16(scaledBytes, 2) << 8;
            uint16_t lo = (uint16_t)_mm_extract_epi16(scaledBytes, 0) & 0xFFu;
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
            __m128 clampSource = _mm_loadu_ps((const float*)src++);
            __m128i clampedBytes = _mm_cvtps_epi32(_mm_min_ps(_mm_max_ps(clampSource, kVec4_Zero_copy4), kVec4_255));
            uint16_t hi = (uint16_t)_mm_extract_epi16(clampedBytes, 2) << 8;
            uint16_t lo = (uint16_t)_mm_extract_epi16(clampedBytes, 0) & 0xFFu;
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
            __m128 signedSource = _mm_loadu_ps((const float*)src++);
            __m128i signedBytes = _mm_cvtps_epi32(
                _mm_mul_ps(_mm_min_ps(_mm_max_ps(signedSource, kVec4_Neg1_copy2), kVec4_1_copy4), kVec4_127));
            uint16_t hi = (uint16_t)_mm_extract_epi16(signedBytes, 2) << 8;
            uint16_t lo = (uint16_t)_mm_extract_epi16(signedBytes, 0) & 0xFFu;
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
            __m128 symmetricSrc = _mm_loadu_ps((const float*)src++);
            __m128i symmetricBytes = _mm_cvtps_epi32(_mm_min_ps(_mm_max_ps(symmetricSrc, kVec4_Neg127), kVec4_127));
            uint16_t hi = (uint16_t)_mm_extract_epi16(symmetricBytes, 2) << 8;
            uint16_t lo = (uint16_t)_mm_extract_epi16(symmetricBytes, 0) & 0xFFu;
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
            __m128 floatSource = _mm_loadu_ps((const float*)src++);
            *p++ = FloatToHalf(_mm_cvtss_f32(floatSource));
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
            __m128 alphaLoad = _mm_loadu_ps((const float*)src++);
            float f = _mm_cvtss_f32(_mm_shuffle_ps(alphaLoad, alphaLoad, 0xFF));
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

            float rx = DirectX_Internal_round_to_nearest(scale.f * cx);
            *p = (*p & 0xFFFFFE00u) | ((uint32_t)(int64_t)rx & 0x1FFu);

            float ry = DirectX_Internal_round_to_nearest(scale.f * cy);
            *p = (*p & 0xFFFC01FFu) | (((uint32_t)(int64_t)ry & 0x1FFu) << 9);

            float rz = DirectX_Internal_round_to_nearest(scale.f * cz);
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
            __m128 pairLead = _mm_loadu_ps((const float*)src++);
            __m128 pairLane;
            if (src < srcEnd) {
                __m128 pairSecond = _mm_loadu_ps((const float*)src++);
                pairLane = _mm_shuffle_ps(pairSecond, pairSecond, 0x55);
            } else {
                pairLane = _mm_setzero_ps();
            }
            __m128 m = kMask_FFF0_copy3;
            __m128 comb = _mm_or_ps(_mm_and_ps(pairLead, m), _mm_andnot_ps(m, pairLane));
            __m128i truncLanes = _mm_and_si128(
                _mm_cvttps_epi32(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(comb, kVec4_Zero_copy4), kVec4_1_copy4), kVec4_255_32640_1p671168e7_2p139095e9)),
                kInt4_ff_7f80_ff0000_7f800000);
            __m128i foldedLanes = _mm_or_si128(_mm_shuffle_epi32(truncLanes, 0xEE), truncLanes);
            __m128i doubledLanes = _mm_shuffle_epi32(foldedLanes, 0x55);
            __m128i res = _mm_or_si128(_mm_add_epi32(doubledLanes, doubledLanes), foldedLanes);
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
            __m128 pairLoad = _mm_loadu_ps((const float*)src++);
            __m128 swizzledLoad = _mm_shuffle_ps(pairLoad, pairLoad, 0xB1);
            __m128 pairOther;
            if (src < srcEnd) {
                __m128 pairNext = _mm_loadu_ps((const float*)src++);
                pairOther = _mm_shuffle_ps(pairNext, pairNext, 0x55);
            } else {
                pairOther = _mm_setzero_ps();
            }
            __m128 m = g_DirectX_StoreScanline_vector;
            __m128 comb = _mm_or_ps(_mm_andnot_ps(m, pairOther), _mm_and_ps(m, swizzledLoad));
            __m128i truncRgb = _mm_and_si128(
                _mm_cvttps_epi32(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(comb, kVec4_Zero_copy4), kVec4_1_copy4), kVec4_255_32640_1p671168e7_2p139095e9)),
                kInt4_ff_7f80_ff0000_7f800000);
            __m128i foldedRgb = _mm_or_si128(_mm_shuffle_epi32(truncRgb, 0xEE), truncRgb);
            __m128i doubledRgb = _mm_shuffle_epi32(foldedRgb, 0x55);
            __m128i res = _mm_or_si128(_mm_add_epi32(doubledRgb, doubledRgb), foldedRgb);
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
            __m128 loadedRgb = _mm_loadu_ps((const float*)src++);
            __m128i packedRgb = _mm_cvtps_epi32(
                _mm_min_ps(
                    _mm_max_ps(_mm_mul_ps(_mm_shuffle_ps(loadedRgb, loadedRgb, 0xC6), g_DirectX_StoreScanline_vector_2), kVec4_Zero_copy4),
                    kVec4_31_63_31_0));
            uint16_t highBits = (uint16_t)_mm_extract_epi16(packedRgb, 4) << 6;
            uint16_t midBits = (uint16_t)_mm_extract_epi16(packedRgb, 2) & 0x3Fu;
            uint16_t lowBits = (uint16_t)_mm_extract_epi16(packedRgb, 0) & 0x1Fu;
            *p++ = ((midBits | highBits) << 5) | lowBits;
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
            __m128 loadedArgb = _mm_loadu_ps((const float*)src++);
            __m128i packedArgb = _mm_cvtps_epi32(
                _mm_min_ps(
                    _mm_max_ps(_mm_mul_ps(_mm_shuffle_ps(loadedArgb, loadedArgb, 0xC6), g_DirectX_StoreScanline_vector_3), kVec4_Zero_copy4),
                    kVec4_31_31_31_1));
            uint16_t g = (uint16_t)_mm_extract_epi16(packedArgb, 2) & 0x1Fu;
            uint16_t r = (uint16_t)_mm_extract_epi16(packedArgb, 4) & 0x1Fu;
            uint16_t a = ((uint16_t)_mm_extract_epi16(packedArgb, 6) != 0) ? 0x8000u : 0u;
            uint16_t b = (uint16_t)_mm_extract_epi16(packedArgb, 0) & 0x1Fu;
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
            __m128 loadedBgra = _mm_loadu_ps((const float*)src++);
            __m128i truncBgra = _mm_and_si128(
                _mm_cvttps_epi32(
                    _mm_mul_ps(
                        _mm_min_ps(_mm_max_ps(_mm_shuffle_ps(loadedBgra, loadedBgra, 0xC6), kVec4_Zero_copy4), kVec4_1_copy4),
                        kVec4_255_32640_1p671168e7_2p139095e9)),
                kInt4_ff_7f80_ff0000_7f800000);
            __m128i foldedBgra = _mm_or_si128(_mm_shuffle_epi32(truncBgra, 0xEE), truncBgra);
            __m128i doubledBgra = _mm_shuffle_epi32(foldedBgra, 0x55);
            __m128i res = _mm_or_si128(_mm_add_epi32(doubledBgra, doubledBgra), foldedBgra);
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
            __m128 loadedRgba = _mm_loadu_ps((const float*)src++);
            __m128 m = kMask_000F;
            __m128 c = kVec4_0_0_0_1_copy4;
            __m128 comb = _mm_or_ps(
                _mm_andnot_ps(m, _mm_shuffle_ps(loadedRgba, loadedRgba, 0xC6)),
                _mm_and_ps(_mm_shuffle_ps(c, c, 0xC6), m));
            __m128i truncRgba = _mm_and_si128(
                _mm_cvttps_epi32(
                    _mm_mul_ps(_mm_min_ps(_mm_max_ps(comb, kVec4_Zero_copy4), kVec4_1_copy4), kVec4_255_32640_1p671168e7_2p139095e9)),
                kInt4_ff_7f80_ff0000_7f800000);
            __m128i foldedRgba = _mm_or_si128(_mm_shuffle_epi32(truncRgba, 0xEE), truncRgba);
            __m128i doubledRgba = _mm_shuffle_epi32(foldedRgba, 0x55);
            __m128i res = _mm_or_si128(_mm_add_epi32(doubledRgba, doubledRgba), foldedRgba);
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
