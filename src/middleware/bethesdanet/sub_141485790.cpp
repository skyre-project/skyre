// name: bnet::SecureSocket::OnDecrypt_Callback  // src: GUESS (confidence: low) (copies extended message record to stack and dispatches or updates counter)
// Reconstruct sub_141485790: copies extended message record to stack and dispatches or updates counter.
#include <stdint.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141485790_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141485790_a1 {
    unsigned char _pad_0[0x8];
    char* socketTask;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141485790_a1) == 0x10, "Struct_141485790_a1 layout");
}

namespace {
// Struct_141485790_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141485790_sub {
    unsigned char _pad_0[0x1028];
    long long decryptedLength;  // 1028  src: GUESS (low)
};
static_assert(sizeof(Struct_141485790_sub) == 0x1030, "Struct_141485790_sub layout");
}

namespace {
// Struct_141485790_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141485790_v4 {
    unsigned char _pad_0[0x58];
    char* stream;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_141485790_v4) == 0x60, "Struct_141485790_v4 layout");
}

// 16 bytes kept at a 4/8-aligned offset by retail: __m128 & co would force 16-byte alignment and shift the
// fields after them, so these hold the bytes and convert with unaligned loads / stores
struct M128U {
    float v[4];
    M128U() = default;
    __forceinline M128U(__m128 x) { _mm_storeu_ps(v, x); }
    __forceinline operator __m128() const { return _mm_loadu_ps(v); }
    __forceinline M128U& operator=(__m128 x) {
        _mm_storeu_ps(v, x);
        return *this;
    }
};
struct M128IU {
    float v[4];
    M128IU() = default;
    __forceinline M128IU(__m128i x) { _mm_storeu_si128((__m128i*)v, x); }
    __forceinline operator __m128i() const { return _mm_loadu_si128((const __m128i*)v); }
    __forceinline M128IU& operator=(__m128i x) {
        _mm_storeu_si128((__m128i*)v, x);
        return *this;
    }
};
struct M128DU {
    float v[4];
    M128DU() = default;
    __forceinline M128DU(__m128d x) { _mm_storeu_pd((double*)v, x); }
    __forceinline operator __m128d() const { return _mm_loadu_pd((const double*)v); }
    __forceinline M128DU& operator=(__m128d x) {
        _mm_storeu_pd((double*)v, x);
        return *this;
    }
};

extern "C" long long* FixedString_FixedString_Move_60320(long long* dst, long long* src);  // 141460320
extern "C" long long bnet_SecureSocket_ReportError_Decrypt(void* socketTask, long long a2, void* text);  // 141486650
extern "C" long long SecureSocketStream_DecryptMessage(void* a1);  // 141483510

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(long long);

namespace {
struct StackRecord2 {
    long long f0;
    M128IU f8;
    long long f18;
    long long str[4];
    char sso[0x200];
    long long f240;

    __forceinline StackRecord2(char* src) {
        f0 = *(long long*)src;
        f8 = _mm_loadu_si128((const __m128i*)(src + 8));
        f18 = *(long long*)(src + 0x18);
        FixedString_FixedString_Move_60320(str, (long long*)(src + 0x20));
        f240 = *(long long*)(src + 0x240);
    }

    __forceinline ~StackRecord2() {
        if (str[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(str[0]);
        }
    }
};
static_assert(sizeof(StackRecord2) == 0x248, "StackRecord2 layout");
static_assert(offsetof(StackRecord2, f18) == 0x18, "StackRecord2 layout");
static_assert(offsetof(StackRecord2, f240) == 0x240, "StackRecord2 layout");
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141485790(Struct_141485790_a1* self /* src: GUESS (medium) */, char* record /* src: GUESS (medium) */) {
    StackRecord2 rec(record);
    StackRecord2* volatile pRec = &rec;
    (void)pRec;
    Struct_141485790_v4* socketTask = (Struct_141485790_v4*)self->socketTask;
    if (rec.f18) {
        char* s = rec.sso;
        if (rec.str[2] != rec.str[0]) {
            s = (char*)rec.str[0];
        }
        bnet_SecureSocket_ReportError_Decrypt(socketTask, rec.f18, s);
    } else {
        Struct_141485790_sub* sub = (Struct_141485790_sub*)socketTask->stream;
        sub->decryptedLength += ((long long*)&rec.f8)[1];
        SecureSocketStream_DecryptMessage(socketTask);
    }
}
