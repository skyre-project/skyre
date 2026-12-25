// name: std::vector::_Destroy  // src: GUESS (confidence: high) (MSVC's vector member that destroys a range of its items with its allocator: it only hands (first, last, allocator) to std::_Destroy_range, sub_14139ea80)
// sub_1413a0220: destroys the items from first to last of a vector of the client library.
namespace {
// Opaque_1413a0220_item: an item of the vector, only passed on; src: SHAPE
struct Opaque_1413a0220_item;
// Opaque_1413a0220_vector: the vector, whose allocator (no data) is at its address; src: SHAPE
struct Opaque_1413a0220_vector;
}  // namespace

extern "C" void std_Destroy_range_0x88_9ea80(Opaque_1413a0220_item* first, Opaque_1413a0220_item* last, Opaque_1413a0220_vector* allocator);  // 14139ea80: std::_Destroy_range

extern "C" void sub_1413a0220(Opaque_1413a0220_vector* self /* src: GUESS (high) */, Opaque_1413a0220_item* first /* src: GUESS (high) */, Opaque_1413a0220_item* last /* src: GUESS (high) */) {
    std_Destroy_range_0x88_9ea80(first, last, self);
}
