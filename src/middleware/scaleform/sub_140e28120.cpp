// name: GFxSwfPathData::PathsIterator::GetEdgesCount  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.836, 1 matched callees agree; declared unsigned int GFxSwfPathData::PathsIterator::GetEdgesCount(void)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e28120: copy path-iterator state to stack, advance curve segments, and finalize
#include <stdint.h>
#include <intrin.h>
#include <stddef.h>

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

extern "C" void GFxSwfPathData_PathsIterator_ReadNext(void* self);  // 140e2a5f0
extern "C" int64_t GFxSwfPathData_EdgesIterator_CalcEdgesCount(void* self);  // 140e26980

namespace {
struct IterState {
    uint64_t pad0;
    M128IU f08;
    M128IU f18;
    int32_t f28;
    int32_t f2c;
    int32_t f30;
    int8_t f34;
    int32_t f38;
    int32_t f3c;
    int32_t f40;
    int32_t f44;
    int32_t f48;
    int32_t f4c;
    int32_t f50;
    int32_t f54;
    int32_t f58;
    int32_t f5c;
    int32_t f60;
    int32_t f64;
    int32_t f68;
    int32_t f6c;
    int32_t f70;
    int32_t f74;
    int32_t f78;
    int32_t f7c;
    float f80;
    int8_t f84;
};
static_assert(sizeof(IterState) == 0x88, "IterState layout");
static_assert(offsetof(IterState, f18) == 0x18, "IterState layout");
static_assert(offsetof(IterState, f54) == 0x54, "IterState layout");
static_assert(offsetof(IterState, f84) == 0x84, "IterState layout");

struct IterRef {
    IterState* ptr;
    int32_t flag;
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int64_t sub_140e28120(const IterState* self) {
    IterState local;
    IterRef ref;

    __m128i stateHead = _mm_loadu_si128((const __m128i*)&self->f08);
    int8_t edgeState = self->f34;
    local.f28 = self->f28;
    local.f2c = self->f2c;
    local.f30 = self->f30;
    local.f38 = self->f38;
    local.f3c = self->f3c;
    local.f40 = self->f40;
    local.f44 = self->f44;
    local.f48 = self->f48;
    local.f4c = self->f4c;
    local.f50 = self->f50;
    local.f54 = self->f54;
    local.f58 = self->f58;
    local.f5c = self->f5c;
    local.f60 = self->f60;
    local.f64 = self->f64;
    local.f68 = self->f68;
    local.f6c = self->f6c;
    local.f70 = self->f70;
    local.f74 = self->f74;
    local.f78 = self->f78;
    local.f7c = self->f7c;
    local.f84 = self->f84;
    ref.ptr = &local;
    local.f34 = edgeState;
    ref.flag = 0;
    __m128i positionBits = _mm_loadu_si128((const __m128i*)&self->f18);
    _mm_storeu_si128((__m128i*)&local.f08, stateHead);
    local.f80 = self->f80;
    _mm_storeu_si128((__m128i*)&local.f18, positionBits);

    if (edgeState >= 0 && edgeState != 1) {
        do {
            GFxSwfPathData_PathsIterator_ReadNext(&local);
        } while (local.f34 == 3);
    }
    return GFxSwfPathData_EdgesIterator_CalcEdgesCount(&ref);
}
