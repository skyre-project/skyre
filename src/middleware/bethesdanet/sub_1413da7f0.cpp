// name: (unknown) ParseSize  // src: GUESS (confidence: medium) (reads a size_t from a text with sscanf and "%zu", both from the exe; sub_141467870 reads a Content-Length with it)
// sub_1413da7f0: the number at the start of a text. Retail passes only the text: the value is left as it was when the text has no
// number (retail keeps it in the caller's home slot of its second argument).
extern "C" int sscanf_d6b20(const char* text, const char* format, ...);  // 1402d6b20: sscanf
extern "C" char DAT_141afc830[];  // "%zu"

extern "C" size_t sub_1413da7f0(const char* text /* src: GUESS (high) */) {
    size_t value;  // src: GUESS (high)  (not set when the text has no number, as in retail)
    sscanf_d6b20(text, DAT_141afc830, &value);
    return value;
}
