// name: DirectX::PackedVector::XMStoreFloat3PK  // src: FO4_PDB (?XMStoreFloat3PK@PackedVector@DirectX@@YAXPEAUXMFLOAT3PK@12@AEBT__m128@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.2, gap 4.8)
// sub_141030970: XMStoreFloat3PK (pack 3 floats from XMM1 into R11G11B10_FLOAT at *rcx)
#include <intrin.h>
#include <stdint.h>

// retail takes V in xmm1 (__vectorcall): without it MSVC passed V by reference AND the caller's decorated name
// sub_141030970@@24 found no definition -> /alternatename to a do-nothing alias stub (the call did nothing), 11-10
extern "C" void __vectorcall sub_141030970(uint32_t* pDestination, __m128 V) {
    uint32_t IValue[4];
    _mm_storel_epi64((__m128i*)IValue, _mm_castps_si128(V));
    _mm_store_ss((float*)&IValue[2], _mm_shuffle_ps(V, V, 0xAA));

    uint32_t Result[3];

    for (size_t i = 0; i < 2; ++i) {
        uint32_t Sign = IValue[i] & 0x80000000u;
        uint32_t I = IValue[i] & 0x7FFFFFFFu;

        if ((I & 0x7F800000u) == 0x7F800000u) {
            Result[i] = 0x7c0u;
            if ((I & 0x7FFFFFu) != 0) {
                Result[i] = 0x7c0u | (((I >> 17) | (I >> 11) | (I >> 6) | I) & 0x3fu);
            } else if (Sign) {
                Result[i] = 0u;
            }
        } else if (Sign) {
            Result[i] = 0u;
        } else if (I > 0x477E0000u) {
            Result[i] = 0x7bfu;
        } else {
            if (I < 0x38800000u) {
                uint32_t Shift = 113u - (I >> 23);
                I = (0x800000u | (I & 0x7FFFFFu)) >> Shift;
            } else {
                I += 0xC8000000u;
            }

            Result[i] = ((I + 0xFFFFu + ((I >> 17) & 1u)) >> 17) & 0x7ffu;
        }
    }

    uint32_t Sign = IValue[2] & 0x80000000u;
    uint32_t I = IValue[2] & 0x7FFFFFFFu;

    if ((I & 0x7F800000u) == 0x7F800000u) {
        Result[2] = 0x3e0u;
        if (I & 0x7FFFFFu) {
            Result[2] = 0x3e0u | (((I >> 18) | (I >> 13) | (I >> 3) | I) & 0x1fu);
        } else if (Sign) {
            Result[2] = 0u;
        }
    } else if (Sign) {
        Result[2] = 0u;
    } else if (I > 0x477C0000u) {
        Result[2] = 0x3dfu;
    } else {
        if (I < 0x38800000u) {
            uint32_t Shift = 113u - (I >> 23);
            I = (0x800000u | (I & 0x7FFFFFu)) >> Shift;
        } else {
            I += 0xC8000000u;
        }

        Result[2] = ((I + 0x1FFFFu + ((I >> 18) & 1u)) >> 18) & 0x3ffu;
    }

    *pDestination = (Result[0] & 0x7ffu) | ((Result[1] & 0x7ffu) << 11) | ((Result[2] & 0x3ffu) << 22);
}
