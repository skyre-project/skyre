// name: std::_Destroy_range<Json::OurReader::StructuredError>  // src: GUESS (confidence: high) (Iterates [a2, a3) in 0x30-byte strides, calling sub_140a7ca90 on each element)
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterates [a2, a3) in 0x30-byte strides, calling sub_140a7ca90 on each element.
extern "C" void Json_OurReader_StructuredError_dtor(void* p);  // 140a7ca90

extern "C" __int64 sub_140a7e6d0(void* unusedArg /* src: GUESS (low) */, char* a2, char* end /* src: GUESS (high) */) {
    __int64 result;
    if (a2 != end) {
        char* cursor = a2;
        do {
            Json_OurReader_StructuredError_dtor(cursor);
            cursor += 0x30;
        } while (cursor != end);
    }
    return result;
}
