// name: std::vector::_Destroy  // src: GUESS (confidence: high) (MSVC's vector member that destroys a range of its items with its allocator: it only hands (first, last, allocator) to std::_Destroy_range, sub_141264fd0)
// sub_14144c480: destroys the items from first to last of a vector of the client library.
namespace {
// Opaque_14144c480_item: an item of the vector, only passed on; src: SHAPE
struct Opaque_14144c480_item;
// Opaque_14144c480_vector: the vector, whose allocator (no data) is at its address; src: SHAPE
struct Opaque_14144c480_vector;
}  // namespace

extern "C" void std_Destroy_range_0x910(Opaque_14144c480_item* first, Opaque_14144c480_item* last, Opaque_14144c480_vector* allocator);  // 141264fd0: std::_Destroy_range

extern "C" void sub_14144c480(Opaque_14144c480_vector* self /* src: GUESS (high) */, Opaque_14144c480_item* first /* src: GUESS (high) */, Opaque_14144c480_item* last /* src: GUESS (high) */) {
    std_Destroy_range_0x910(first, last, self);
}
