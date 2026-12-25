// name: bnet::ParseWideSize  // src: GUESS (confidence: high) (swscanf-style wrapper; parses a1 with L"%zu" into a size_t and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413da810: swscanf-style wrapper; parses a1 with L"%zu" into a size_t and returns it.
extern "C" int swscanf_da890(const wchar_t* s, const wchar_t* fmt, unsigned long long* out);  // 1413da890
extern "C" char DAT_141af1098[];

extern "C" unsigned long long sub_1413da810(wchar_t* a1) {
    unsigned long long result;
    swscanf_da890(a1, (const wchar_t*)DAT_141af1098, &result);
    return result;
}
