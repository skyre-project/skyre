// name: std::_Destroy_range<Json::Reader::StructuredError>  // src: GUESS (confidence: high) (for each 0x30-byte element in [a2,a3) call sub_140a7ca20(elem); return last result)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a7e690: for each 0x30-byte element in [a2,a3) call sub_140a7ca20(elem); return last result
extern "C" __int64 Json_Reader_StructuredError_dtor(void*);  // 140a7ca20
extern "C" __int64 sub_140a7e690(__int64 unusedArg /* src: GUESS (low) */, void* a2, void* end /* src: GUESS (high) */) {
    __int64 result;
    if (a2 != end) {
        char* cursor = (char*)a2;
        do {
            result = Json_Reader_StructuredError_dtor(cursor);
            cursor += 0x30;
        } while (cursor != (char*)end);
    }
    return result;
}
