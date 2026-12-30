// name: bnet::FixedVector::FixedVector_Copy_14126be10  // src: GUESS (confidence: medium) (Constructs object base via std::vector<>::vector_Copy, zeroes +0x18, and initializes via bnet::FixedVector::operator=)
// Constructs object base via sub_14126c060, zeroes +0x18, and initializes via sub_14126f200.
#include <stdint.h>
#include <new>

extern "C" __int64* std_vector_0x60_vector_Copy(__int64* a1, __int64* other);  // 14126c060
extern "C" long long* bnet_FixedVector_assign_6f200(long long* self, long long* other);  // 14126f200

namespace {
struct BaseObj {
    __int64 data[3];
    __forceinline BaseObj(__int64* a2) {
        std_vector_0x60_vector_Copy(data, a2);
    }
    __forceinline ~BaseObj() {}
};

struct DerivedObj : BaseObj {
    __int64 field18;
    __forceinline DerivedObj(__int64* a2) : BaseObj(a2), field18(0) {
        bnet_FixedVector_assign_6f200((long long*)this, a2);
    }
    __forceinline ~DerivedObj() {}
};
}  // namespace

extern "C" __int64* sub_14126be10(__int64* dest /* src: GUESS (medium) */, __int64* source /* src: GUESS (medium) */) {
    __assume(dest != nullptr);
    ::new ((void*)dest) DerivedObj(source);
    return dest;
}
