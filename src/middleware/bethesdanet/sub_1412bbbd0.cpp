// name: std::_Destroy_range<0x88>_1412bbbd0  // src: GUESS (confidence: high) (Loops BSString::BSString over [a1,a2) in 0x88 strides writing into a3, then calls std::_Destroy_range and returns the advanced a3)
// sub_1412bbbd0: cloned from sub_14139f050 (same instruction shape; address references re-pointed by shapeclone.py)
// Loops sub_1412bbc60 over [a1,a2) in 0x88 strides writing into a3, then calls sub_1412bb990 and returns the advanced a3.
extern "C" void std_allocator_construct(void*, void*, void*);  // 1412bbc60
extern "C" void std_Destroy_range_bb990(void*, void*, void*);  // 1412bb990

extern "C" void* sub_1412bbbd0(char* begin /* src: GUESS (medium) */, char* end /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, void* allocator /* src: GUESS (medium) */) {
    char* i = begin;
    if (begin != end) {
        do {
            std_allocator_construct(allocator, object, i);
            object += 0x88;
            i += 0x88;
        } while (i != end);
    }
    std_Destroy_range_bb990(object, object, allocator);
    return object;
}
