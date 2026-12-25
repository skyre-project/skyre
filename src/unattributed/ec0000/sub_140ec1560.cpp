// name: FindLastPathSeparator  // src: GUESS (confidence: medium) (copies path into fixed string, scans backward for last '\\' and '/', returns the later-occurring ind)
// sub_140ec1560 -- path helper: copies the argument into a stack fixed-capacity string (0x104 inline bytes,
// data ptr @+0x108, len @+0x110 u16 (0xFFFF = unknown -> strlen), cap @+0x112; filled by sub_14019ebc0),
// then scans backwards for the last '\\' and the last '/'. Returns the '\\' index unless a later '/' exists
// (then the '/' index); 0xFFFFFFFF when neither is found or the argument is null.
extern "C" void BSString_Assign_9ebc0(void* str, const char* src, unsigned want);  // 14019ebc0

namespace {
struct FixedStr {
    char inl[0x108];  // src: GUESS (medium) inline buffer
    char* data;  // src: GUESS (medium) data pointer
    unsigned len;  // u16 length + u16 capacity
};
}

static __forceinline unsigned str_len(const FixedStr& s /* src: GUESS (high) */) {
    if ((unsigned short)s.len == 0xFFFF) {
        unsigned long long n = (unsigned long long)-1;  // src: GUESS (medium) strlen counter
        do ++n;
        while (s.data[n]);
        return (unsigned)n;
    }
    return (unsigned short)s.len;
}

static __forceinline unsigned last_of(const FixedStr& s /* src: GUESS (high) */, char c /* src: GUESS (high) */) {
    unsigned n = str_len(s);  // src: GUESS (medium) string length
    unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium) index of match, or -1
    unsigned i = n - 1;  // src: GUESS (medium) backward scan index
    if (n) {
        do {
            if (found != 0xFFFFFFFFu) break;
            unsigned long long k = 0;  // src: GUESS (low) index used for data access
            found = i;
            if (s.data) k = i;
            --i;
            if (s.data[k] != c) found = 0xFFFFFFFFu;
        } while (i != 0xFFFFFFFFu);
    }
    return found;
}

extern "C" unsigned sub_140ec1560(const char* path /* src: GUESS (high) */) {
    if (!path) return 0xFFFFFFFFu;
    FixedStr s;  // src: GUESS (medium) fixed-capacity copy of path
    s.data = 0;
    s.len = 0;
    BSString_Assign_9ebc0(&s, path, 0);
    unsigned bs = last_of(s, '\\');  // src: GUESS (medium) index of last backslash
    unsigned fs = last_of(s, '/');  // src: GUESS (medium) index of last forward slash
    if (bs != 0xFFFFFFFFu && (fs == 0xFFFFFFFFu || fs <= bs)) return bs;
    return fs;
}
