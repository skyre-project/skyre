// name: std::vector::_Destroy  // src: GUESS (confidence: high) (MSVC's vector member that destroys a range of its items with its allocator: it only hands (first, last, allocator) to std::_Destroy_range, sub_1413f4470)
// sub_141402950: destroys the items from first to last of a vector of the client library.
namespace {
// Opaque_141402950_item: an item of the vector, only passed on; src: SHAPE
struct Opaque_141402950_item;
// Opaque_141402950_vector: the vector, whose allocator (no data) is at its address; src: SHAPE
struct Opaque_141402950_vector;
}  // namespace

extern "C" void std_Destroy_range_0xAB58(Opaque_141402950_item* first, Opaque_141402950_item* last, Opaque_141402950_vector* allocator);  // 1413f4470: std::_Destroy_range

extern "C" void sub_141402950(Opaque_141402950_vector* self /* src: GUESS (high) */, Opaque_141402950_item* first /* src: GUESS (high) */, Opaque_141402950_item* last /* src: GUESS (high) */) {
    std_Destroy_range_0xAB58(first, last, self);
}
