// name: jRead_string  // src: GUESS (confidence: medium) (structure and types of the small JSON reader jRead: the text of a value, cut to the caller's buffer)
// Copies the text of the value that a query finds into a buffer, with a zero at the end. Returns its whole length.
struct Element {
    int type;                           // 00
    int count;                          // 04  of an array or object
    int length;                         // 08  of the text
    unsigned int pad0C;                 // 0C
    const char* text;                   // 10
};
constexpr int kError = 0;
constexpr int kBool = 5;
constexpr int kNull = 6;

extern "C" void jReadParam(const char* json, const char* query, Element* result, int* queryArguments, void* context);  // 141475500: finds the value of a query

extern "C" int sub_141475f20(const char* json, const char* query, char* buffer, int bufferSize, int* queryArguments) {
    Element element;
    buffer[0] = 0;
    element.text = nullptr;
    jReadParam(json, query, &element, queryArguments, nullptr);
    if (element.type == kError)
        return 0;
    int copied = 0;
    while (copied < element.length && copied < bufferSize - 1) {
        buffer[copied] = element.text[copied];
        ++copied;
    }
    buffer[copied] = 0;
    return element.length;
}
