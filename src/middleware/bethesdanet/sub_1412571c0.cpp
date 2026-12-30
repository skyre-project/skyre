// name: BSPlatform::BSBethesdaPlatform::Mods_Telemetry_SendBundleViewEvent  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BSPlatform::Mods_Telemetry_SendBundleViewEvent; -1 otherwise)
// Invokes sub_1412b9cb0 under a scoped handle on a2 if a1+9 is non-zero.
#include <stdint.h>
#include <intrin.h>

extern "C" void* vtbl_141acd7f8[];
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" char* BSPlatform_ContentId_GetText(char* a);  // 14125b070
extern "C" int64_t BSPlatform_Mods_Telemetry_SendBundleViewEvent(uint64_t self, void** src);  // 1412b9cb0

namespace {
struct ScopedA2 {
    char* p;
    __forceinline ~ScopedA2() {
        BSPlatform_ContentId_dtor(p);
    }
};

struct Req {
    char* p0;
    uint64_t p1;
    uint64_t p2;
    char flag;
};
}

extern "C" unsigned int sub_1412571c0(char* self /* src: GUESS (low) */, char* content /* src: GUESS (low) */, uint64_t requestFirst /* src: GUESS (low) */, uint64_t requestSecond /* src: GUESS (low) */, char requestFlag /* src: GUESS (low) */) {
    ScopedA2 guard{content};
    unsigned int res = 4;
    if (self[9]) {
        Req req;
        _mm_storeu_si128((__m128i*)&req.p0, _mm_setzero_si128());
        req.p2 = 0;
        req.flag = 0;
        _ReadWriteBarrier();
        req.p0 = BSPlatform_ContentId_GetText(content);
        req.p1 = requestFirst;
        req.p2 = requestSecond;
        req.flag = requestFlag;

        void* fn[8];
        fn[0] = vtbl_141acd7f8;
        fn[7] = fn;
        if (BSPlatform_Mods_Telemetry_SendBundleViewEvent((uint64_t)&req, fn) != -1)
            res = 0;
    }
    return res;
}
