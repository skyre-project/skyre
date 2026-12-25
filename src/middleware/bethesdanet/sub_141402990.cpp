// name: std::_Destroy_range<0x38>_141402990  // src: GUESS (confidence: high) (Destroys a range of 0x38-byte elements: calls std::vector::~vector on +0x18 then on each element)
// Destroys a range of 0x38-byte elements: calls sub_14126e6c0 on +0x18 then on each element.
extern "C" void std_vector_dtor_6e6c0(void* p);  // 14126e6c0

extern "C" void sub_141402990(void* a1, char* first, char* last) {
    if (first != last) {
        char* p = first;
        do {
            if (p) {
                std_vector_dtor_6e6c0(p + 0x18);
                std_vector_dtor_6e6c0(p);
            }
            p += 0x38;
        } while (p != last);
    }
}
