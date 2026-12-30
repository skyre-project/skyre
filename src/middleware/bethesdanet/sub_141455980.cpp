// name: std::_Destroy_range<0x1F8>  // src: GUESS (confidence: high) (iterate 0x1F8-byte records [a2,a3), calling std::vector::~vector_At48_141453380 on each non-null one)
// sub_141455980: iterate 0x1F8-byte records [a2,a3), calling sub_141453380 on each non-null one.
extern "C" void* std_vector_dtor_53380(void* p);  // 141453380

extern "C" void* sub_141455980(void* unusedArg /* src: GUESS (low) */, char* a2, char* last /* src: GUESS (high) */) {
    void* result;
    if (a2 != last) {
        char* v = a2;
        do {
            if (v)
                result = std_vector_dtor_53380(v);
            v += 0x1f8;
        } while (v != last);
    }
    return result;
}
