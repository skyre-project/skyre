// name: GFxMovieRoot::ActivateFocusCapture  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.635; declared void GFxMovieRoot::ActivateFocusCapture(unsigned int))
// sub_140d41770: builds a 0x3a-byte request block at rsp+0x20, calls 140d4cae0 and 140d47b50, then tail-calls 140cf3270 on the returned pointer.
#include "skd_ints.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
// Opaque_140d41770_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d41770_a1;

extern "C" void GFxMovieRoot_ProcessFocusKey(void* a, int b, void* c, void* d);  // 140d4cae0
extern "C" __int64 GFxMovieRoot_FinalizeProcessFocusKey(void* a, void* b);  // 140d47b50
extern "C" __int64 GRefCountNTSImpl_Release(__int64 a);  // 140cf3270

namespace {
struct Req {
    char v4[4];
    short v5;
    char p0;
    char v6;
    char a2;
    char p1[7];
    __m128i v8;
    unsigned int v9;
    char v10[16];
    int v11;
    short v12;
};
}

extern "C" __int64 sub_140d41770(Opaque_140d41770_a1* self /* src: GUESS (medium) */, unsigned char idx /* src: GUESS (low) */) {
    Req f;
    f.a2 = idx;
    f.v11 = 0;
    f.v12 = 0;
    f.v9 = 0xFFFFFFFFu;
    f.v5 = 9;
    f.v6 = 0;
    f.v8 = _mm_setzero_si128();
    _mm_storeu_si128((__m128i*)f.v10, _mm_setzero_si128());
    GFxMovieRoot_ProcessFocusKey(self, 5, f.v4, &f.v8);
    s64 result = GFxMovieRoot_FinalizeProcessFocusKey(self, &f.v8);
    if (*((long long*)&f.v8 + 1))
        return GRefCountNTSImpl_Release(*((long long*)&f.v8 + 1));
    return result;
}
