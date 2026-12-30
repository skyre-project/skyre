// name: bnet::Pair38::Pair38_Copy  // src: GUESS (confidence: medium) (copy-constructs a 0x38-byte pair structure)
// sub_141263630: copy-constructs a 0x38-byte pair structure
#include <stdint.h>
#include <new>

extern "C" long long* std_vector_ctor_6c2a0(long long* self, long long* other);  // 14126c2a0

namespace {

struct Member18 {
    long long data[3];

    __forceinline Member18(const Member18& o) {
        std_vector_ctor_6c2a0(data, const_cast<long long*>(o.data));
    }
    __forceinline ~Member18() {}
};

struct Obj3630 {
    Member18 m0;
    Member18 m18;
    uint64_t m30;

    __forceinline Obj3630(const Obj3630& o)
        : m0(o.m0), m18(o.m18), m30(o.m30) {}
};

}  // namespace

extern "C" void* sub_141263630(void* dest /* src: GUESS (high) */, const void* source /* src: GUESS (high) */) {
    __assume(dest != nullptr);
    return new (dest) Obj3630(*(const Obj3630*)source);
}
