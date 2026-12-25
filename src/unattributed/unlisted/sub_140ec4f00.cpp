// name: BSResource_EnsureTrailingBackslash  // src: GUESS (confidence: medium) (walks to string end, appends 0x5c plus NUL only if last char isn't backslash)
// BSResource: ensure a path string ends with a backslash (appends one if the last char is not already one).
extern "C" int sub_140ec4f00(char* path /* src: GUESS (high) */) {
    int ch = (char)*path;  // src: GUESS (medium)
    int prev;  // src: GUESS (medium)
    if (!ch)
        goto append;
    do {
        ++path;
        prev = ch;
        ch = (char)*path;
    } while (ch);
    if (prev != 0x5c) {
    append:
        *(short*)path = 0x5c;
    }
    return ch;  // src: GUESS (low)
}
