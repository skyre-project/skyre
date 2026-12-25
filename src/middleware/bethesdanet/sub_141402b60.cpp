// name: std::vector::_Destroy  // src: GUESS (confidence: high) (MSVC's vector member that destroys a range of its items with its allocator: it only hands (first, last, allocator) to std::_Destroy_range, sub_1412651b0)
// sub_141402b60: destroys the items from first to last of a vector of the client library.
namespace {
// Opaque_141402b60_item: an item of the vector, only passed on; src: SHAPE
struct Opaque_141402b60_item;
// Opaque_141402b60_vector: the vector, whose allocator (no data) is at its address; src: SHAPE
struct Opaque_141402b60_vector;
}  // namespace

extern "C" void std_Destroy_range_0x1C8(Opaque_141402b60_item* first, Opaque_141402b60_item* last, Opaque_141402b60_vector* allocator);  // 1412651b0: std::_Destroy_range

extern "C" void sub_141402b60(Opaque_141402b60_vector* self /* src: GUESS (high) */, Opaque_141402b60_item* first /* src: GUESS (high) */, Opaque_141402b60_item* last /* src: GUESS (high) */) {
    std_Destroy_range_0x1C8(first, last, self);
}
