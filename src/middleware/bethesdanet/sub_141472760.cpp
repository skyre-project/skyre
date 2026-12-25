// name: CountJsonValues  // src: GUESS (confidence: medium) (skips quoted text, counts one for every ':' and for every item between '[' and ']')
// Counts the values in a JSON text: one for each member of an object and each item of an array of plain values.
extern "C" unsigned long long bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" bool sub_14128eeb0(char character);  // isalnum

namespace {

struct TextReader {
    const char* position;
    unsigned long long left;

    __forceinline void Skip() {
        ++position;
        --left;
    }
};

// Stops at the closing quote.
__forceinline void SkipQuoted(TextReader& reader) {
    reader.Skip();
    while (reader.left && *reader.position != '"')
        reader.Skip();
}

// Stops at the closing bracket; returns the number of items.
__forceinline unsigned long long CountItems(TextReader& reader) {
    unsigned long long count = 0;
    bool inItem = false;
    reader.Skip();
    while (reader.left && *reader.position != ']') {
        if (*reader.position == ',') {
            inItem = false;
            ++count;
        } else if (sub_14128eeb0(*reader.position)) {
            inItem = true;
        }
        reader.Skip();
    }
    if (reader.left && inItem)
        ++count;
    return count;
}

}  // namespace

extern "C" unsigned long long sub_141472760(const char* json) {
    unsigned long long count = 0;
    TextReader reader = {json, bnet_StringLength(json)};
    while (reader.left) {
        switch (*reader.position) {
        case '"': SkipQuoted(reader); break;
        case '[': count += CountItems(reader); break;
        case ':': ++count; break;
        }
        if (reader.left)
            reader.Skip();
    }
    return count;
}
