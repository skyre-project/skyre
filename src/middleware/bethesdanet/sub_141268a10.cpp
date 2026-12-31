// name: std::vector::_Ucopy  // src: GUESS (confidence: medium) (bnet_fixed_string_ranges.h: CopyGuarded; the vector's assignment, sub_14126f630, calls it)
// sub_141268a10: copy-constructs the 0x910-byte items [first, last) into the raw memory at `to` (a number and two texts each), under
// the guard that would destroy them again if a copy failed. Returns the end.
#include "bnet_catalog.h"
#include "bnet_fixed_string_ranges.h"

using bnet::Catalog::AssociatedMedia;

extern "C" void FixedString_append(bnet::FixedString<200>* self, const char* text, size_t length) throw(...);  // 1412718b0: Append
extern "C" void FixedString_2047_Append(bnet::FixedString<0x800>* self, const char* text, size_t length) throw(...);  // 1412716a0: Append

// The copy constructor.
__forceinline bnet::Catalog::AssociatedMedia::AssociatedMedia(const AssociatedMedia& other)
    : mediaId(other.mediaId),
      tag(other.tag, FixedString_append),
      url(other.url, FixedString_2047_Append) {}

namespace {

// Opaque_141268a10_vector: the vector, its allocator; src: SHAPE
struct Opaque_141268a10_vector;
}  // namespace

extern "C" void std_Destroy_range_0x910(AssociatedMedia* first, AssociatedMedia* last, Opaque_141268a10_vector* allocator) throw(...);  // 141264fd0: _Destroy_range

namespace {
struct Functions {
    static __forceinline void Copy(AssociatedMedia* to, const AssociatedMedia* from) { to->AssociatedMedia::AssociatedMedia(*from); }
    static __forceinline void Destroy(AssociatedMedia* first, AssociatedMedia* last, Opaque_141268a10_vector* allocator) { std_Destroy_range_0x910(first, last, allocator); }
};
}  // namespace

extern "C" AssociatedMedia* sub_141268a10(Opaque_141268a10_vector* self /* src: GUESS (high) */, const AssociatedMedia* first /* src: GUESS (high) */, const AssociatedMedia* last /* src: GUESS (high) */,
                               AssociatedMedia* to /* src: GUESS (high) */) throw(...) {
    return bnet::CopyGuarded<Functions>(self, first, last, to);
}
