// name: std::_Uninitialized_move<0x70>  // src: GUESS (confidence: high) (Loops over 0x70-byte records calling FixedString::FixedString per element, then std::_Destroy_range<> on the advanced destination)
// Loops over 0x70-byte records calling sub_141452650 per element, then sub_141450310 on the advanced destination.
extern "C" void FixedString_ctor_52650(void* dst, void* src);  // 141452650
extern "C" void std_Destroy_range_0x70_50310(void* a, void* b, void* c);  // 141450310

extern "C" void* sub_141451da0(char* a1, char* last /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, void* allocator /* src: GUESS (medium) */) {
    for (char* i = a1; i != last; i += 0x70) {
        FixedString_ctor_52650(object, i);
        object += 0x70;
    }
    std_Destroy_range_0x70_50310(object, object, allocator);
    return object;
}
