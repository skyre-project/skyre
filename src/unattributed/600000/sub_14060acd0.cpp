// name: std::operator+(const std::string&, const char*)  // src: GUESS (confidence: high) (makes a new string, reserves the total length and appends both texts)
// sub_14060acd0 -- SSO string concat: out = a + cstr(b)  (reserve, append a, append b)
extern "C" void std_string_Reallocate(void*, unsigned long long) throw(...);  // 14013d230
extern "C" void std_string_append_14530(void*, const void*, unsigned long long) throw(...);  // 140114530
extern "C" void std_basic_string_Tidy_0cad0(void*);  // 14010cad0: what the destructor of std::string does

namespace {
struct String {  // std::string
    union {
        char* text;
        char inlineText[16];  // up to 15 characters
    };
    unsigned long long length;
    unsigned long long capacity;

    __forceinline String() {
        length = 0;
        capacity = 15;
        inlineText[0] = 0;
    }
    String(const String& other);
    ~String() { std_basic_string_Tidy_0cad0(this); }
    __forceinline const char* Text() const {
        const char* result = inlineText;
        if (capacity >= 16)
            result = text;
        return result;
    }
};
static_assert(sizeof(String) == 0x20, "std::string layout");

__forceinline unsigned long long LengthOf(const char* text) {
    unsigned long long length = (unsigned long long)-1;
    do {
        ++length;
    } while (text[length]);
    return length;
}
}

// The game's own string functions on purpose: the callers give the memory back to the game's heap. A plain std::string gives the
// same machine code here, but its memory would come from the compiler library's heap.
#pragma warning(suppress : 4190)
extern "C" String sub_14060acd0(const String& first, const char* second) throw(...) {
    String result;
    const unsigned long long& firstLength = first.length;
    std_string_Reallocate(&result, firstLength + LengthOf(second));
    std_string_append_14530(&result, first.Text(), firstLength);
    std_string_append_14530(&result, second, LengthOf(second));
    return result;
}
