// name: std::_Destroy_range<0x150>  // src: GUESS (confidence: high) (for each 0x150-byte element in [first, last), call BSPlatform::ModDetails::ReleaseNote::~ReleaseNote(elem))
// sub_141289ac0: for each 0x150-byte element in [first, last), call sub_1412893f0(elem).
extern "C" void sub_1412893f0(void* elem);

extern "C" void sub_141289ac0(void* a1, char* first, char* last) {
    if (first != last) {
        char* p = first;
        do {
            sub_1412893f0(p);
            p += 0x150;
        } while (p != last);
    }
}
