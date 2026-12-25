// name: std::vector::_Destroy  // src: GUESS (confidence: high) (MSVC's vector member that destroys a range of its items with its allocator: it only hands (first, last, allocator) to std::_Destroy_range, sub_1412652d0)
// sub_141273920: destroys the items from first to last of a vector of the client library.
namespace {
// Opaque_141273920_item: an item of the vector, only passed on; src: SHAPE
struct Opaque_141273920_item;
// Opaque_141273920_vector: the vector, whose allocator (no data) is at its address; src: SHAPE
struct Opaque_141273920_vector;
}  // namespace

extern "C" void std_Destroy_range_std_shared_ptr(Opaque_141273920_item* first, Opaque_141273920_item* last, Opaque_141273920_vector* allocator);  // 1412652d0: std::_Destroy_range

extern "C" void sub_141273920(Opaque_141273920_vector* self /* src: GUESS (high) */, Opaque_141273920_item* first /* src: GUESS (high) */, Opaque_141273920_item* last /* src: GUESS (high) */) {
    std_Destroy_range_std_shared_ptr(first, last, self);
}
