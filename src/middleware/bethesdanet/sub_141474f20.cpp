// name: ParseJsonArray  // src: GUESS (confidence: medium) (reads values that are separated by commas up to the closing bracket and sorts the members of each)
// Reads an array of a JSON document, from its opening bracket on. `out` may be null: then this only counts the elements and measures the
// array. Returns the place behind the array, or behind what could be read.
enum TokenKind : int {
    kArray = 2,
    kComma = 10,
    kClosingBracket = 12,
};
enum JsonError : int {
    kNoError = 0,
    kUnexpectedToken = 9,
};
struct Token {
    int kind;                           // 00
    int count;                          // 04  of the elements
    int length;                         // 08  of the text
    int pad0C;                          // 0C
    const char* text;                   // 10
    int error;                          // 18
    int pad1C;                          // 1C
};
static_assert(sizeof(Token) == 0x20, "Token layout");
struct JsonNode {
    int kind;                           // 00
    char unk04[0x2C];                   // 04
    size_t count;                       // 30  of the members or elements
    JsonNode* first;                    // 38
    void* unk40;                        // 40
};
static_assert(sizeof(JsonNode) == 0x48, "JsonNode layout");

extern "C" const char* bnet_JsonParser_GetTokenType(const char* text, int* kind);  // 141475370: skips blanks, tells what comes next
extern "C" const char* jReadParam(const char* text, const char* pattern, Token* token, const int* numbers, JsonNode* out);  // 141475500: parses a value
extern "C" void std_Sort_unchecked_bnet_JsonNode(JsonNode* first, JsonNode* last, long long ideal);  // 141474960: std::sort's introsort, by name

extern "C" const char* sub_141474f20(const char* text, Token* self, JsonNode* out) {
    self->text = text;
    self->error = kNoError;
    self->kind = kArray;
    self->count = 0;

    int next;
    Token element;
    element.text = nullptr;
    const char* after = bnet_JsonParser_GetTokenType(text + 1, &next);
    if (next == kClosingBracket)
        return after + 1;  // an empty array; the length is not set

    const char* place = text;
    for (size_t i = 0;; ++i) {
        JsonNode* node = out ? &out->first[i] : nullptr;
        place = jReadParam(place + 1, "", &element, nullptr, node);
        if (node)
            std_Sort_unchecked_bnet_JsonNode(node->first, node->first + node->count, node->count);
        if (self->error != kNoError)
            break;
        place = bnet_JsonParser_GetTokenType(place, &next);
        ++self->count;
        if (next == kClosingBracket) {
            ++place;
            break;
        }
        if (next != kComma) {
            self->error = kUnexpectedToken;
            break;
        }
    }
    self->length = (int)(place - self->text);
    return place;
}
