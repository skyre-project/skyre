// name: std::_Uninitialized_copy<0x88>  // src: GUESS (confidence: high) (Loops std::allocator::construct over [a1,a2) in 0x88 strides writing into a3, then calls std::_Destroy_range<> and returns the advanced a3)
// Loops sub_14139f0e0 over [a1,a2) in 0x88 strides writing into a3, then calls sub_14139ea80 and returns the advanced a3.
extern "C" void std_allocator_construct_9f0e0(void*, void*, void*);  // 14139f0e0
extern "C" void std_Destroy_range_0x88_9ea80(void*, void*, void*);  // 14139ea80

extern "C" void* sub_14139f050(char* begin /* src: GUESS (medium) */, char* last /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, void* allocator /* src: GUESS (medium) */) {
    char* i = begin;
    if (begin != last) {
        do {
            std_allocator_construct_9f0e0(allocator, object, i);
            object += 0x88;
            i += 0x88;
        } while (i != last);
    }
    std_Destroy_range_0x88_9ea80(object, object, allocator);
    return object;
}
