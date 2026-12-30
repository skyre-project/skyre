// name: std::_Destroy_range<0x5A8>  // src: GUESS (confidence: high) (for each non-null 0x5a8-byte element in [a2,a3), call bnet::AccountRecord::~AccountRecord)
// sub_141402b20: for each non-null 0x5a8-byte element in [a2,a3), call sub_14126ee30.
extern "C" void bnet_AccountRecord_dtor(char* self) noexcept;  // 14126ee30

extern "C" void sub_141402b20(char* unusedArg /* src: GUESS (low) */, char* a2, char* last /* src: GUESS (high) */) {
    if (a2 != last) {
        char* v = a2;
        do {
            if (v)
                bnet_AccountRecord_dtor(v);
            v += 0x5a8;
        } while (v != last);
    }
}
