// name: UninitializedCopyRange_0xF8  // src: GUESS (confidence: low) (loops over 0xF8-byte elements calling a per-element copy constructor, returns advanced dest, with ex)
// Copy-construct a range of 0xF8-byte elements into dest via sub_14011e180; returns the advanced dest.
extern "C" char* sub_14011e180(char* self, const char* src);

namespace {
struct CopyState {
    char* a;
    char* b;
    char* c;
};
}

extern "C" char* sub_14011fb30(const char* first, const char* last, char* dest, char* extra) {
    CopyState st;
    st.a = dest;
    st.b = dest;
    st.c = extra;
    try {
        for (const char* i = first; i != last; i += 0xF8) {
            sub_14011e180(dest, i);
            dest += 0xF8;
            st.b = dest;
        }
    } catch (...) {
        throw;
    }
    return dest;
}
