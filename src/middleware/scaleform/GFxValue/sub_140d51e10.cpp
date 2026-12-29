// name: GFxMovieRoot::SetIMECandidateListStyle  // src: GUESS (confidence: medium) (copies the 0x2C-byte style into the record, which it allocates when needed)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140d51e10_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d51e10_dst {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140d51e10_dst) == 0x30, "Struct_140d51e10_dst layout");
}

namespace {
// Struct_140d51e10_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d51e10_result {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140d51e10_result) == 0x30, "Struct_140d51e10_result layout");
}

namespace {
// Struct_140d51e10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxMovieRoot at the same offsets
struct Struct_140d51e10_self {
    unsigned char _pad_0[0x38];
    void* pHeap;  // 38
    unsigned char _pad_40[0x2B38];
    void* pIMECandidateListStyle;  // 2B78
};
static_assert(sizeof(Struct_140d51e10_self) == 0x2B80, "Struct_140d51e10_self layout");
}

namespace {
// Struct_140d51e10_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d51e10_src {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140d51e10_src) == 0x30, "Struct_140d51e10_src layout");
}

extern "C" long long sub_140d51e10(Struct_140d51e10_self* self, Struct_140d51e10_src* src) {
    Struct_140d51e10_dst* dst = (Struct_140d51e10_dst*)self->pIMECandidateListStyle;
    if (dst) {
        _mm_storeu_si128((__m128i*)dst, _mm_loadu_si128((const __m128i*)src));
        _mm_storeu_si128((__m128i*)&dst->unk10, _mm_loadu_si128((const __m128i*)&src->unk10));
        dst->unk20 = src->unk20;
        unsigned int r = src->unk28;
        dst->unk28 = r;
        return r;
    }
    char* obj = (char*)self->pHeap;
    Struct_140d51e10_result* result = (Struct_140d51e10_result*)(*(void* (**)(void*, unsigned int, int))(*(char**)obj + 0x50))(obj, 0x2c, 0);
    if (result) {
        _mm_storeu_si128((__m128i*)result, _mm_loadu_si128((const __m128i*)src));
        _mm_storeu_si128((__m128i*)&result->unk10, _mm_loadu_si128((const __m128i*)&src->unk10));
        result->unk20 = src->unk20;
        result->unk28 = src->unk28;
        self->pIMECandidateListStyle = result;
    } else {
        self->pIMECandidateListStyle = 0;
    }
    return (long long)result;
}
