// name: std::_Make_heap<bnet::NotificationSubscribers>  // src: GUESS (confidence: high) (builds a max-heap over a range of 0x130-byte elements)
// sub_14138e9f0: builds a max-heap over a range of 0x130-byte elements
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>

extern "C" void bnet_SmallVector_bnet_OwnedPointer_dtor(__int64* self);  // 141390c40
extern "C" __int64* bnet_SmallVector_assign(__int64* self, __int64* other);  // 1413916e0

namespace {

struct SubObj {
    __int64 data[36];  // 0x120 bytes
};

struct Elem {
    uint16_t f0;
    uint16_t f2;
    uint16_t f4;
    uint16_t pad6;
    uint64_t f8;
    SubObj sub;

    __forceinline void assign_from(Elem& rhs) {
        f0 = rhs.f0;
        f2 = rhs.f2;
        f4 = rhs.f4;
        f8 = rhs.f8;
        bnet_SmallVector_assign(sub.data, rhs.sub.data);
    }
};

__forceinline bool elem_less(const Elem& a, const Elem& b) {
    if (a.f0 < b.f0)
        return true;
    if (b.f0 < a.f0)
        return false;
    return a.f4 < b.f4;
}

}  // namespace

extern "C" void sub_14138e9f0(Elem* first, Elem* last) {
    ptrdiff_t count = last - first;
    ptrdiff_t hole = count >> 1;
    if (hole > 0) {
        ptrdiff_t max_non_leaf = (count - 1) >> 1;
        uint16_t* scan = &first[hole].f4;
        do {
            scan -= 0x98;
            Elem val;
            val.sub.data[2] = 0;
            val.f0 = scan[-2];
            val.f2 = scan[-1];
            --hole;
            val.f4 = scan[0];
            val.f8 = *reinterpret_cast<uint64_t*>(&scan[2]);
            *reinterpret_cast<__m128i*>(&val.sub.data[0]) = _mm_setzero_si128();
            val.sub.data[3] = 0;
            bnet_SmallVector_assign(val.sub.data, reinterpret_cast<__int64*>(&scan[6]));

            ptrdiff_t cur = hole;
            ptrdiff_t child = hole;
            while (child < max_non_leaf) {
                child = 2 * child + (elem_less(first[2 * child + 2], first[2 * child + 1]) ? 1 : 2);
                first[cur].assign_from(first[child]);
                cur = child;
            }
            if (child == max_non_leaf && (count & 1) == 0) {
                first[cur].assign_from(first[count - 1]);
                cur = count - 1;
            }
            while (hole < cur) {
                ptrdiff_t parent = (cur - 1) >> 1;
                if (!elem_less(first[parent], val))
                    break;
                first[cur].assign_from(first[parent]);
                cur = parent;
            }
            first[cur].f2 = val.f2;
            first[cur].f4 = val.f4;
            first[cur].f8 = val.f8;
            first[cur].f0 = val.f0;
            bnet_SmallVector_assign(first[cur].sub.data, val.sub.data);
            bnet_SmallVector_bnet_OwnedPointer_dtor(val.sub.data);
        } while (hole > 0);
    }
}
