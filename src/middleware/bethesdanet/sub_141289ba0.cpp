// name: std::_Destroy_range<0x40>_141289ba0  // src: GUESS (confidence: high) (Iterates [first,last) in 0x40-byte strides, calling Record::~Record on each element)
// Iterates [first,last) in 0x40-byte strides, calling sub_1412895e0 on each element.
extern "C" void Record_dtor(void* p);  // 1412895e0

extern "C" void sub_141289ba0(void* allocator /* src: GUESS (low) */, char* first, char* last) {
    if (first != last) {
        char* p = first;
        do {
            Record_dtor(p);
            p += 0x40;
        } while (p != last);
    }
}
