// name: std::_Destroy_range<0x108>  // src: GUESS (confidence: high) (Iterates [a2,a3) in 0x108-byte strides, calling Entry::~Entry on each non-null element)
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterates [a2,a3) in 0x108-byte strides, calling sub_14126e8c0 on each non-null element.
extern "C" void* BinaryReleaseInfo_dtor(void* p);  // 14126e8c0

extern "C" void* sub_141402840(void* unusedArg /* src: GUESS (low) */, char* a2, char* last /* src: GUESS (high) */) {
    void* result;
    if (a2 != last) {
        char* cursor = a2;
        do {
            if (cursor)
                result = BinaryReleaseInfo_dtor(cursor);
            cursor += 0x108;
        } while (cursor != last);
    }
    return result;
}
