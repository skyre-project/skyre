// name: BSString::BSString  // src: GUESS (confidence: low) (placement-new move-constructs a small-buffer string from another instance; the folder class is unkno)
// sub_1412bbc60: move-initializes a small-buffer string/array member from another instance
#include <intrin.h>
#include <new>

extern "C" void FixedString_Append_71380(unsigned long long* a1, const char* src, unsigned long long n);  // 141271380

namespace {
struct BaseVec {
    unsigned long long p0;
    unsigned long long p1;
    unsigned long long p2;
    __forceinline BaseVec() : p0(0), p1(0), p2(0) {}
};

struct StrBuf : BaseVec {
    unsigned long long len;
    char sso[8];

    __forceinline StrBuf(StrBuf* other) noexcept {  // retail's unwind action is std::terminate
        len = 0;
        sso[0] = 0;
        _ReadWriteBarrier();
        p1 = p0;
        if (other->p2 != other->p0) {
            if (this != other) {
                p0 = other->p0;
                p1 = other->p1;
                p2 = other->p2;
                other->p0 = 0;
                other->p1 = 0;
                other->p2 = 0;
            }
            len = other->len;
        } else {
            FixedString_Append_71380(&p0, other->sso, other->len);
        }
        other->len = 0;
        other->sso[0] = 0;
        other->p1 = other->p0;
    }
};
}  // namespace

extern "C" void sub_1412bbc60(void* a1, StrBuf* dest /* src: GUESS (high) */, StrBuf* source /* src: GUESS (high) */) {
    (void)a1;
    __assume(dest != 0);
    new (dest) StrBuf(source);
}
