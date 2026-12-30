// name: CopyConstructPairObj  // src: GUESS (confidence: medium) (placement-new copy ctor for PairObj; copies two uint16 headers and two SubObj members)
// Copy constructor for a pair-of-subobjects record (two uint16 headers + two 0x30 sub-objects at +0x8 and +0x38).
#include <stdint.h>
#include <stddef.h>
#include <new>

extern "C" unsigned long long* std_vector_unsigned_short_vector_Copy(void* dest, const void* source);  // 14146f2d0
extern "C" void* FixedVector_assign_6f5d0(void* self, const void* a2) throw(...);  // 14146f5d0
extern "C" void dtor_14146f2d0(void*);
extern "C" void dtor_14146f5d0(void*);

namespace {

struct SubBase {
    unsigned long long data[3];
    __forceinline SubBase(const SubBase& rhs) {
        std_vector_unsigned_short_vector_Copy(data, rhs.data);
    }
    __forceinline ~SubBase() {
        dtor_14146f2d0(this);
    }
};

struct SubObj : SubBase {
    unsigned long long tail;
    unsigned long long extra[2];
    __forceinline SubObj(const SubObj& rhs) : SubBase(rhs), tail(0) {
        FixedVector_assign_6f5d0(data, rhs.data);
    }
    __forceinline ~SubObj() {
        dtor_14146f5d0(this);
    }
};

struct PairObj {
    uint16_t f0;
    uint16_t f2;
    uint32_t pad4;
    SubObj a;
    SubObj b;

    __forceinline PairObj(const PairObj& rhs)
        : f0(rhs.f0), f2(rhs.f2), a(rhs.a), b(rhs.b) {}
};

}  // namespace

extern "C" void* sub_14146ef90(void* dest /* src: GUESS (medium) */, const void* source /* src: GUESS (medium) */) throw(...) {
    __assume(dest != nullptr);
    return ::new (dest) PairObj(*static_cast<const PairObj*>(source));
}
