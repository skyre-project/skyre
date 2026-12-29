// name: GetSortOrderString  // src: GUESS (confidence: medium) (switch maps 1 to "asc", 2 to "desc", else "null")
// Maps a sort-order integer (1 = "asc", 2 = "desc") to its string literal, or "(null)".
extern "C" const char* sub_14143c2a0(int orderCode /* src: GUESS (high) */) {
    switch (orderCode) {
    case 1:
        return "asc";
    case 2:
        return "desc";
    default:
        return "(null)";
    }
}
