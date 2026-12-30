// name: BSPlatform::ModsService::CreateContent_WithId  // src: GUESS (confidence: low) (Dispatches a content-ID callback via BSPlatform::Mods_CreateContent if the inner state is ready)
// Dispatches a content-ID callback via sub_1412c4f00 if the inner state is ready.
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1412c4e50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c4e50_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c4e50_a1) == 0x10, "Struct_1412c4e50_a1 layout");
}

namespace {
// 16 bytes kept at a 4/8-aligned offset by retail: __m128i would force 16-byte alignment and shift the
// fields after them, so this holds the bytes and converts with unaligned loads / stores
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
struct StdFunc {
    void* vptr;
    M128IU captures;  // 08
    char pad[0x20];
    void* self;  // 38
};
static_assert(sizeof(StdFunc) == 0x40, "StdFunc layout");

extern "C" void* vtbl_141adffb8[];
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" uint64_t BSPlatform_Mods_CreateContent(char* owner, void* a2, StdFunc* callback);  // 1412c4f00
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0

}  // namespace
extern "C" unsigned int sub_1412c4e50(Struct_1412c4e50_a1* owner /* src: GUESS (medium) */, void* content /* src: GUESS (medium) */, uint64_t context /* src: GUESS (medium) */) {
    unsigned int res = 2;
    if (!BSPlatform_BSBethesdaPlatform_IsAvailable(owner->platform))
        return 5;

    uint64_t cap[2];
    cap[0] = (uint64_t)&res;
    cap[1] = context;

    StdFunc fn;
    __m128i v = _mm_loadu_si128((const __m128i*)cap);
    fn.vptr = vtbl_141adffb8;
    fn.self = &fn;
    fn.captures = v;

    uint64_t key = BSPlatform_Mods_CreateContent((char*)owner, content, &fn);
    BSPlatform_BSAsyncRequestMap_Wait(key);
    return res;
}
