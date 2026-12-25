// name: std::_Destroy_range<0xA8>  // src: GUESS (confidence: high) (Iterates 0xa8-byte records in [first,last), calling std::vector::~vector_At48_1413c23e0 on each non-null entry)
// Iterates 0xa8-byte records in [first,last), calling sub_1413c23e0 on each non-null entry.
extern "C" void std_vector_dtor_c23e0(void* p);  // 1413c23e0

extern "C" void sub_1413c33d0(void* a1, char* first, char* last) {
    if (first != last) {
        char* p = first;
        do {
            if (p)
                std_vector_dtor_c23e0(p);
            p += 0xa8;
        } while (p != last);
    }
}
