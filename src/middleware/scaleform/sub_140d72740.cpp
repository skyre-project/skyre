// name: G_SPrintF  // src: GUESS (confidence: medium) (formats with a GMsgFormat into the given buffer)
#include <stdint.h>
#include <stdarg.h>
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

extern "C" char off_141A2D280[];
extern "C" void GMsgFormat_FormatF(void* ctx, void* strView, va_list ap);  // 140d71e90
extern "C" void GMsgFormat_dtor(char* self);  // 140d70780

namespace {
struct StrView {
    const char* str;
    uint64_t len;
};

struct alignas(16) FormatCtx {
    void* vtbl;
    uint32_t f08;
    uint16_t f0C;
    uint16_t pad0E;
    uint64_t result;
    uint64_t f18;
    uint64_t f20;
    M128IU f28;
    uint64_t f38;
    uint64_t f40;
    uint64_t f48;
    M128IU f50;
    char pad60[0x180];
    uint64_t f1E0;
    char buf[0x200];
    char* bufPtr;
    uint64_t bufCap;
    uint64_t pad3F8;
};
static_assert(sizeof(FormatCtx) == 0x400, "FormatCtx layout");
static_assert(offsetof(FormatCtx, f28) == 0x28, "FormatCtx layout");
static_assert(offsetof(FormatCtx, f50) == 0x50, "FormatCtx layout");
static_assert(offsetof(FormatCtx, pad3F8) == 0x3f8, "FormatCtx layout");
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t sub_140d72740(const void* srcView /* src: GUESS (medium) */, const char* formatStr /* src: GUESS (medium) */, ...) {
    va_list va;
    va_start(va, formatStr);

    __m128i viewHead = _mm_loadu_si128((const __m128i*)srcView);
    uint64_t viewTail = *((const uint64_t*)srcView + 2);

    FormatCtx ctx;
    ctx.vtbl = off_141A2D280;
    ctx.f08 = 0x25;
    ctx.f0C = 0xFFFF;
    ctx.result = 0;
    ctx.f20 = 0;
    ctx.f28 = viewHead;
    ctx.f38 = viewTail;
    ctx.f40 = 0;
    ctx.f48 = 0;
    ctx.f50 = _mm_setzero_si128();
    ctx.f1E0 = 0;

    char* alignedBuf = (char*)(((uintptr_t)&ctx.buf[0] - 1) & ~7ULL) + 8;
    ctx.bufPtr = alignedBuf;
    ctx.bufCap = (char*)&ctx.bufPtr - alignedBuf;

    StrView sv;
    sv.str = formatStr;
    if (formatStr) {
        uint64_t len = ~0ULL;
        do {
            ++len;
        } while (formatStr[len] != 0);
        sv.len = len;
    } else {
        sv.len = 0;
    }

    GMsgFormat_FormatF(&ctx, &sv, va);
    uint64_t res = ctx.result;
    GMsgFormat_dtor((char*)&ctx);
    return res;
}
