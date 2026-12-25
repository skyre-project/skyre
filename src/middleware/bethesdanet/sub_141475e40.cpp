// name: jRead_long  // src: GUESS (confidence: medium) (structure and types of the small JSON reader jRead: the value of a query as a number)
// Returns the number that a query finds; true counts as 1, and a missing value as 0.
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

extern "C" int sub_141475e40(const char* json, const char* query, int* queryArguments) {
    Element element;
    element.text = nullptr;
    jReadParam(json, query, &element, queryArguments, nullptr);
    if (element.type == kError || element.type == kNull)
        return 0;
    if (element.type == kBool)
        return *element.text == 't';
    const bool isNegative = *element.text == '-';
    int number = 0;
    for (const char* digit = element.text + isNegative; *digit >= '0' && *digit <= '9'; ++digit)
        number = 10 * number + (*digit - '0');
    return isNegative ? -number : number;
}
