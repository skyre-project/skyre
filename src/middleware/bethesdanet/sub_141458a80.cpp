// name: bnet::FixedVector<bnet::CustomData::Entry>::operator=_Move  // src: GUESS (confidence: medium) (move-assign of a small-buffer container (0x50-byte inline elements at +0x20); returns a1)
// sub_141458a80: move-assign of a small-buffer container (0x50-byte inline elements at +0x20); returns a1.
extern "C" void bnet_FixedVector_clear_59c40(void* c);  // 141459c40
extern "C" void std_vector_dtor_59ba0(void* c);  // 141459ba0
extern "C" void bnet_CustomData_Entry_Entry_Move(char* dst, char* src);  // 141457c90

#define EH(x) try { x; } catch (...) { throw; }

extern "C" char* sub_141458a80(char* dest /* src: GUESS (medium) */, char* source /* src: GUESS (medium) */) {
    EH(bnet_FixedVector_clear_59c40(dest));
    unsigned long long* s = (unsigned long long*)source;
    unsigned long long* d = (unsigned long long*)dest;
    if (s[0] == s[1]) {
        unsigned long long i = 0;
        if (s[3]) {
            char* p = dest + 0x20;
            do {
                EH(bnet_CustomData_Entry_Entry_Move(p, p + (source - dest)));
                ++i;
                p += 0x50;
            } while (i < s[3]);
        }
        d[3] = s[3];
        EH(bnet_FixedVector_clear_59c40(source));
    } else {
        unsigned long long zero = 0;
        if (dest != source) {
            EH(std_vector_dtor_59ba0(dest));
            d[0] = s[0];
            d[1] = s[1];
            d[2] = s[2];
            s[0] = zero;
            s[1] = zero;
            s[2] = zero;
        }
        d[3] = s[3];
        s[3] = zero;
    }
    return dest;
}
