// name: SkipLeadingSpaces  // src: GUESS (confidence: medium) (loops over a C string advancing past ' ' characters, returns the first non-space pointer)
// sub_140c2cae0: skip leading spaces in a null-terminated string
extern "C" char* sub_140c2cae0(char* str) {
    for (char c = *str; c; c = *++str) {
        if (c != ' ')
            break;
    }
    return str;
}
