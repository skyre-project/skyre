// name: Json::Reader::decodeNumber  // src: GUESS (confidence: high) (jsoncpp Reader::decodeNumber(Token&, Value&) shape: optional '-', decimal digits with the maxLargestUInt / 10 threshold, falls back to decodeDouble (sub_140a82200) on a non-digit or overflow, stores intValue / uintValue)
// Parses the integer token [token+8, token+0x10). A non-digit character or an overflow hands the token to
// decodeDouble. Otherwise a temporary Json::Value {value, type byte (1 = int, 2 = uint when positive and above
// INT_MAX), allocated bit cleared, three null pointers} is assigned to the decoded value (sub_140a7cd50).

namespace {
// Struct_140a828b0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a828b0_a2 {
    unsigned char _pad_0[0x8];
    char* start;                        // 08  src: GUESS (medium)
    char* end;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a828b0_a2) == 0x18, "Struct_140a828b0_a2 layout");
}
extern "C" unsigned char Json_Reader_decodeDouble(char* a, char* b, void* c, long long d);  // 140a82200: r9 is not set by retail: the cursor is left in it
extern "C" void* Json_Value_assign(char* dst, char* other);  // 140a7cd50

namespace {
struct JsonValue {  // 0x28 bytes
    unsigned long long value;
    unsigned bits;  // low byte = type, bit 8 = allocated
    unsigned pad;
    void* p0;
    void* p1;
    void* p2;
};
}  // namespace

extern "C" unsigned char sub_140a828b0(char* parser /* src: GUESS (medium) */, Struct_140a828b0_a2* token /* src: GUESS (medium) */, void* outValue /* src: GUESS (medium) */) {
    char* cur = token->start;
    char first = *cur;
    char* end = token->end;
    unsigned long long threshold = 0xCCCCCCCCCCCCCCCull;
    if (first == '-') {
        ++cur;
    } else {
        threshold = 0x1999999999999999ull;
    }
    unsigned long long value = 0;
    while (cur < end) {
        char c = *cur++;
        if ((unsigned char)(c - 0x30) > 9)
            return Json_Reader_decodeDouble(parser, (char*)token, outValue, (long long)cur);
        unsigned long long digit = (unsigned)((int)c - 0x30);
        if (value >= threshold) {
            if (value > threshold || cur != end)
                return Json_Reader_decodeDouble(parser, (char*)token, outValue, (long long)cur);
            unsigned long long lim = (unsigned long long)(-10LL) * threshold - 0x8000000000000000ull;
            if (first != '-')
                lim = ~(10 * threshold);
            if (digit > lim)
                return Json_Reader_decodeDouble(parser, (char*)token, outValue, (long long)cur);
        }
        value = digit + 10 * value;
    }
    JsonValue tmp;
    *(unsigned char*)&tmp.bits = 1;
    if (first == '-') {
        value = -(long long)value;
    } else if (value > 0x7fffffff) {
        *(unsigned char*)&tmp.bits = 2;
    }
    tmp.bits &= 0xfffffeff;
    tmp.value = value;
    tmp.p0 = 0;
    tmp.p1 = 0;
    tmp.p2 = 0;
    Json_Value_assign((char*)outValue, (char*)&tmp);
    return 1;
}
