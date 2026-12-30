// name: std::vector<0x38>::_Destroy_all  // src: GUESS (confidence: high) (for each non-null 0x38-byte element in [a1[0], a1[1]), call std::vector::~vector on +0x18 then on the element)
// sub_14126e280: for each non-null 0x38-byte element in [a1[0], a1[1]), call sub_141273c80 on +0x18 then on the element.
extern "C" long long std_vector_dtor_73c80(void* p);  // 141273c80

extern "C" long long sub_14126e280(long long* self /* src: GUESS (medium) */) {
    try {
        char* end = (char*)self[1];
        char* i = (char*)self[0];
        long long result;
        while (i != end) {
            if (i) {
                std_vector_dtor_73c80(i + 0x18);
                result = std_vector_dtor_73c80(i);
            }
            i += 0x38;
        }
        return result;
    } catch (...) {
        throw;
    }
}
