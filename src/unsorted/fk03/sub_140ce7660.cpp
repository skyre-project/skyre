// name: IsWhitespace  // src: GUESS (confidence: medium) (switch returns true for space, tab, newline, carriage return; a character-class predicate)
// sub_140ce7660: checks whether a character is ASCII whitespace (' ', '\t', '\n', '\r')
extern "C" bool sub_140ce7660(char c) {
    switch (c) {
    case '\t':
    case '\n':
    case '\r':
    case ' ':
        return true;
    default:
        return false;
    }
}
