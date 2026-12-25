// name: std::_Uninitialized_backout_al::~_Uninitialized_backout_al  // src: GUESS (confidence: medium) (retail passes a guard's three members in this order; the range goes to sub_1412bb990)
// Destroys what was built of a range, after building it failed half way.
struct Item;  // 0x88 bytes
struct Allocator;  // has no state

extern "C" void std_Destroy_range_bb990(Item* first, Item* last, Allocator* allocator);  // 1412bb990: destroys a range

extern "C" void sub_1412bd5d0(Allocator* allocator, Item* first, Item* last) {
    std_Destroy_range_bb990(first, last, allocator);
}
