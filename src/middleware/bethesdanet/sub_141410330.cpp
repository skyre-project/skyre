// name: std::_Uninitialized_move<0x40>  // src: GUESS (confidence: high) (Loops 0x40-byte records from [a1,a2) into a3 via FixedString::FixedString_Move_14137c310, then finalizes via std::_Destroy_range<> and returns the dest cursor)
// Loops 0x40-byte records from [a1,a2) into a3 via sub_14137c310, then finalizes via sub_14140f520 and returns the dest cursor.
extern "C" void FixedString_FixedString_Move_7c310(void*, void*);  // 14137c310
extern "C" void std_Destroy_range_0x40_0f520(void*, void*, void*);  // 14140f520

extern "C" char* sub_141410330(char* a1, char* last /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, void* alloc /* src: GUESS (medium) */) {
    try {
        for (char* i = a1; i != last; i += 0x40) {
            FixedString_FixedString_Move_7c310(object, i);
            object += 0x40;
        }
        std_Destroy_range_0x40_0f520(object, object, alloc);
    } catch (...) {
        throw;
    }
    return object;
}
